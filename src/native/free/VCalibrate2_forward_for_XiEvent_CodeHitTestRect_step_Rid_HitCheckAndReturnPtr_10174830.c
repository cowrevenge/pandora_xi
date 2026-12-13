/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10174830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_forward_for_XiEvent_CodeHitTestRect_step_Rid_HitCheckAndReturnPtr_10174830.h"
#include "KO_Rid_HitCheckAndReturnPtr_101768a0.h"

uint32_t VCalibrate2_forward_for_XiEvent_CodeHitTestRect_step_Rid_HitCheckAndReturnPtr(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edi, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t esi;
    double loc_1c_f;
    double loc_20_f;
    double loc_24_f;
    double loc_28_f;
    double loc_2c_f;
    double loc_30_f;
    uint32_t t14;
;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_edi));
    d1 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4));
    xi_stf32(pnx_sp0 + (-56), (float)((float)d1));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-60), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    d2 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8));
    xi_stf32(pnx_sp0 + (-52), (float)((float)d2));
    d3 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8));
    xi_stf32(pnx_sp0 + (-16), (float)((float)d3));
    d4 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0))) + xi_fr(pnx_fcw, d2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (32)))) + xi_fr(pnx_fcw, d1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (16)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (48)));
    xi_stf32(pnx_sp0 + (-36), (float)((float)d4));
    d5 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4))) + xi_fr(pnx_fcw, d2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (36)))) + xi_fr(pnx_fcw, d1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (20)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (52)));
    xi_stf32(pnx_sp0 + (-32), (float)((float)d5));
    d6 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (40))) + xi_fr(pnx_fcw, d1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (24)))) + xi_fr(pnx_fcw, cow_bits2f(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (56)));
    xi_stf32(pnx_sp0 + (-28), (float)((float)d6));
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4));
    d8 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0))) + xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (32)))) + xi_fr(pnx_fcw, d7 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (16)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (48)));
    xi_stf32(pnx_sp0 + (-48), (float)((float)d8));
    d9 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4))) + xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (36)))) + xi_fr(pnx_fcw, d7 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (20)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (52)));
    xi_stf32(pnx_sp0 + (-44), (float)((float)d9));
    d10 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (40))) + xi_fr(pnx_fcw, d7 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (24)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (56)));
    xi_stf32(pnx_sp0 + (-40), (float)((float)d10));
    d11 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)) - cow_bits2f(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d11));
    d12 = (double)(float)xi_fr(pnx_fcw, d7 - d1);
    xi_stf32(pnx_sp0 + (-8), (float)((float)d12));
    d13 = (double)(float)xi_fr(pnx_fcw, d3 - d2);
    xi_stf32(pnx_sp0 + (-4), (float)((float)d13));
    if ((xi_fsw(d8, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d8, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        loc_24_f = d4;
        loc_20_f = d5;
        loc_1c_f = d6;
        goto L_101749ac;
    }
    eax = xi_fsw(d8, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 0u, in_fswx) & 0x100u;
    loc_24_f = d4;
    loc_20_f = d5;
    loc_1c_f = d6;
    loc_30_f = d8;
    loc_2c_f = d9;
    loc_28_f = d10;
    if (!(loc_30_f <= (double)(XI_GLOBAL(uint32_t, 0x10329a08u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_30_f, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 0u, in_fswx);
        goto L_101749ac;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_30_f, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 0u, in_fswx);
    if ((xi_fsw(loc_2c_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(loc_2c_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_101749ac;
    }
    eax = xi_fsw(loc_2c_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 0u, in_fswx) & 0x100u;
    if (!(loc_2c_f <= (double)(XI_GLOBAL(uint32_t, 0x10329a08u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_2c_f, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 0u, in_fswx);
        goto L_101749ac;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_2c_f, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 0u, in_fswx);
    if ((xi_fsw(loc_28_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(loc_28_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_101749ac;
    }
    eax = xi_fsw(loc_28_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 0u, in_fswx) & 0x100u;
    if (!(loc_28_f <= (double)(XI_GLOBAL(uint32_t, 0x10329a08u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_28_f, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 0u, in_fswx);
        goto L_101749ac;
    }
    return 1u;
L_101749ac: ;
    if ((xi_fsw(loc_24_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u) goto L_10174a25;
    eax = xi_fsw(loc_24_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 0u, in_fswx) & 0x100u;
    if (!(loc_24_f <= (double)(XI_GLOBAL(uint32_t, 0x10329a08u)))) goto L_10174a25;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_24_f, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 0u, in_fswx);
    if ((xi_fsw(loc_20_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u) goto L_10174a25;
    eax = xi_fsw(loc_20_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 0u, in_fswx) & 0x100u;
    if (!(loc_20_f <= (double)(XI_GLOBAL(uint32_t, 0x10329a08u)))) goto L_10174a25;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_20_f, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 0u, in_fswx);
    if ((xi_fsw(loc_1c_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u) goto L_10174a25;
    eax = xi_fsw(loc_1c_f, (double)(XI_GLOBAL(uint32_t, 0x1032a3d0u)), (*pnx_top), 0u, in_fswx) & 0x100u;
    if (!(loc_1c_f <= (double)(XI_GLOBAL(uint32_t, 0x10329a08u)))) goto L_10174a25;
L_10174a18: ;
    return 1u;
L_10174a25: ;
    esi = 0x10376bc0u;
L_10174a2a: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-68)));
    t14 = KO_Rid_HitCheckAndReturnPtr((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), esi, 0u, 0u, 0u, esi, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    if (t14 != 0u) goto L_10174a18;
    eax = t14;
    if ((int32_t)(esi + 0x1cu) < (int32_t)0x10376c68u)
    {
        esi = esi + 0x1cu;
        goto L_10174a2a;
    }
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    return eax;
    return eax;
}
