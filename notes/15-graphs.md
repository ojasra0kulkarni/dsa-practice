# Graphs

## Connected Components

standard connected components count using dfs on adjacency matrix

- matrix input instead of list
- TC O(n^2), SC O(n)

## BFS traversal of a graph

standard graph bfs using a queue and visited vector

- dont forget zero-indexed graphs and disconnected components if needed
- TC O(V + E), SC O(V)

## DFS traversal of a graph

standard recursive dfs with visited array

- graph might be disconnected but question assumes connected component from 0
- TC O(V + E), SC O(V)

## 0/1 Matrix

Push all zeros to queue first and do bfs outwards.

- mark visited by updating ans matrix directly
- TC O(n * m), SC O(n * m)

## Dijkstra's Algorithm

pq greedy shortest path

- use min heap via greater
- TC O(E log V), SC O(V + E)

## Floyd Warshall Algorithm

standard all-pairs shortest path with triple nested loops and infinity checks.

- replace -1 with a very large number beforehand and restore it at the end
- TC O(n^3), SC O(1)

## Cheapest Flights Within K Stops

used bfs queue since edge weights aren't uniform and stops act as levels

- must check stops against k before queue push
- TC O(K * (V + E)), SC O(V + E)
