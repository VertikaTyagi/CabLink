# CabLink – Optimized Ride Pooling System

CabLink is a smart ride-pooling system developed in **C** that aims to make urban cab travel more efficient, affordable, and convenient.

The system manages ride requests, allocates nearby cabs, supports ride sharing, handles priority requests, calculates fares, and maintains ride history. It combines **data structures, algorithms, database management, and a GTK-based GUI** to provide an integrated ride-pooling solution.

## Objectives

CabLink is designed to address common problems in urban cab services such as:

- High taxi fares for individual passengers
- Long waiting times during busy periods
- Inefficient cab allocation
- Unnecessary detours in shared rides
- Unfair fare splitting
- Difficulty handling urgent ride requests

The project aims to improve **cab utilization, cost efficiency, route sharing, and user experience**.

## Features

### User Authentication
- User signup and login
- Credential verification using SQLite3

###  Ride Request Management
- Ride requests are maintained using a **linked-list-based queue**
- FIFO processing of normal ride requests
- Ride cancellation before processing

### Cab Allocation
- Finds the nearest available cab using a **greedy distance-based algorithm**
- Updates cab location and availability
- Applies a 25 km distance threshold

###  Smart Ride Sharing
- Identifies rides with common or overlapping destinations
- Checks intermediate stops for possible ride sharing
- Helps improve cab utilization and reduce travel costs

###  Priority Handling
- Assigns higher priority to urgent rides
- Uses priority-based scheduling to process important requests first

###  Fare Calculator
- Calculates fare based on distance and ride conditions
- Supports shared-ride cost calculation

### Ride Prediction
- Uses previous ride history to identify frequently requested routes
- Helps position available cabs in high-demand areas

###  Ride History
- Stores completed ride information
- Allows users to view their previous rides

### GTK GUI
- Graphical interface for user interaction
- Supports login/signup, ride booking, and ride-history viewing

##  Technology Stack

| Component | Technology |
|---|---|
| Programming Language | C |
| Compiler | GCC |
| Database | SQLite3 |
| GUI | GTK |
| IDE | Visual Studio Code |
| Operating System | Linux / WSL |
| Data Structures | Linked Lists, Queues, Priority Queues, Graphs, Arrays |

## Algorithms & Data Structures

CabLink demonstrates practical use of data structures and algorithms:

- **Linked List** – ride request management
- **Queue** – FIFO ride processing
- **Priority Queue / Priority Handling** – urgent ride processing
- **Greedy Algorithm** – nearest cab allocation
- **Graph-based representation** – places and distances
- **Database queries** – route and ride-sharing matching
- **Historical data analysis** – demand prediction

##  Project Structure

CabLink_Final/
│
├── main.c
├── auth.c
├── db.c
├── cab_allocation.c
├── ride_request.c
├── priority_handling.c
├── ride_prediction.c
├── fare_calculator.c
├── view_history.c
├── utils.c
├── gtk_frontend.c
├── header.h
├── database.db
└── .gitignore
````

### Module Description

| File                  | Purpose                                         |
| --------------------- | ----------------------------------------------- |
| `main.c`              | Main program and module integration             |
| `auth.c`              | User signup and login                           |
| `db.c`                | SQLite database initialization and default data |
| `ride_request.c`      | Ride request queue and cancellation             |
| `cab_allocation.c`    | Nearest cab allocation and smart sharing        |
| `priority_handling.c` | Priority-based ride processing                  |
| `ride_prediction.c`   | Analysis of ride history for demand prediction  |
| `fare_calculator.c`   | Fare calculation and cost sharing               |
| `view_history.c`      | Saving and viewing ride history                 |
| `gtk_frontend.c`      | GTK-based graphical interface                   |
| `utils.c`             | Utility/helper functions                        |
| `header.h`            | Common declarations and shared structures       |

##  Database

CabLink uses **SQLite3** for storing and managing system data.

The database contains information related to:

* Users
* Cabs
* Places
* Distances
* Ride history

The database module initializes the required tables and inserts default places, distances, and cab information.

##  System Workflow

```text
User Signup / Login
        ↓
   Ride Request
        ↓
   Request Queue
        ↓
 Ride Prediction
        ↓
  Cab Allocation
        ↓
Priority Handling
        ↓
Smart Ride Sharing
        ↓
   Fare Calculation
        ↓
   Ride Completion
        ↓
   Ride History


## Testing

The project modules were tested for:

* User signup and login
* Ride request enqueue/dequeue
* Nearest cab allocation
* Smart ride sharing
* Ride history storage and retrieval
* Fare calculation
* Priority handling
* Ride prediction
* GTK GUI integration
* End-to-end system flow

The project documentation reports successful validation of these modules. 

## Future Enhancements

Potential improvements include:

* More advanced route optimization
* Real-time GPS/location integration
* Improved ride-sharing matching using time and pickup-distance constraints
* More sophisticated demand prediction
* Online payment integration
* Real-time cab tracking
* Deployment as a web/mobile application

## Team

**CabLink – Optimized Ride Pooling System**

* Vertika Tyagi
* Tulika Tyagi
* Aastha Khurana
* Swastika Anand


**Course:** Data Structures with C (TCS-302)

## Project Highlights

CabLink brings together:

**C Programming + Data Structures + Algorithms + SQLite3 + GTK**

to build a practical ride-pooling solution focused on efficient cab allocation, shared rides, priority handling, fare calculation, and data-driven cab placement.

If you find this project interesting, feel free to explore the source code and contribute!
