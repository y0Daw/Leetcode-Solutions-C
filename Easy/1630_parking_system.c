
typedef struct {
    int big;
    int medium;
    int small;
} ParkingSystem;


ParkingSystem* parkingSystemCreate(int big, int medium, int small) {
    ParkingSystem *space = malloc(sizeof(ParkingSystem));

    space->big = big;
    space->medium = medium;
    space->small = small;

    return space;
}

bool parkingSystemAddCar(ParkingSystem* obj, int carType) {
    if(obj->big && carType == 1)
    {
        obj->big--;
        return true;
    }
    else if(obj->medium && carType == 2)
    {
        obj->medium--;
        return true;
    }
    else if(obj->small && carType == 3)
    {
        obj->small--;
        return true;
    }
    else
        return false;
}

void parkingSystemFree(ParkingSystem* obj) {
    free(obj);
}

