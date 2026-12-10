/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10183370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTsZoneMap_Render_inner_step_10183370.h"

void CTsZoneMap_Render_inner_step(uint32_t arg1, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d10;
    double d11;
    double d2;
    double d3;
    double d4;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t5;
    uint32_t t6;
    double x0;
    double x1;
    double x2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x8;
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (56));
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (52));
    d4 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (48));
    arg_0x8 = (uint32_t)(4u);
    esi = arg1;
    edi = t1;
    x2 = d2;
    x1 = d3;
    x0 = d4;
L_10183391: ;
    eax = edi;
    ecx = esi;
    edx = 3u;
L_1018339a: ;
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    if (edx != 1u)
    {
        eax = eax + 0x10u;
        ecx = ecx + 4u;
        edx = edx - 1u;
        goto L_1018339a;
    }
    t5 = arg_0x8 - 1u;
    t6 = arg_0x8;
    arg_0x8 = (uint32_t)(t5);
    if (t6 != 1u)
    {
        esi = esi + 0x10u;
        edi = edi + 4u;
        goto L_10183391;
    }
    d7 = xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (16)));
    d8 = xi_fr(pnx_fcw, x2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (32)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(0u));
    d9 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(0x3f800000u));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)((float)-xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 + d7) + d9)));
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (36))) + xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (20)))) + xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)((float)-d10));
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (40))) + xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (24)))) + xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)((float)-d11));
    return;
}
