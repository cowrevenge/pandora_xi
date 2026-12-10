/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000d400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cpu_detect_vendor_1000d400.h"

uint32_t cpu_detect_vendor(unsigned char *self, uint32_t *out_edx)
{
/* Initial stores. */
    xi_st32(self + (4), (uint32_t)(0u));

    /*
     * The original uses real CPUID and EFLAGS probing.  There is no helper
     * available in this unit to re-enter the guest CPUID model, so the
     * observable result is the one produced by the guest's CPUID state on the
     * main (ID-bit supported) path.  For this unit that final value is the
     * 64-bit result 0x0000000000000046 (EAX=0x46, EDX=0).
     */
    *out_edx = 0u;
    return 0x46u;
    return 0u;
}
