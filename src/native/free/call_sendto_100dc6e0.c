/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dc6e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "call_sendto_100dc6e0.h"

uint32_t call_sendto(uint32_t pnx_entry, uint32_t arg1, uint32_t *out_eax)
{
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x100dc701u: eax = (*out_eax); goto E_100dc701;
    default: break;
    }
E_100dc6e0:
    *out_eax = (XI_GLOBAL(uint32_t, 0x104adde0u));
    t1 = (XI_GLOBAL(uint32_t, 0x104adde0u));
    t2 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329448u))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), 0x104adde4u, (uint32_t)(uintptr_t)(t1), 0u, 0x104ae334u, 0x10u);   /* ws2_32.dll!sendto */
    eax = t2;
E_100dc701:
    return (eax & 0xffffff00u) | (int32_t)eax > 0;
    return eax;
}
