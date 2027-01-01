/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ebd10 */
#define XI_TYPED
#include "YkWndFriendMenuStat_OnKeyDown_101ebd10.h"
#include "POLSTAT_OnlineStatSet_100f7a90.h"
#include "YmSePlayBeep_10037c50.h"
#include "gcConfSet2_100e46a0.h"

uintptr_t YkWndFriendMenuStat_OnKeyDown(void *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_10663684 == 0)
    {
        eax = g_10663684;
        edx = in_edx;
        goto L_101ebd6e;
    }
    eax = g_10663684;
    if (((uint16_t)arg1) != 5u)
    {
        edx = in_edx;
        goto L_101ebd6e;
    }
    if (((int16_t)arg2) >= 5)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)arg2);
        goto L_101ebd69;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)arg2);
    t1 = (uint32_t)((int8_t)g_10381fc7[(int32_t)((uint32_t)((int16_t)((uint32_t)eax)))]);
    *out_eax = t1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = POLSTAT_OnlineStatSet(t1, (*out_eax), out_ecx, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (g_10381fc7[(int32_t)((uint32_t)((int16_t)((uint32_t)eax)))] != 1u)
    {
        eax = ((uint32_t)t2 & 0xffffff00u) | g_10381fc7[(int32_t)((uint32_t)((int16_t)((uint32_t)eax)))];
        ecx = t3;
        edx = t4;
        goto L_101ebd5a;
    }
    eax = ((uint32_t)t2 & 0xffffff00u) | g_10381fc7[(int32_t)((uint32_t)((int16_t)((uint32_t)eax)))];
    ecx = t3;
    edx = t4;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t5 = (uint32_t)gcConfSet2(1u, 1u, &pnx_callee_eax, out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_101ebd5a:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t7 = (uint32_t)gcConfSet2(1u, 0u, &pnx_callee_eax, out_ecx);
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_101ebd69:;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t9 = (XI_AT(-4) YmSePlayBeep((void **)self, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
L_101ebd6e:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMenuStat_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndFriendMenuStat_OnKeyDown((void *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
