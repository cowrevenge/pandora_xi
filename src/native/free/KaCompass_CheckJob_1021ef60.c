/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021ef60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaCompass_CheckJob_1021ef60.h"
#include "Menu_SetPanelMetrics_1021ee70.h"

void KaCompass_CheckJob(uint32_t arg1, uint32_t arg2, uint32_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
double d3;
    uint32_t ecx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    double x0;
    if ((uint8_t)arg1 == 0xdu)
    {
        loc_8 = xi_ld32(pnx_sp0 + (-8)) & 0xffffff00u;
        x0 = (double)(XI_GLOBAL(uint32_t, 0x10329a34u));
        goto L_1021ef87;
    }
    loc_8 = xi_ld32(pnx_sp0 + (-8)) & 0xffffff00u;
    x0 = (double)(XI_GLOBAL(uint32_t, 0x10329a34u));
    if ((uint8_t)arg2 != 0xdu)
    {
        loc_4 = 0x3f4ccccdu;
        goto L_1021ef97;
    }
L_1021ef87: ;
    loc_4 = 0x3f800000u;
    x0 = (double)(XI_GLOBAL(uint32_t, 0x1032961cu));
L_1021ef97: ;
    if ((uint8_t)arg1 - 6u > 0xau) goto L_1021efb3;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1021effcu + xi_ld8(XI_PTR(unsigned char *, 0x1021f004u + (uint8_t)arg1 - 6u)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1021efb3u: goto L_1021efb3;
    case 0x1021efd8u: ecx = arg2; goto L_1021efd8;
    default: XI_TRAP(0x1021efacu, "switch");
    }
    return;
L_1021efb3: ;
    if ((uint8_t)arg3 == 0u)
    {
        ecx = arg2;
        goto L_1021efdd;
    }
    if ((uint8_t)arg2 - 6u > 0xau)
    {
        ecx = (uint8_t)arg2;
        goto L_1021efdd;
    }
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x1021f010u + xi_ld8(XI_PTR(unsigned char *, 0x1021f018u + (uint8_t)arg2 - 6u)) * 4u));
    ecx = xi_ld8(XI_PTR(unsigned char *, 0x1021f018u + (uint8_t)arg2 - 6u));
    switch (t2 - XI_RD)
    {
    case 0x1021efd8u: goto L_1021efd8;
    case 0x1021efddu: goto L_1021efdd;
    default: XI_TRAP(0x1021efd1u, "switch");
    }
    return;
L_1021efd8: ;
    loc_8 = (loc_8 & 0xffffff00u) | 1u;
L_1021efdd: ;
    d3 = (double)(float)xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x103344b4u)));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (Menu_SetPanelMetrics(cow_f2bits(d3), loc_4, loc_8, loc_4, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    return;
}
