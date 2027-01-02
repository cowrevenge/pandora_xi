/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102071e0 */
#define XI_TYPED
#include "YkWndItemCtrlCrystal_Yesno_102071e0.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "gcMyroomPlantAddSet_100f0da0.h"

uintptr_t YkWndItemCtrlCrystal_Yesno(uint32_t pnx_entry, struct o_100eafc0_v8 *arg1, uint32_t arg2, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_102071f6;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_10207224;
        default:
            break;
    }
    *out_eax = ((struct o_10206cd0_v15 *)g_10664428)->f_0;
    *out_edx = in_edx;
    t1 = ((struct o_10206cd0_v15 *)g_10664428)->f_0;
    t2 = XI_CALL_AT(-4, (uintptr_t)((struct o_101d3bf0_t3 *)t1)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)g_10664428, (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    if (((uint8_t)arg2) == 0u)
    {
        eax = ((uint32_t)t2 & 0xffffff00u) | ((uint8_t)arg2);
        edx = t3;
    }
    else
    {
        eax = ((uint32_t)t2 & 0xffffff00u) | ((uint8_t)arg2);
        edi = t2;
    E_102071f6:;
        t4 = ((uint32_t)eax & 0xffff0000u) | arg1->f_0;
        t5 = (t4 & 0xffffff00u) | arg1->f_2;
        t6 = (t5 & 0xffff0000u) | ((struct o_10135190_8 *)((struct o_101d3380_v442 *)g_10664420)->f_c)->f_0;
        t7 = ((uint32_t)((struct o_101d3380_v442 *)g_10664420)->f_c & 0xffffff00u) | ((struct o_10135190_8 *)((struct o_101d3380_v442 *)g_10664420)->f_c)->f_2;
        *out_eax = ((struct o_101d3380_v442 *)g_10664420)->f_0;
        *out_edx = t7;
        t8 = ((struct o_101d3380_v442 *)g_10664420)->f_0;
        t9 = g_10664420;
        t10 = XI_CALL_AT(-8, (uintptr_t)((struct o_101d3bf0_t3 *)t8)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 5u, (uintptr_t)t7, (uintptr_t)t6, (uintptr_t)edi, (uintptr_t)t5, (uintptr_t)t4);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        *out_edx = t12;
        {
            l_8.f_0 = in_esi;
            t13 = gcMyroomPlantAddSet(edi, t5, t4, t10, t7, t6, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
        }
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
E_10207224:;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-12) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, g_10664420, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_zf, (struct o_101f23a0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t15 = (uint32_t)((int16_t)((struct o_101d3380_v442 *)g_10664420)->f_a);
    t16 = g_10664420;
    t17 = (XI_AT(-16) YkWndList_SetCurPos(g_10663740, t15, 0u, in_df, t15, reg_ebp, reg_ebx, (*out_edi), t16, (*out_esi), 0u, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t18 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t18;
    return t17;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlCrystal_Yesno(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a12) YkWndItemCtrlCrystal_Yesno(((a0) == 0x102071f6u ? 1u : (a0) == 0x10207224u ? 2u : 0u), (struct o_100eafc0_v8 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
