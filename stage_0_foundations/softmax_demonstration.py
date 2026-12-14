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
        print(dots.shape)
        softmax_dots = softmax(dots)
        softmax_dots_scaled = softmax(dots / math.sqrt(d))
        print(f"d={d} softmax - unscaled={np.max(softmax_dots)} scaled={np.max(softmax_dots_scaled)}")


if __name__ == "__main__":
    main()
