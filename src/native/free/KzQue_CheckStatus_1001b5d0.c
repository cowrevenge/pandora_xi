/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001b5d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzQue_CheckStatus_1001b5d0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"

uint32_t KzQue_CheckStatus(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d10;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    double loc_4_f;
    double x0;
    double x1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    CTkInputCtrl_fn_10014cf0(in_eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    d1 = xi_fpop(pnx_st, pnx_top);
    if (xi_ld8(self + (8)) == 1u)
    {
        eax = xi_ld8(self + (8)) - 1u;
        loc_4_f = (double)(float)d1;
        goto L_1001b67b;
    }
    eax = xi_ld8(self + (8)) - 1u;
    loc_4_f = (double)(float)d1;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_1001b65b;
    }
    eax = eax - 1u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_1001b6b8;
    }
    eax = eax - 1u;
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_4_f * (double)xi_ldf32(self + (24))) + (double)xi_ldf32(self + (16)));
    xi_stf32(self + (16), (float)((float)d2));
    d3 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (20)) - loc_4_f);
    xi_stf32(self + (20), (float)((float)d3));
    d4 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (12)) - loc_4_f);
    xi_stf32(self + (12), (float)((float)d4));
    if (!(d4 <= (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        x1 = d3;
        x0 = d2;
        goto L_1001b648;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
    x1 = d3;
    x0 = d2;
    d5 = (double)(XI_GLOBAL(uint32_t, 0x1032961cu));
    xi_st8(self + (8), (uint8_t)(2u));
    if ((xi_fsw(x0, d5, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        xi_st32(self + (16), (uint32_t)(0x3f800000u));
    }
    return 0u;
L_1001b648: ;
    if (!(x1 <= (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        goto L_1001b6b6;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
    xi_st8(self + (8), (uint8_t)(2u));
L_1001b6a2: ;
    if ((xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        xi_st32(self + (16), (uint32_t)(0x3f800000u));
    }
L_1001b6b8: ;
    d9 = (double)xi_ldf32(self + (16));
    if ((xi_fsw(d9, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d9, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_1001b6d5;
    }
    xi_st32(self + (16), (uint32_t)(0x3f800000u));
    return 1u;
L_1001b65b: ;
    d6 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (12)) - loc_4_f);
    xi_stf32(self + (12), (float)((float)d6));
    if (!(d6 <= (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1001b6b8;
    }
    xi_st8(self + (8), (uint8_t)(2u));
    return 0u;
L_1001b67b: ;
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_4_f * (double)xi_ldf32(self + (24))) + (double)xi_ldf32(self + (16)));
    xi_stf32(self + (16), (float)((float)d7));
    d8 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (20)) - loc_4_f);
    xi_stf32(self + (20), (float)((float)d8));
    if (!(d8 <= (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d7;
        goto L_1001b6b6;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
    x0 = d7;
    xi_st8(self + (8), (uint8_t)(0u));
    goto L_1001b6a2;
L_1001b6b6: ;
    goto L_1001b6b8;
L_1001b6d5: ;
    d10 = (double)xi_ldf32(self + (16));
    if (d10 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        xi_st32(self + (16), (uint32_t)(0u));
    }
    return 1u;
    return eax;
}
