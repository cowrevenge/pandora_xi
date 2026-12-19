/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000c030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AddShadowCache_1000c030.h"

void AddShadowCache(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x1000c04bu: eax = (*out_eax); edx = (*out_edx); goto E_1000c04b;
    default: break;
    }
E_1000c030:
    t1 = xi_ld32(self + (12));
    *out_eax = t1;
    *out_edx = arg1;
    t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0)))), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_1000c04b:
    *out_edx = edx;
    return;
}
