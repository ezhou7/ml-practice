import matplotlib.pyplot as plt
import numpy as np
from scipy.special import softmax
import math


rng = np.random.default_rng()
fig, (ax1, ax2) = plt.subplots(1, 2, sharex=True)


def main():
    n = 10000
    dimensions = [16, 64, 256, 1024]
    for d in dimensions:
        query = rng.standard_normal(size=(n, 1, d))
        keys = rng.standard_normal(size=(n, 16, d))
        dots = (query * keys).sum(axis=-1)
        unscaled = softmax(dots, axis=-1)
        scaled = softmax(dots / math.sqrt(d), axis=-1)
        max_unscaled = np.max(unscaled, axis=-1)
        max_scaled = np.max(scaled, axis=-1)
        print(f"d={d} softmax - unscaled={max_unscaled.mean()} scaled={max_scaled.mean()}")
        ax1.hist(max_unscaled, bins=100, density=True, histtype="step", label=f"max unscaled d={d}")
        ax2.hist(max_scaled, bins=100, density=True, histtype="step", label=f"max scaled d={d}")

    ax1.set_xlabel("top softmax weight per query for unscaled softmax (16 keys)")
    ax1.set_ylabel("density")
    ax2.set_xlabel("top softmax weight per query for scaled softmax (16 keys)")
    ax2.set_ylabel("density")
    ax1.legend()
    fig.savefig("softmax_top_weights_distribution.png", dpi=150)


if __name__ == "__main__":
    main()
