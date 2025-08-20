#include <stdio.h>

// Simulation CR's
unsigned long cr0 = 0x80000031; // PG (bit 31) + | PE (bit 0) + | ET | TS | EM | MP
unsigned long cr4 = 0x00000200; // OSFXSR (bit 9) activate

void check_cpu_features(){
	printf("=== ARCH DETECTION ===\n");

	// CR0.PG (Bit 31) - paging activated?
	if(cr0 & (1UL << 31)){
		printf("Paging ACTIVATED\n");
	} else{
		printf("Paging DEACTIVATED\n");
	}

	// CR0.PE (Bit 0) - protected mode?
	if(cr0 & 1){
		printf("Protected Mode ACTIVATED\n");
	} else {
		printf("Real Mode\n");
	}
	
	// CR4.OSFXSR (Bit 9) - Support instructions SSE
	if(cr4 & (1UL << 9)){
		printf("SSE Instructions Available\n");
	}

	printf("Simulated Registers - CR0: 0x%lx, CR4: 0x%lx\n", cr0, cr4);
}

int main(){
	check_cpu_features();
	return 0;
}
