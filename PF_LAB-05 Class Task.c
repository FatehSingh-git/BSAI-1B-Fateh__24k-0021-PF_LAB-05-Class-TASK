#include <stdio.h>

int main() {
    int deviceType, symptomCode;
    
    printf("Tech Support Diagnostic System\n");
    printf("Enter device type (1-Laptop, 2-Smartphone, 3-Router): ");
    scanf("%d", &deviceType);
    
    if (deviceType < 1 || deviceType > 3) {
        printf("Error: Invalid device type. Please enter 1, 2, or 3.\n");
        return 1;
    }
    
    printf("Enter symptom code: ");
    scanf("%d", &symptomCode);
    
    if (deviceType == 1) {
        switch(symptomCode) {
            case 10:
                printf("**CRITICAL ISSUE**. Immediate hardware service required!\n");
                printf("Additional advice: Check power adapter and battery connections. Try a different power outlet. Remove battery and hold power button for 30 seconds.\n");
                break;
            case 11:
                printf("**OVERHEATING ISSUE**. Maintenance required!\n");
                printf("Additional advice: Clean fans and ensure proper ventilation. Check for dust accumulation. Use a cooling pad. Monitor CPU usage.\n");
                break;
            case 12:
                printf("**PERFORMANCE ISSUE**. Software optimization needed!\n");
                printf("Additional advice: Run system diagnostics and check resource usage. Scan for malware. Upgrade RAM if necessary. Defragment hard drive.\n");
                break;
            default:
                printf("Error: Invalid symptom code for Laptop. Please enter 10, 11, or 12.\n");
                return 1;
        }
    } 
    else if (deviceType == 2) {
        switch(symptomCode) {
            case 20:
                printf("**BATTERY ISSUE**. Optimization required!\n");
                printf("Additional advice: Run battery calibration tool and check for background apps. Reduce screen brightness. Disable unnecessary connectivity features.\n");
                break;
            case 21:
                printf("**NETWORK ISSUE**. Connection troubleshooting needed!\n");
                printf("Additional advice: Check SIM card and network settings. Toggle airplane mode. Update carrier settings. Check for network outages.\n");
                break;
            case 22:
                printf("**DISPLAY ISSUE**. Hardware/software calibration needed!\n");
                printf("Additional advice: Perform screen calibration test. Clean screen surface. Restart device. Check for software updates.\n");
                break;
            default:
                printf("Error: Invalid symptom code for Smartphone. Please enter 20, 21, or 22.\n");
                return 1;
        }
    } 
    else if (deviceType == 3) {
        switch(symptomCode) {
            case 30:
                printf("**CONNECTIVITY ISSUE**. Internet connection troubleshooting needed!\n");
                printf("Additional advice: Check ISP status and router cables. Restart modem and router. Check WAN connection settings. Verify internet subscription.\n");
                break;
            case 31:
                printf("**SIGNAL ISSUE**. Wi-Fi optimization needed!\n");
                printf("Additional advice: Reposition router and check antenna connections. Reduce interference from other devices. Change Wi-Fi channel. Consider range extender.\n");
                break;
            case 32:
                printf("**DEVICE CONNECTION ISSUE**. Network configuration check needed!\n");
                printf("Additional advice: Check MAC filtering and DHCP settings. Verify Wi-Fi password. Restart connecting device. Check for IP conflicts.\n");
                break;
            default:
                printf("Error: Invalid symptom code for Router. Please enter 30, 31, or 32.\n");
                return 1;
        }
    }
    
    return 0;
}
