/*******************************************************************************
  MPLAB Harmony Application Source File

  Author:
    Odry01

  File Name:
    max17055_driver.c

  Status:
    In development

  Summary:
    This file contains the source code for the MPLAB Harmony application.

  Description:
    This file contains the source code for the MPLAB Harmony application.  It
    implements the logic of the application's state machine and it may call
    API routines of other MPLAB Harmony modules in the system, such as drivers,
    system services, and middleware.  However, it does not call any of the
    system interfaces (such as the "Initialize" and "Tasks" functions) of any of
    the modules in the system or make any assumptions about when those functions
    are called.  That is the responsibility of the configuration-specific system
    files.
 *******************************************************************************/

// *****************************************************************************
// *****************************************************************************
// Section: Included Files
// *****************************************************************************
// *****************************************************************************

#include "max17055_driver.h"

// *****************************************************************************
// *****************************************************************************
// Section: Global Data Definitions
// *****************************************************************************
// *****************************************************************************



// *****************************************************************************

MAX17055_DRIVER_DATA max17055_driverData;

MAX17055_DEVICE_DATA max17055_deviceData;

// *****************************************************************************
// *****************************************************************************
// Section: Application Callback Functions
// *****************************************************************************
// *****************************************************************************

void MAX17055_DRIVER_Alert(uintptr_t CONTEXT)
{
    MAX17055_DRIVER_Set_Alert_Status(true);
}

// *****************************************************************************
// *****************************************************************************
// Section: Application Local Functions
// *****************************************************************************
// *****************************************************************************

bool MAX17055_DRIVER_Get_Task_Start_Status(void)
{
    return (max17055_driverData.MAX17055_TASK_START);
}

void MAX17055_DRIVER_Set_Task_Start_Status(bool STATUS)
{
    max17055_driverData.MAX17055_TASK_START = STATUS;
}

bool MAX17055_DRIVER_Get_Task_Completed_Status(void)
{
    return (max17055_driverData.MAX17055_TASK_COMPLETED);
}

void MAX17055_DRIVER_Set_Task_Completed_Status(bool STATUS)
{
    max17055_driverData.MAX17055_TASK_COMPLETED = STATUS;
}

bool MAX17055_DRIVER_Get_Alert_Status(void)
{
    return (max17055_driverData.MAX17055_ALERT);
}

void MAX17055_DRIVER_Set_Alert_Status(bool STATUS)
{
    max17055_driverData.MAX17055_ALERT = STATUS;
}

void MAX17055_DRIVER_Set_I2C_Address(void)
{
    max17055_driverData.I2C_ADDRESS[0] = 0x00;
}

// *****************************************************************************
// *****************************************************************************
// Section: Application Initialization and State Machine Functions
// *****************************************************************************
// *****************************************************************************

void MAX17055_DRIVER_Initialize(void)
{
    max17055_driverData.state = MAX17055_DRIVER_STATE_INIT;
}

void MAX17055_DRIVER_Tasks(void)
{
    switch (max17055_driverData.state)
    {
        case MAX17055_DRIVER_STATE_INIT:
        {
            max17055_driverData.state = MAX17055_DRIVER_STATE_IDLE;
            break;
        }
        
        case MAX17055_DRIVER_STATE_IDLE:
        {
            break;
        }

        default:
        {
            break;
        }
    }
}

/*******************************************************************************
 End of File
 */