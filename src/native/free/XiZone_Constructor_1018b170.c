/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018b170 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiZone_Constructor_1018b170.h"
#include "Time_Normalize_1018bc40.h"
#include "XiDateTime_ctor_v_1018bbb0.h"
#include "XiZone_XiZone_SetPtr1D8FromTable_1018bae0.h"
#include "ZoneMap_SetRecord_101880c0.h"
#include "ZoneMap_SetVtableApplyRecord_10187380.h"

void XiZone_Constructor(struct o_1018b170_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (uint32_t)(*out_esi);
        t1 = (ZoneMap_SetVtableApplyRecord((struct o_10187380_0 *)param_1, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t3 = XiDateTime_ctor_v((struct o_100013c0_t3 *)(&param_1->f_1c8));
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
    param_1->a_0[0].f_0 = (uintptr_t)c_10336838;
    g_1065cb08 = 0u;
    param_1->f_1c4 = 0u;
    param_1->f_1ce = (uint8_t)0u;
    *out_edx = (uint32_t)edx;
    Time_Normalize((struct o_10005a40_v6732 *)(&param_1->f_1c8), 0xffffffffu, (*out_eax), (*out_edx), out_edx);
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    ecx = t5;
    edx = t6;
    param_1->f_1cc = (uint16_t)0u;
    param_1->f_1d0 = 0x422c0000u;
    param_1->f_1d4 = 0u;
    param_1->f_1c0 = (uintptr_t)param_1;
    param_1->f_1ac = 0u;
    param_1->a_0[0].f_4 = 0u;
    t7 = g_1065ca58.f_0;
    *((uint32_t *)&g_1065ca58.p_8) = 0u;
    t8 = (t7 & 0xffffff00u) | (t7 & 0xfcu);
    g_1065ca58.f_0 = t8;
    *((uint8_t *)&g_1065ca58.p_c) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_d) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_e) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_f) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_10) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_11) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_12) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_13) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_14) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_15) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_16) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_17) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_18) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_19) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_1a) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_1b) = (uint8_t)0x80u;
    *(&g_1065ca58.a_1c[0]) = 0x42c80000u;
    *(&g_1065ca58.a_1c[1]) = 0x42a00000u;
    *(&g_1065ca58.a_1c[2]) = 0x3f800000u;
    *((uint8_t *)&g_1065ca58.p_2c) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_2d) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_2e) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_2f) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_30) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_31) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_32) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_33) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_34) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_35) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_36) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_37) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_38) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_39) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_3a) = (uint8_t)0x80u;
    *((uint8_t *)&g_1065ca58.p_3b) = (uint8_t)0x80u;
    *(uintptr_t *)(r_1065ca58 + XI_BY(0x3c, 0x48)) = 0x42c80000u;
    *((uint32_t *)&g_1065ca58.p_40) = 0x42a00000u;
    *((uint32_t *)&g_1065ca58.p_44) = 0x3f800000u;
    *((uint8_t *)&g_1065ca58.p_4c) = (uint8_t)0u;
    *((uint8_t *)&g_1065ca58.p_4d) = (uint8_t)0u;
    *((uint8_t *)&g_1065ca58.p_4e) = (uint8_t)0u;
    *((uint8_t *)&g_1065ca58.p_4f) = (uint8_t)0x80u;
    *((uint32_t *)&g_1065ca58.p_50) = 0x42a00000u;
    *((uint32_t *)&g_1065ca58.p_54) = 0x42a00000u;
    *((uint32_t *)&g_1065ca58.p_58) = 0x42c80000u;
    *((uint8_t *)&g_1065ca58.p_5c) = (uint8_t)1u;
    *((uint8_t *)&g_1065ca58.p_5d) = (uint8_t)1u;
    g_1065cab6 = (uint8_t)0u;
    g_1065cab8 = (uint8_t)0x80u;
    g_1065cab9 = (uint8_t)0x80u;
    g_1065caba = (uint8_t)0x80u;
    g_1065cabb = (uint8_t)0x80u;
    g_1065cabc = 0u;
    *out_eax = (t8 & 0xffffff00u) | 0x80u;
    *out_edx = (uint32_t)edx;
    t9 = ZoneMap_SetRecord((struct o_101880c0_0 *)param_1, (uintptr_t)(&g_1065ca58), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    XiZone_XiZone_SetPtr1D8FromTable((struct o_1018bae0_0 *)param_1, 0u);
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiZone_Constructor(a0, a1, a2, a3, a4, a5) XiZone_Constructor((struct o_1018b170_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
