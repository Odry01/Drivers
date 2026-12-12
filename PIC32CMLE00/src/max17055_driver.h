/*******************************************************************************
  MPLAB Harmony Application Header File

  Author:
    Odry01

  File Name:
    max17055_driver.h

  Status:
    In development

  Summary:
    This header file provides prototypes and definitions for the application.

  Description:
    This header file provides function prototypes and data type definitions for
    the application.  Some of these are required by the system (such as the
    "MAX17055_DRIVER_Initialize" and "MAX17055_DRIVER_Tasks" prototypes) and some of them are only used
    internally by the application (such as the "MAX17055_DRIVER_STATES" definition).  Both
    are defined here for convenience.
 *******************************************************************************/

#ifndef _MAX17055_DRIVER_H
#define _MAX17055_DRIVER_H

// *****************************************************************************
// *****************************************************************************
// Section: Included Files
// *****************************************************************************
// *****************************************************************************

#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>
#include <stdlib.h>
#include "configuration.h"
#include "definitions.h"

// DOM-IGNORE-BEGIN
#ifdef __cplusplus  // Provide C++ Compatibility

extern "C"
{

#endif
// DOM-IGNORE-END

// *****************************************************************************
// *****************************************************************************
// Section: Type Definitions
// *****************************************************************************
// *****************************************************************************

#define MAX17055_I2C_RX_BUFFER_SIZE     8
#define MAX17055_I2C_TX_BUFFER_SIZE     8

// *****************************************************************************

/** Application states

  Summary:
    Application states enumeration

  Description:
    This enumeration defines the valid application states.  These states
    determine the behavior of the application at various times.
 */

typedef enum
{
    MAX17055_DRIVER_STATE_INIT = 0,
    MAX17055_DRIVER_STATE_CHECK_I2C_HANDLER,
    MAX17055_DRIVER_STATE_IDLE,
    MAX17055_DRIVER_STATE_STORE_VALUES,
    MAX17055_DRIVER_STATE_TIMER_EXPIRED,
    MAX17055_DRIVER_STATE_ERROR,
} MAX17055_DRIVER_STATES;

// *****************************************************************************

/** Application Data

  Summary:
    Holds application data

  Description:
    This structure holds the application's data.

  Remarks:
    Application strings and buffers are be defined outside this structure.
 */

typedef struct
{
    /* The application's current state */
    MAX17055_DRIVER_STATES state;

    /* Driver variables */
    DRV_HANDLE I2C_HANDLE;
    DRV_I2C_TRANSFER_HANDLE I2C_TRANSFER_HANDLE;
    volatile bool MAX17055_TASK_START;
    volatile bool MAX17055_TASK_COMPLETED;
    volatile bool MAX17055_ALERT;
    uint8_t I2C_ADDRESS[1];
    uint8_t I2C_DATA_RECEIVE[MAX17055_I2C_RX_BUFFER_SIZE];
    uint8_t I2C_DATA_TRANSMIT[MAX17055_I2C_TX_BUFFER_SIZE];
} MAX17055_DRIVER_DATA;

typedef struct
{
} MAX17055_DEVICE_DATA;

// *****************************************************************************
// *****************************************************************************
// Section: Application Callback Routines
// *****************************************************************************
// *****************************************************************************

void MAX17055_DRIVER_Alert(uintptr_t CONTEXT);

// *****************************************************************************
// *****************************************************************************
// Section: Application Initialization and State Machine Functions
// *****************************************************************************
// *****************************************************************************

/**
    Function:
    void MAX17055_DRIVER_Initialize(void)

    Summary:
    Performs initialization of driver for MAX17055 sensor.

    Parameters:
    None.

    Returns:
    None.

    Remarks:
    None.
 */
void MAX17055_DRIVER_Initialize(void);

/**
    Function:
    void MAX17055_DRIVER_Tasks(void)

    Summary:
    Executes periodic tasks.

    Parameters:
    None.

    Returns:
    None.

    Remarks:
    None.
 */
void MAX17055_DRIVER_Tasks(void);

/**
    Function:
    bool MAX17055_DRIVER_Get_Task_Start_Status(void)

    Summary:
    Retrieves the "TASK_START" flag.

    Parameters:
    None.

    Returns:
    @return bool - true if a task has been started otherwise is not

    Remarks:
    None.
 */
bool MAX17055_DRIVER_Get_Task_Start_Status(void);

/**
    Function:
    void MAX17055_DRIVER_Set_Task_Start_Status(bool STATUS)

    Summary:
    Sets the "TASK_START" flag.

    Parameters:
    @param STATUS - desired state of the "TASK_START" flag

    Returns:
    None.

    Remarks:
    None.
 */
void MAX17055_DRIVER_Set_Task_Start_Status(bool STATUS);

/**
    Function:
    bool MAX17055_DRIVER_Get_Task_Completed_Status(void)

    Summary:
    Retrieves the "TASK_COMPLETED" flag.

    Parameters:
    None.

    Returns:
    @return bool - true if a task has been completed otherwise is not

    Remarks:
    None.
 */
bool MAX17055_DRIVER_Get_Task_Completed_Status(void);

/**
    Function:
    void MAX17055_DRIVER_Set_Task_Completed_Status(bool STATUS)

    Summary:
    Sets the "TASK_COMPLETED" flag.

    Parameters:
    @param STATUS - desired state of the "TASK_COMPLETED" flag

    Returns:
    None.

    Remarks:
    None.
 */
void MAX17055_DRIVER_Set_Task_Completed_Status(bool STATUS);

/**
    Function:
    bool MAX17055_DRIVER_Get_Alert_Status(void)

    Summary:
    Retrieves the "MAX17055_ALERT" flag.

    Parameters:
    None.

    Returns:
    @return bool - true if a alert has been ocured otherwise is not

    Remarks:
    None.
 */
bool MAX17055_DRIVER_Get_Alert_Status(void);

/**
    Function:
    void MAX17055_DRIVER_Set_Alert_Status(bool STATUS)

    Summary:
    Sets the "MAX17055_ALERT" flag.

    Parameters:
    @param STATUS - desired state of the "MAX17055_ALERT" flag

    Returns:
    None.

    Remarks:
    None.
 */
void MAX17055_DRIVER_Set_Alert_Status(bool STATUS);

/**
    Function:
    void MAX17055_DRIVER_Set_I2C_Address(void)

    Summary:
    Configures the I2C slave address for all sensor version.

    Parameters:
    None.

    Returns:
    None.

    Remarks:
    Use before performing any read or write.
 */
void MAX17055_DRIVER_Set_I2C_Address(void);

/**
    Function:
    void MAX17055_DRIVER_Print_Data(SYS_CONSOLE_HANDLE CONSOLE_HANDLE)

    Summary:
    Prints the text to a console.

    Parameters:
    @param CONSOLE_HANDLE - console handle returned by the library

    Returns:
    None.

    Remarks:
    For reading a text use TeraTerm, CoolTerm, etc.
 */
void MAX17055_DRIVER_Print_Data(SYS_CONSOLE_HANDLE CONSOLE_HANDLE);


//DOM-IGNORE-BEGIN
#ifdef __cplusplus
}
#endif
//DOM-IGNORE-END

#endif /* _MAX17055_DRIVER_H */

/*******************************************************************************
 End of File
 */