/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161aa0 */
#define XI_TYPED
#include "CTkDrawMessageWindow_OnKeyDown_10161aa0.h"
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a_10162f00.h"
#include "CTkMenuMng_CTkMenuMng_ResetCurMCD_1015e830.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

uintptr_t CTkDrawMessageWindow_OnKeyDown(void *self, uint32_t arg1, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    struct o_10161aa0_v16 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_10161ac0;
    }
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = in_edx;
        goto L_10161b07;
    }
    *out_eax = ((uint32_t)((int16_t)arg1)) - 6u;
    *out_edx = in_edx;
    {
        l_8.f_0 = 0u;
        t1 = (XI_AT(-12) CTkMenuMng_CTkMenuMng_ResetCurMCD((struct o_1015dbb0_0 *)(&g_10621838), (*out_eax), (uintptr_t)(&g_10621838), &pnx_callee_eax));
    }
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_10161ac0:;
    if (g_105781d4 == 0)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 5u;
        edx = in_edx;
    }
    else
    {
        ecx = g_105781d4;
        *out_eax = ecx->f_0;
        *out_edx = in_edx;
        t3 = ecx->f_0;
        t4 = XI_CALL_AT(-4, (uintptr_t)((struct o_10127c00_t32 *)t3)->f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    if (g_105781d8 != 0)
    {
        ecx = g_105781d8;
        *out_edx = ecx->f_0;
        t6 = ecx->f_0;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10127c00_t32 *)t6)->f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
        t7 = (*out_edx);
        edx = t7;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1036f96c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_edx);
    if (t8 == 0)
    {
        eax = t8;
        edx = t9;
    }
    else
    {
        edx = t9;
        t10 = g_1057876c;
        ((struct o_10020ba0_v258 *)t10)->f_54 = (uint8_t)1u;
        *out_eax = t10;
        t11 = ((XI_AT(-12) CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a(0u, reg_ebx, edx, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
L_10161b07:;
    *out_edx = edx;
    return eax;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkDrawMessageWindow_OnKeyDown((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
