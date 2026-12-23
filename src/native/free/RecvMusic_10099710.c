/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10099710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvMusic_10099710.h"

uint32_t RecvMusic(uint32_t pnx_entry, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x10099719u: eax = (*out_eax); in_edx = (*out_edx); goto E_10099719;
    case 0x10099723u: eax = (*out_eax); edx = (*out_edx); goto E_10099723;
    default: break;
    }
E_10099710:
    if ((XI_GLOBAL(uint32_t, 0x10487eb0u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487eb0u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10487eb0u));
E_10099719:
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg3));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
E_10099723:
    XI_GLOBAL(uint32_t, 0x10487eb0u) = (uint32_t)(0u);
;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
