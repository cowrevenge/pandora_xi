/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101815d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_IsTargetAheadKind9_101815d0.h"
#include "VCalibrate2_fn_10181210_10181210.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "ZoneMapLoad_SegmentHitWithObjects_1016b1d0.h"
#include "ZoneMap_GetTargetGroundKindByte_get_member_helper_10168fc0.h"
#include "dbg_draw_1016c060.h"

uint32_t ZoneMap_IsTargetAheadKind9(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[284];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 244;
double d10;
    double d11;
    double d12;
    double d16;
    double d17;
    double d18;
    double d19;
    double d22;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-184), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-216), xi_ld32(pnx_sp0 + (-188)));
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, edx, &pnx_callee_eax, &pnx_callee_edx);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        goto L_10181922;
    }
    eax = t1;
    edx = t2;
    esi = t1;
    if ((XI_GLOBAL(uint8_t, 0x1065ca30u)) == 0u) goto L_10181602;
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1065ca30u));
    return (eax & 0xffffff00u) | 1u;
L_10181602: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
    t4 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (444))))(esi);
    t5 = xi_ld32(XI_PTR(unsigned char *, t4) + (4));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t5));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-168), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, t4) + (8));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t6));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-180), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t6));
    *out_eax = t6;
    t7 = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
    t8 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (448))))(esi);
    t9 = xi_ld32(XI_PTR(unsigned char *, t8) + (4));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x3f800000u));
    d10 = (double)(float)xi_fr(pnx_fcw, cos(cow_bits2f(t9)));
    xi_stf32(pnx_sp0 + (-144), (float)((float)d10));
    d11 = xi_fr(pnx_fcw, sin(cow_bits2f(t9)));
    xi_stf32(pnx_sp0 + (-136), (float)((float)(double)(float)-d11));
    xi_stf32(pnx_sp0 + (-112), (float)((float)(double)(float)d11));
    d12 = (double)(float)xi_fr(pnx_fcw, cos(cow_bits2f(t9)));
    xi_stf32(pnx_sp0 + (-104), (float)((float)d12));
    (dbg_draw((uint32_t)(uintptr_t)(pnx_sp0 + (-80)), (uint32_t)(uintptr_t)(pnx_sp0 + (-80)), (uint32_t)(uintptr_t)(pnx_sp0 + (-144)), 0u, 0u, esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-80)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x3f800000u));
    t13 = xi_ld32(pnx_sp0 + (-168));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t13));
    t14 = xi_ld32(pnx_sp0 + (-164));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t14));
    t15 = xi_ld32(pnx_sp0 + (-160));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-200)));
    (dbg_draw((uint32_t)(uintptr_t)(pnx_sp0 + (-80)), (uint32_t)(uintptr_t)(pnx_sp0 + (-80)), (uint32_t)(uintptr_t)(pnx_sp0 + (-144)), 0u, 0u, esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-80)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    d16 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(0u) * (double)(XI_GLOBAL(float, 0x1035818cu))) + xi_fr(pnx_fcw, cow_bits2f(0u) * (double)(XI_GLOBAL(float, 0x103295d8u)))) + xi_fr(pnx_fcw, cow_bits2f(0x3f800000u) * (double)(XI_GLOBAL(float, 0x1032a3a0u)))) + cow_bits2f(0u));
    xi_stf32(pnx_sp0 + (-156), (float)((float)d16));
    d17 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(0x3f800000u) * (double)(XI_GLOBAL(float, 0x1035818cu))) + xi_fr(pnx_fcw, cow_bits2f(0u) * (double)(XI_GLOBAL(float, 0x103295d8u)))) + xi_fr(pnx_fcw, cow_bits2f(0u) * (double)(XI_GLOBAL(float, 0x1032a3a0u)))) + cow_bits2f(0u));
    xi_stf32(pnx_sp0 + (-152), (float)((float)d17));
    d18 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(0u) * (double)(XI_GLOBAL(float, 0x1035818cu))) + xi_fr(pnx_fcw, cow_bits2f(0x3f800000u) * (double)(XI_GLOBAL(float, 0x103295d8u)))) + xi_fr(pnx_fcw, cow_bits2f(0u) * (double)(XI_GLOBAL(float, 0x1032a3a0u)))) + cow_bits2f(0u));
    xi_stf32(pnx_sp0 + (-148), (float)((float)d18));
    d19 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-164)) - (double)(XI_GLOBAL(float, 0x1032961cu)));
    xi_stf32(pnx_sp0 + (-164), (float)((float)d19));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-188)));
    t20 = (uint32_t)(uintptr_t)(ZoneMapLoad_SegmentHitWithObjects(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x178u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x178u), in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, edx, esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    if ((uint8_t)t20 != 0u)
    {
        eax = t20;
        goto L_10181922;
    }
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0x42c80000u));
    t21 = xi_ld32(pnx_sp0 + (-148));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    d22 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-152)) - (double)(XI_GLOBAL(float, 0x1032961cu)));
    xi_stf32(pnx_sp0 + (-204), (float)((float)d22));
    t23 = xi_ld32(pnx_sp0 + (-156));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t23));
    *out_eax = t23;
    *out_edx = t21;
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
    t24 = (uint32_t)(uintptr_t)(VCalibrate2_fn_10181210((struct VCalibrate2 *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t23, cow_f2bits(d22), t21, 0x42c80000u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0u, 0u, edx, esi, 0u, cow_f2bits(d22), 0x42c80000u, &pnx_callee_st, &pnx_callee_top, 0u));
    t25 = machine_edx;
    if ((uint8_t)t24 == 0u)
    {
        eax = t24;
        goto L_10181922;
    }
    eax = t24;
    edx = t25;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
    t26 = (uint32_t)(uintptr_t)((ZoneMap_GetTargetGroundKindByte_get_member_helper((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x178u), &pnx_callee_eax), 0u));
    if (t26 != 9u)
    {
        eax = t26;
        goto L_10181922;
    }
    eax = t26;
    *out_esi = xi_ld32(pnx_sp0 + (-184));
    *out_edi = xi_ld32(pnx_sp0 + (-188));
    return (eax & 0xffffff00u) | 1u;
L_10181922: ;
    return eax & 0xffffff00u;
    return eax;
}
