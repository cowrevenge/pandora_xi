/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10019360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "call_QueryPerformanceCounter_10019360.h"

void call_QueryPerformanceCounter(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x1001936au: eax = in_eax; edx = (*out_edx); goto E_1001936a;
    default: break;
    }
E_10019360:
    *out_edx = in_edx;
    t1 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291acu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u)));   /* kernel32.dll!QueryPerformanceCounter */
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1001936a:
    *out_edx = edx;
    return;
}
