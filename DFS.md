
## Pseudocode
# iterative
DFS(Graph, start):

    Create an empty stack

    Mark all vertices as unvisited

    Mark start as visited

    Push start onto stack

    WHILE stack is not empty:

        vertex = POP(stack)

        PRINT vertex

        FOR each neighbour of vertex:

            IF neighbour is not visited:

                Mark neighbour as visited

                PUSH neighbour onto stack

    END WHILE

END DFS
# recursive
DFS(vertex)

1. IF vertex is NULL THEN
       RETURN
   END IF

2. PRINT vertex

3. DFS(vertex.left)

4. DFS(vertex.right)

5. STOP