# UCS301 Data Structures Lab Assignments

C++ programs from the DSA Class folder. Each question is a standalone program.

The supplied folder contains Assignments 1, 2, 3, 5, 6, 7 and 8. Assignments 9 (Graphs) and 10 (Hashing) have been added. Assignment 4 was not present in the supplied folder.

## Compile and run

Use C++17 for the new assignments, for example:

```sh
clang++ -std=c++17 "DSA Class/Assignment 9/Question_1.cpp" -o /tmp/dsa-question
/tmp/dsa-question
```

Assignments 9 and 10 include sample data in each `main()` function; edit that data to try other inputs. Graph vertices are zero-based. Question 3 in Assignment 9 includes both Kruskal and Prim. BFS and DFS include disconnected components; MST programs report a spanning forest if the graph is disconnected. Dijkstra rejects negative weights.

Compiled executables and macOS metadata are excluded.
