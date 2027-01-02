/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10202440 */
#define XI_TYPED
#include "YkPartyListBase_DrawRollPoint_10202440.h"
#include "CTkLoot_GetCurLootSlotNo_1013f000.h"
#include "YkCommon_MeasureText_101c9550.h"
#include "YkWndSearchMain_fn_10201eb0_10201eb0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_101c9780.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void YkPartyListBase_DrawRollPoint(struct o_10202440_0 *self, uintptr_t arg1, uintptr_t arg2, struct o_10202440_3 *arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10002f00_r *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10002f00_r l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (CTkLoot_GetCurLootSlotNo((struct o_1013f000_0 *)g_10578214, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (((uint16_t)t1) == 0xffffu)
    {
        ebx = in_ebx;
        ebp = in_ebp;
    }
    else
    {
        edx = t2;
        esi = t1;
        l_14.f_0 = in_ebx;
        l_18.f_0 = in_ebp;
        l_1c.f_0 = 0u;
        l_20.f_0 = 0u;
        l_24.f_0 = 0x80808080u;
        t3 = ((uint32_t)((int16_t)arg2)) + 2u;
        l_28.f_0 = t3;
        t4 = ((uint32_t)((int16_t)arg1)) - 0x1cu;
        l_2c.f_0 = t4;
        *out_edx = edx;
        t5 = self->f_34;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-48) YmMenuShape_Draw(0u, t5, 0u, t4, t3, 0x80808080u, (*out_ebp), (*out_ebx), reg_edi, (*out_edx), reg_esi, in_fswx, (*out_ebp), (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t6 = (*out_ecx);
        t7 = (*out_edx);
        l_1c.f_0 = (uintptr_t)arg3;
        *out_eax = (uintptr_t)arg3;
        *out_edx = t7;
        t8 = arg3->a_3c[(uint16_t)esi];
        t9 = YkWndSearchMain_fn_10201eb0((uintptr_t)arg3);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if (((uint8_t)t9) != 0u)
        {
            eax = t9;
            ecx = t10;
            goto L_102024aa;
        }
        eax = t9;
        ecx = t10;
        edx = t11;
        esi = t8;
        if (((uint16_t)esi) != 0xffffu)
        {
            goto L_102024be;
        }
    L_102024aa:;
        l_1c.f_0 = (uintptr_t)(&g_1038541c);
        l_20.f_0 = (uintptr_t)(&l_8);
        *out_ecx = ecx;
        *out_edx = (uintptr_t)(&l_8);
        {
            l_18.f_0 = l_18.f_0;
            l_14.f_0 = l_14.f_0;
            l_10.f_0 = l_10.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-36, 0x0u, (*out_ecx), (uintptr_t)(&l_8), (uintptr_t)(&g_1038541c), (*out_ebp), (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_8), (uintptr_t)(&g_1038541c)));
        }
        t16 = (*out_ecx);
        t17 = (*out_edx);
        ecx = t16;
        edx = t17;
    L_102024ed:;
        l_1c.f_0 = (uintptr_t)(&l_8);
        *out_eax = (uintptr_t)(&l_8);
        {
            l_18.f_0 = l_18.f_0;
            l_14.f_0 = l_14.f_0;
            t18 = (XI_AT(-32) YkCommon_MeasureText(0u, (uintptr_t)((void *)(*out_ecx)), (*out_eax), (*out_ebx), reg_edi, reg_esi, (*out_ebx), reg_edi, reg_esi, (uintptr_t)(&l_8), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        l_20.f_0 = 0x80808080u;
        t19 = ((uint32_t)t18 + 1u) - ((uint32_t)(((int32_t)((uint32_t)t18 + 1u)) >> 0x1fu));
        l_24.f_0 = (uintptr_t)(&l_8);
        l_28.f_0 = (uint32_t)((uint32_t)arg2 + 2u);
        t20 = ((uint32_t)arg1 - ((uint32_t)(((int32_t)t19) >> 1u))) - 0xfu;
        l_2c.f_0 = t20;
        {
            l_1c.f_0 = (uintptr_t)(&l_8);
            l_18.f_0 = l_18.f_0;
            l_14.f_0 = l_14.f_0;
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-48) draw_string(t20, (uint32_t)arg2 + 2u, (uintptr_t)(&l_8), 0x80808080u, (*out_ebp), (*out_ebx), reg_edi, reg_esi, in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        ebx = l_14.f_0;
        ebp = l_18.f_0;
    }
    *out_ebx = ebx;
    *out_ebp = ebp;
    return;
L_102024be:;
    if (((uint16_t)esi) != 0u)
    {
        l_1c.f_0 = (uint32_t)((uint32_t)((int16_t)esi));
        l_20.f_0 = (uintptr_t)(&g_10385290);
        l_24.f_0 = (uintptr_t)(&l_8);
        *out_ecx = (uint32_t)((int16_t)esi);
        *out_edx = (uintptr_t)(&l_8);
        {
            l_1c.f_0 = (uint32_t)((uint32_t)((int16_t)esi));
            l_18.f_0 = l_18.f_0;
            l_14.f_0 = l_14.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-40, 0x0u, (*out_ecx), (uintptr_t)(&l_8), (uintptr_t)(&g_10385290), (*out_ebp), (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_8), (uintptr_t)(&g_10385290)));
        }
        t14 = (*out_ecx);
        t15 = (*out_edx);
        ecx = t14;
        edx = t15;
    }
    else
    {
        l_1c.f_0 = (uintptr_t)(&g_10362054);
        l_20.f_0 = (uintptr_t)(&l_8);
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_18.f_0 = l_18.f_0;
            l_14.f_0 = l_14.f_0;
            l_10.f_0 = l_10.f_0;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-36, 0x0u, (*out_ecx), (uintptr_t)(&l_8), (uintptr_t)(&g_10362054), (*out_ebp), (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_8), (uintptr_t)(&g_10362054)));
        }
        t12 = (*out_ecx);
        t13 = (*out_edx);
        ecx = t12;
        edx = t13;
    }
    goto L_102024ed;
    return;
}

#undef fn_10312031
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkPartyListBase_DrawRollPoint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a11) YkPartyListBase_DrawRollPoint((struct o_10202440_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10202440_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
