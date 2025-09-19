#include <stdio.h>

int main() {
    int deviceType, symptomCode;

    // Input from technician
    printf("Enter Device Type (1=Laptop, 2=Smartphone, 3=Router): ");
    scanf("%d", &deviceType);

    // First Level: Device Type (nested if-else)
    if (deviceType == 1) {
        printf("Enter Symptom Code for Laptop (10=Won't turn on, 11=Overheating, 12=Slow performance): ");
        scanf("%d", &symptomCode);

        // Nested switch for Laptop
        switch (symptomCode) {
            case 10:
                printf("\nAdvice: Check power adapter and battery connections.\n");
                printf("Try a different power outlet. Remove battery and hold power button for 30 seconds.\n");
                break;
            case 11:
                printf("\nAdvice: Clean fans and ensure proper ventilation.\n");
                printf("Check for dust accumulation. Use a cooling pad. Monitor CPU usage.\n");
                break;
            case 12:
                printf("\nAdvice: Run system diagnostics and check resource usage.\n");
                printf("Scan for malware. Upgrade RAM if necessary. Defragment hard drive.\n");
                break;
            default:
                printf("\nInvalid Laptop Symptom Code!\n");
        }

    } else if (deviceType == 2) {
        printf("Enter Symptom Code for Smartphone (20=Battery drains fast, 21=No signal, 22=Touchscreen unresponsive): ");
        scanf("%d", &symptomCode);

        // Nested switch for Smartphone
        switch (symptomCode) {
            case 20:
                printf("\nAdvice: Run battery calibration tool and check for background apps.\n");
                printf("Reduce screen brightness. Disable unnecessary connectivity features.\n");
                break;
            case 21:
                printf("\nAdvice: Check SIM card and network settings.\n");
                printf("Toggle airplane mode. Update carrier settings. Check for network outages.\n");
                break;
            case 22:
                printf("\nAdvice: Perform screen calibration test. Clean screen surface.\n");
                printf("Restart device. Check for software updates.\n");
                break;
            default:
                printf("\nInvalid Smartphone Symptom Code!\n");
        }

    } else if (deviceType == 3) {
        printf("Enter Symptom Code for Router (30=No internet, 31=Weak Wi-Fi, 32=Device can't connect): ");
        scanf("%d", &symptomCode);

        // Nested switch for Router
        switch (symptomCode) {
            case 30:
                printf("\nAdvice: Check ISP status and router cables.\n");
                printf("Restart modem and router. Check WAN connection settings.\n");
                printf("Verify internet subscription.\n");
                break;
            case 31:
                printf("\nAdvice: Reposition router and check antenna connections.\n");
                printf("Reduce interference from other devices. Change Wi-Fi channel.\n");
                printf("Consider range extender.\n");
                break;
            case 32:
                printf("\nAdvice: Check MAC filtering and DHCP settings.\n");
                printf("Verify Wi-Fi password. Restart connecting device. Check for IP conflicts.\n");
                break;
            default:
                printf("\nInvalid Router Symptom Code!\n");
        }

    } else {
        printf("\nInvalid Device Type!\n");
    }

    return 0;
}
