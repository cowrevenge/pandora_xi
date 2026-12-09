/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dfd40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvAucCommon_inner_step_i_100dfd40.h"
#include "RecvAucCommon_inner_step_a_shared_step_a_100dfda0.h"

uint32_t RecvAucCommon_inner_step_i(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (6)) != 1u)
    {
        edx = in_edx;
    }
    else
    {
        t1 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (7));
        xi_st32(XI_PTR(unsigned char *, arg1) + (183416), (uint32_t)(t1));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
        xi_st32(XI_PTR(unsigned char *, arg1) + (183420), (uint32_t)(t2));
        t3 = xi_ld16(XI_PTR(unsigned char *, arg2) + (12));
        xi_st32(XI_PTR(unsigned char *, arg1) + (183424), (uint32_t)(t3));
        t4 = xi_ld16(XI_PTR(unsigned char *, arg2) + (14));
        xi_st32(XI_PTR(unsigned char *, arg1) + (183428), (uint32_t)(t4));
        t5 = xi_ld32(XI_PTR(unsigned char *, arg2) + (16));
        xi_st32(XI_PTR(unsigned char *, arg1) + (183432), (uint32_t)(t5));
        edx = t5;
    }
    *out_eax = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t6 = (RecvAucCommon_inner_step_a_shared_step_a(arg1 + 0x2cc64u, arg2), 0u);
    return (t6 & 0xffffff00u) | 1u;
    return 0u;
}
