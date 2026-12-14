import matplotlib.pyplot as plt
import numpy as np
from scipy.special import softmax
import math


rng = np.random.default_rng()
fig, ax = plt.subplots()


def main():
    n = 10000
    dimensions = [16, 64, 256, 1024]
    for d in dimensions:
        query = rng.standard_normal(size=(n, 1, d))
        keys = rng.standard_normal(size=(n, 16, d))
        dots = (query * keys).sum(axis=-1)
        unnormalized = softmax(dots, axis=-1)
        normalized = softmax(dots / math.sqrt(d), axis=-1)
        print(f"d={d} softmax - unscaled={np.max(unnormalized, axis=-1).mean()} scaled={np.max(normalized, axis=-1).mean()}")
        ax.hist(np.max(normalized, axis=-1), bins=100, density=True, histtype="step", label=f"d={d}")

    ax.set_xlabel("Distribution of maximum softmax values")
    ax.set_ylabel("density")
    ax.legend()
    fig.savefig("dot_spread.png", dpi=150)


if __name__ == "__main__":
    main()
