```text
1. Why is a linked list efficient for stack implementation?
     It's efficient because it uses dynamic memory. You don't have to worry about the stack getting full, you don't have to
     waste time resizing elements to a bigger array when you run out of space, and you don't have to shift all the elements to
     fit a new one in.

2. What is the time complexity of push and pop operations?
     Both are O(1). Since we only ever add or remove nodes at the top pointer, the code doesn't have to loop through the list.

3. What happens if memory is not deallocated after pop?
     You get a memory leak. Even though you moved the top pointer, the old node is still sitting on the heap taking up space.
     If the program runs for a long time and keeps popping without deleting, it will eventually eat up all the RAM and crash.

4. Compare a stack implemented with an array versus a linked list
     An array stack is faster for accessing elements and uses less memory because it doesn't need pointers, but it has a fixed
     size. If you go over that size, it crashes or needs a slow resize. A linked list stack can grow as much as you want, but it
     uses more memory per "node" because every integer also has to store a pointer to the next spot.
   
```
