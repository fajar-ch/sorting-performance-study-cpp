# sorting-performance-study-cpp
Sorting Algorithm Performance Study (C++)
# Sorting Algorithm Analysis Using Loop Count as Execution Time Proxy

## Overview
This project compares the practical performance of three classical sorting 
algorithms: Bubble Sort, Selection Sort, and Insertion Sort. Since external
timing libraries are not used, the number of loop iterations is measured as 
a proxy for execution time.

## Objective
- Implement Bubble Sort, Selection Sort, and Insertion Sort
- Compare relative efficiency using loop count
- Observe performance trends aligned with theoretical time complexity

## Methodology
- Fixed input array of 25 elements
- Each algorithm sorts the same dataset
- Total iterations of key loops recorded and compared

## Observations
- Bubble Sort requires the most iterations, indicating slower performance
- Selection Sort performs fewer iterations than Bubble Sort, but still O(n²)
- Insertion Sort performs efficiently on partially ordered input, fewer iterations

## Insights
- Loop count effectively demonstrates relative algorithm efficiency
- Confirms theoretical O(n²) time complexity trends
- Shows impact of input arrangement on performance

## Limitations
- Small dataset limits the scale of analysis
- Only single run; no average over multiple inputs

## Future Work
- Increase dataset size for better visualization of complexity
- Include additional algorithms like Quick Sort or Merge Sort
- Compare best, worst, and average case scenarios
