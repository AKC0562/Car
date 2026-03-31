# Car Parking System

A C++ console-based application to manage vehicle parking operations with fee calculation and data persistence.

## Features

- **Park Vehicle**: Add a new vehicle to the parking lot with ID, license number, type, and duration
- **Remove Vehicle**: Remove a parked vehicle and automatically calculate the parking fee
- **Display Vehicles**: View all currently parked vehicles in the system
- **Fee Calculation**: Automatic fee calculation based on vehicle type and parking duration:
  - **Car**: Rs. 80 per hour
  - **Bike**: Rs. 50 per hour
  - **Truck**: Rs. 30 per hour
- **Data Persistence**: All vehicle records are saved to a text file (`parking.txt`)

## Project Structure

```
car parking system/
├── parking.cpp       # Main application source code
├── parking.txt       # Data file containing parked vehicle records
└── README.md         # This file
```

## Requirements

- C++ compiler (GCC, Clang, MSVC, or similar)
- Standard C++ library

## Compilation

Using g++:
```bash
g++ parking.cpp -o parking
```

Using other compilers:
```bash
clang++ parking.cpp -o parking
# or
cl parking.cpp  # For MSVC on Windows
```

## Usage

Run the compiled program:
```bash
./parking      # On Linux/macOS
parking.exe    # On Windows
```

### Menu Options

1. **Park Vehicle** - Register a new vehicle
   - Enter vehicle ID (must be unique)
   - Enter license plate number
   - Select vehicle type (Car/Bike/Truck)
   - Enter parking duration in hours

2. **Remove Vehicle** - Unpark a vehicle and pay fee
   - Enter the vehicle ID to remove
   - System displays the calculated parking fee

3. **Display** - List all currently parked vehicles
   - Shows ID, license number, type, and hours for each vehicle

4. **Exit** - Close the program

## Example Usage

```
===== Parking System =====
1. Park Vehicle
2. Remove Vehicle
3. Display
4. Exit
Enter choice: 1
Enter ID: 101
Enter Number: ABC123
Enter Type (Car/Bike/Truck): Car
Enter Hours: 3
Vehicle Parked Successfully!

===== Parking System =====
1. Park Vehicle
2. Remove Vehicle
3. Display
4. Exit
Enter choice: 3
ID: 101 | Number: ABC123 | Type: Car | Hours: 3

===== Parking System =====
1. Park Vehicle
2. Remove Vehicle
3. Display
4. Exit
Enter choice: 2
Enter ID to remove: 101
Vehicle Removed. Fee: Rs 240
```

## Data Storage

Vehicle records are stored in `parking.txt` in the same directory. Each line contains:
```
<ID> <LICENSE_PLATE> <TYPE> <HOURS>
```

Example:
```
101 ABC123 Car 3
102 XYZ456 Bike 2
```

## Implementation Details

### Classes

- **Vehicle**: Represents a parked vehicle with properties:
  - `id`: Unique vehicle identifier
  - `number`: License plate number
  - `type`: Vehicle type (Car/Bike/Truck)
  - `hours`: Parking duration in hours

- **ParkingSystem**: Manages parking operations:
  - `addVehicle()`: Adds a new vehicle (with duplicate ID check)
  - `removeVehicle()`: Removes a vehicle and calculates fee
  - `displayVehicles()`: Displays all parked vehicles
  - `saveToFile()`: Persists vehicle data to file

## Future Enhancements

- Load vehicle data from file on startup
- Date/time-based fee calculation
- Payment methods and receipt generation
- Database integration instead of text file
- Web-based interface
- Peak hour surcharge
- Monthly pass support

## License

This project is a sample parking management system (Open source).

## Author

Created as a C++ learning project.
