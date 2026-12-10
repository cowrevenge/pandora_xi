/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f8d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Chn_GetSubIndex_wrapper_1026f8d0.h"
#include "Chn_GetSubIndex_1027df90.h"

void Chn_GetSubIndex_wrapper(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t3 = (Chn_GetSubIndex(XI_CAST(uint32_t *, t2), &pnx_callee_eax), 0u);
        t4 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t3));
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return;
}
