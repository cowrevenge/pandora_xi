/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a9700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiControlActor_UseMagic_100a9700.h"

void CXiControlActor_UseMagic(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if (arg5 != 0u)
    {
        eax = arg5;
    }
    else
    {
        eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (20));
    }
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10127c00u)(arg4, eax, 0u, 1u, 0u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1 + 0xaf0u));
    *out_eax = arg1 + 0xaf0u;
    *out_edx = arg2;
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100a98d0u)(arg1 + 0xaf0u, arg2, arg3);
    t2 = in_edx;
    *out_edx = t2;
    return;
}
