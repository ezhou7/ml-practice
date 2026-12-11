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
        vecs1 = rng.standard_normal(size=(n, d))
        vecs2 = rng.standard_normal(size=(n, d))
        dots = (vecs1 * vecs2).sum(axis=1)
        ax.hist(dots, bins=100, density=True, histtype="step", label=f"d={d}")
        softmax_dots = softmax(dots)
        softmax_dots_scaled = softmax(dots / math.sqrt(d))
        print(f"d={d} unscaled softmax={np.max(softmax_dots)}")
        print(f"d={d} scaled softmax={np.max(softmax_dots_scaled)}")
    
    ax.set_xlabel("dot product a·b")
    ax.set_ylabel("density")
    ax.legend()
    fig.savefig("sqrt_dot_spread.png", dpi=150)


if __name__ == "__main__":
    main()
