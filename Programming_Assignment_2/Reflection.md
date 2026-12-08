1:
1. TODO 1 is a constructor for the Scene class. In theory, it runs o(n) times but in practice it runs o(1) because numChoices is limited to being between 0 and 3. 
2. TODO 2 is a destructor for the Scene class. It runs o(n) times because it needs to traverse the tree of Scenes and delete those too.
3. TODO 3 checks to see how many children the current scene has, if it is 0 it returns true that it is an ending and false if it is not one. This is o(1).
4. TODO 4 returns the choice stored in the specified index. This is o(1).
5. TODO 5 sets an index as a scene. This is o(1).
6. TODO 6 counts how many nodes there are in the tree in total. It runs o(n) times.
7. TODO 7 counts how many leaf nodes there are in the tree. It runs o(n) times.
8. TODO 8 calculates the height of the tree, it runs o(n) times.
9. TODO 9 empties the tree, it runs o(n) time because it calls Scene's destructor.
10. TODO 10 Makes sure there are no errors loading the file. Runs o(n) because it calls readScene().
11. TODO 11 Reads through the entire tree to make sure there are no errors inside the loaded file. o(n) because it traverses the entire tree.
12. TODO 12 Asks the player for their choice. Runs o(1) there is nothing in terms of n, it just runs until the player inputs a valid input.
13. TODO 13 Lets the player traverse down the tree's height to a leaf. o(log(n)) because it only checks a specific amount of nodes on each level.
14. TODO 14 prints the amount of scenes, endings, and the height of the tree. Runs o(n) because the methods called are o(n).
15. TODO 15 calls printEndings so runs o(n) times.
16. TODO 16 prints every leaf node of a tree. It runs o(n) because it needs to traverse the entire tree. 
17. TODO 17 checks for the route with the most immediate loot gain. It has a time complexity of o(log(n)) since it checks a limited amount of children on each level and does not traverse the entire tree.
18. TODO 18 calculates the best path that rewards the most loot with health above 0 at the end. It runs o(n) times as it traverses the tree.
19. TODO 19 prints the results from bestLoot and displays them in the way expected for the program. This runs o(n) because it runs bestLoot().

2: Each scene allocates numChoices slots instead of 3 because they may not have the maximum amount of choices. The choices array in each scene holds pointers to each of its children.

3: The destructor for the class scene deletes all of the children scenes first to prevent a data leak. After that happens the choices array gets deleted.  
If choices was deleted first, the children would not be deleted, and they would cause a data leak.

4: Greedy took the path, 2-1-1 while optimal took the path 2-2-1-1-1-1. Greedy only had 5 pieces of loot while optimal had 16. Greedy lost overall because it only looked at what immediate choice had the most loot while optimal looked for what had the most overall.

5: bestLoot() runs o(n) times. It traverses through the tree and does an o(1) operation at every node. Since there are n nodes it becomes o(n) * o(1) which is still o(n).

6: The list methods that I used were addFront, search, and print. I used them to add to, check, and print the list of items that the game uses. Search increases directly with the amount of items in the list. It has a time complexity of O(n).
