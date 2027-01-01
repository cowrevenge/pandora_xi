/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10001d90 */
#define XI_TYPED
#include "AppMainLoop_ForwardMouseMove_10001d90.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "CTkMouse_OnMouseMove_10124640.h"
#include "FontGlyphCache_AddToCounter_1025e230.h"

uint32_t AppMainLoop_ForwardMouseMove(uint32_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1007eb60_v100 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_1007eb60_v100 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t edx;
    int64_t q3;
    int64_t q6;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t7;
    uintptr_t t8;
    *out_edx = in_edx;
    t1 = CTkMenuMng_HaveActiveWindow((uintptr_t)(&g_10621838), &reg_ecx);
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        edx = t2;
        goto L_10001dd8;
    }
    edx = t2;
    l_8.f_0 = 0u;
    ((struct o_10002780_0 *)&l_8.f_4)->f_0 = 0u;
    q3 = (int64_t)cow_muls(0x88888889u, (uint32_t)((int16_t)arg1));
    t4 = (uint32_t)(((int32_t)(cow_qhi(q3) + ((uint32_t)((int16_t)arg1)))) >> 6u);
    t5 = t4 + (t4 >> 0x1fu);
    l_c.f_0 = t5;
    l_10.f_0 = (uintptr_t)(&l_8);
    ((XI_AT(-20) CTkMouse_OnMouseMove((struct o_10124640_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), (struct o_10124640_1 *)(&l_8), t5, t4 >> 0x1fu, reg_ebx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    return reg_eax;
L_10001dd8:;
    q6 = (int64_t)cow_muls(0x88888889u, (uint32_t)((int16_t)arg1));
    t7 = (uint32_t)(((int32_t)(cow_qhi(q6) + ((uint32_t)((int16_t)arg1)))) >> 6u);
    t8 = t7 + (t7 >> 0x1fu);
    l_c.f_0 = t8;
    FontGlyphCache_AddToCounter(t8);
    return reg_eax;
}

#undef l_10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define AppMainLoop_ForwardMouseMove(a0, a1, a2, a3) (XI_SP(a2) AppMainLoop_ForwardMouseMove((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
