/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f0820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x096_myroom_enter_100f0820.h"

uint32_t recv_0x096_myroom_enter(uint32_t pnx_entry, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x100f082fu: eax = (*out_eax); in_edx = (*out_edx); goto E_100f082f;
    case 0x100f0839u: eax = (*out_eax); edx = (*out_edx); goto E_100f0839;
    default: break;
    }
E_100f0820:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108020)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108020));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108020));
E_100f082f:
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg3));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
E_100f0839:
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
