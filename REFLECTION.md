1. If someone used index_[name] then if the name that was put in is not in the map then it would return some garbage value.
2. The program chose Kai -> Luz -> Milo -> Nia. It chose this path because Luz was added into Kai's adjacency table more recently than the other option, Jade.
3. Degrees of Seperation uses a BFS instead of a DFS because BFS looks for the shortest path. DFS only searches for the first path it can find.
4. Load would be O(n) because it has to loop P+F times. In the worst case scenario where every person is put into one bucket of index it would be O(n^2). Degrees of Seperation would also be O(n) It uses a lot of n complex elements, but it does not do n*n or n*log(n)
5. Both double pointers are similar in that they are an array of pointers. adj_ is an array of nodes while choices_ is an array of scenes. Adj is sized to capacity because it only needs one row for each person. Each friendship will be shown in the array so it does not need to be filled by the friendships.
6. My network is based off of the characters in the game Hollow Knight Silksong. The friend groups are based on the friendly characters and the antagonizing ones.
   I was surprised by how many characters were in friend group 1. I was also surprised that the character I chose to suggest friends for only had 2 people that had a mutual with them.

Sample Hash Report: \
    Names: 17 \
    Buckets: 29 \
    Load Factor: 0.586207 \
    Bucket 2 ## Dani Ivan \
    Bucket 5 ## Ben Eli \
    Bucket 6 # Gus \
    Bucket 7 # Omar \
    Bucket 11 # Kai \
    Bucket 15 ## Priya Hana \
    Bucket 16 ### Nia Fatima Jade \
    Bucket 17 ## Ava Milo \
    Bucket 21 # Luz \
    Bucket 26 # Cruz \
    Bucket 27 # Quinn \
    Longest chain: 3 

My Hash Report: \
   Names: 18  \
   Buckets: 29 \
   Load Factor: 0.62069 \
   Bucket 4 ## Mooshka Widow \
   Bucket 5 # Sherma \
   Bucket 7 # Vog \
   Bucket 9 # Nyleth \
   Bucket 11 ## First_Sinner Pebb \
   Bucket 14 ## Shakra Grand_Mother_Silk \
   Bucket 15 ## Lace Zaza \
   Bucket 16 ## Seth Trobbio \
   Bucket 17 # Hornet \
   Bucket 18 # Garmond \
   Bucket 19 # Pilby \
   Bucket 24 # Grindle \
   Bucket 27 # Phantom \
   Longest chain: 2 

I Needed to add 12 names to get to a total of thirty for the amount of buckets to change \
Before: Buckets: 29
Load Factor: 1 \
After: Buckets: 59
Load Factor: 0.508475

Since the Load Factor got to one, the map had to REhash to make it so that the load factor would not be full.