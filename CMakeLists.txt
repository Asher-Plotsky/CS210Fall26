cmake_minimum_required(VERSION 4.2)
project(CS210Fall26)

set(CMAKE_CXX_STANDARD 20)

add_executable(Week2 Week2/main.cpp
        Week2/shape_utility.h
        Week2/shape_utility.cpp)
add_executable(Week4 Week4/main.cpp
        Week4/ArrayList.h
        Week4/Node.h
        Week4/Data.cpp
        Week4/LinkedList.h
        Week4/List.h
        Week4/Data.h)
add_executable(Programming_Assignment_1 Programming_Assignment_1/main.cpp
        Programming_Assignment_1/ArrayList.h
        Programming_Assignment_1/Data.h
        Programming_Assignment_1/LinkedList.h
        Programming_Assignment_1/List.h
        Programming_Assignment_1/main.cpp
        Programming_Assignment_1/Node.h
        Programming_Assignment_1/Player.h
        Programming_Assignment_1/Stack.h
        Programming_Assignment_1/Card.h)
add_executable(Week6 Week6/main.cpp
        Week6/ArrayList.h
        Week6/Data.h
        Week6/LinkedList.h
        Week6/List.h
        Week6/Node.h
        Week6/Queue.h
        Week6/Stack.h
        Week6/StackList.h
        Week6/QueueList.h
        Week6/Process.h)
add_executable(Week8 Week8/main.cpp)
add_executable(Week9 Week9/Main.cpp)
add_executable(Programming_Assignment_2 Programming_Assignment_2/main.cpp
        Programming_Assignment_2/Adventure.cpp
        Programming_Assignment_2/Adventure.h
        Programming_Assignment_2/Item.h
        Programming_Assignment_2/List.h
        Programming_Assignment_2/Node.h
        Programming_Assignment_2/Scene.h
        Programming_Assignment_2/StoryTree.h)
configure_file(Programming_Assignment_2/bee_movie.txt Programming_Assignment_2/bee_movie.txt COPYONLY)
configure_file(Programming_Assignment_2/bad_story.txt Programming_Assignment_2/bad_story.txt COPYONLY)
configure_file(Programming_Assignment_2/Forest.txt Programming_Assignment_2/Forest.txt COPYONLY)
add_executable(Programming_Assignment_3 Programming_Assignment_3/main.cpp
        Programming_Assignment_3/Graph.h
        Programming_Assignment_3/Network.cpp
        Programming_Assignment_3/Network.h
        Programming_Assignment_3/Node.h
        Programming_Assignment_3/Person.h
        Programming_Assignment_3/Queue.h)
add_executable(network Programming_Assignment_3/main.cpp
        Programming_Assignment_3/Network.cpp)
configure_file(Programming_Assignment_3/sdsu_network.txt Programming_Assignment_3/sdsu_network.txt COPYONLY)
configure_file(Programming_Assignment_3/bad_network.txt Programming_Assignment_3/bad_network.txt COPYONLY)
configure_file(Programming_Assignment_3/my_network.txt Programming_Assignment_3/my_network.txt COPYONLY)
configure_file(Programming_Assignment_3/harness_input.txt Programming_Assignment_3/harness_input.txt COPYONLY)
