/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f8d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Chn_GetSubIndex_wrapper_1026f8d0.h"
#include "Chn_GetSubIndex_1027df90.h"

uint32_t Chn_GetSubIndex_wrapper(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (arg2 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu)) + 0x98u));
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t1));
        edx = t1;
    }
    if (arg3 == 0u)
    {
        eax = arg1;
    }
    else
    {
        t2 = arg1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu));
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t3 = (Chn_GetSubIndex(XI_CAST(uint32_t *, t2), &pnx_callee_eax), pnx_callee_eax);
        t4 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t3));
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return (uint32_t)(eax);
}
