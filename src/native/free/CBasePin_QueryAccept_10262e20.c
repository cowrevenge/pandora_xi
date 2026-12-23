/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10262e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBasePin_QueryAccept_10262e20.h"

uint32_t CBasePin_QueryAccept(uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg2 != 0u) goto L_10262e30;
    return 0x80004003u;
L_10262e30: ;
    *out_eax = arg2;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (-12));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (-12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (32))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1 - 0xcu), (uint32_t)(uintptr_t)(arg2));
    t3 = (*out_edx);
    if ((int32_t)t2 >= 0)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        edx = t3;
        eax = 1u;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
