# Stage 0 - Foundations

Learning how basic ML math works:
- Distances like L1, L2, Cosine
    - Implementing different distances that measure similarity between two different vectors
- Dot products and why scaling the dot products matter in attention
    - Showing that dot products which are not normalized properly can cause attention to focus on noise rather than signal
    - Since attention uses softmax to pick the correct dot product between two vectors,
    normalization smooths out the probability post-softmax to prevent attention from picking up on noise
