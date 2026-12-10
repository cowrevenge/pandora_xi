/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b6c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_Sub_inner_step_102b6c00.h"

void game_do_Sub_inner_step(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d2;
    double d3;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t loc_c;

    ebp = arg3 + 0x54u;
    loc_c = arg3 + 0x54u;
    loc_8 = 0xau;
L_102b6c36: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (-60)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (-60));
        if (arg4 != 0u)
        {
            esi = xi_ld32(XI_PTR(unsigned char *, arg4 + ebp - arg3));
        }
        else
        {
            esi = 0u;
        }
        if (arg3 == 0u)
        {
            edx = arg3;
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
        }
        if ((int32_t)ecx <= 0) goto L_102b6cab;
        eax = 0u;
        edx = edx + ecx * arg1 * 4u;
L_102b6c63: ;
        xi_st32(XI_PTR(unsigned char *, eax * 4u + edx), (uint32_t)(0u));
        d1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + esi + xi_ld32(XI_PTR(unsigned char *, arg5) + (0)) * ecx * 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)));
        xi_stf32(XI_PTR(unsigned char *, eax * 4u + edx), (uint32_t)((float)d1));
        d2 = xi_fr(pnx_fcw, d1 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + esi + xi_ld32(XI_PTR(unsigned char *, arg5) + (4)) * ecx * 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4))));
        xi_stf32(XI_PTR(unsigned char *, eax * 4u + edx), (uint32_t)((float)d2));
        d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + esi + xi_ld32(XI_PTR(unsigned char *, arg5) + (8)) * ecx * 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8))) + d2);
        xi_stf32(XI_PTR(unsigned char *, eax * 4u + edx), (uint32_t)((float)d3));
        if ((int32_t)(eax + 1u) < (int32_t)ecx)
        {
            eax = eax + 1u;
            goto L_102b6c63;
        }
        ebp = loc_c;
    }
L_102b6cab: ;
    if (loc_8 != 1u)
    {
        loc_c = ebp + 4u;
        ebp = ebp + 4u;
        loc_8 = loc_8 - 1u;
        goto L_102b6c2e;
    }
    return;
L_102b6c2e: ;
    goto L_102b6c36;
}
