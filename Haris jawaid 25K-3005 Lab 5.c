#include<stdio.h>

int main(){
	
	int device,code;
	
	printf("Enter Device Type fro following:\n");
	printf("1) for Laptop\n2) for Smartphone\n3) for Router\n:");
	scanf("%d",&device);
	switch (device){
		
		case 1 : printf("Select code from following:\n");
		printf("\n 10) for Won't turn on \n 11) for Overheating \n 12) for Slow performance");
		scanf ("%d",&code);
		break;
		case 2 : printf("Select code from following:");
		printf("\n 20) for Battery drain fast \n 21) for No Signal\n 22) for Touchscreen unresponsive\n");
		scanf ("%d",&code);
		break;
		case 3 : printf("Select code from following:");
		printf("30) for No internet connection\n 31) for Wifi Signal weak\n 32) for Device cant connect");
		scanf ("%d",&code);
		break;
		default : printf("\nInvalid Choice");
	}
	switch (code){
		
		case 10 : printf("Device Symtoms:\n");
		printf("\nCheck power adapter and battery connections. Try a different power outlet. Remove battery and hold power button for 30 seconds.");
		break;
		case 11 : printf("Device Symtoms:\n");
		printf("Clean fans and ensure proper ventilation. Check for dust accumulation. Use a cooling pad. Monitor CPU usage.");
		break;
		case 12 : printf("Device Symtoms:\n");
		printf("Run system diagnostics and check resource usage. Scan for malware. Upgrade RAM if necessary. Defragment hard drive.");
		break;
		case 20 : printf("Device Symtoms:\n");
		printf("Run battery calibration tool and check for background apps. Reduce screen brightness. Disable unnecessary connectivity features.");
		break;
		case 21 : printf("Device Symtoms:\n");
		printf("Check SIM card and network settings. Toggle airplane mode. Update carrier settings. Check for network outages.");
		break;
		case 22 : printf("Device Symtoms:\n");
		printf("Perform screen calibration test. Clean screen surface. Restart device. Check for software updates.");
		break;
		case 30 : printf("Device Symtoms:\n");
		printf("Check ISP status and router cables. Restart modem and router. Check WAN connection settings. Verify internet subscription.");
		break;
		case 31 : printf("Device Symtoms:\n");
		printf("Reposition router and check antenna connections. Reduce interference from other devices. Change Wi-Fi channel. Consider range extender.");
		break;
		case 32 : printf("Device Symtoms:\n");
		printf("Check MAC filtering and DHCP settings. Verify Wi-Fi password. Restart connecting device. Check for IP conflicts.");
		break;
		default : printf("\nInvalid Input");
	}
	
	return 0;
}
