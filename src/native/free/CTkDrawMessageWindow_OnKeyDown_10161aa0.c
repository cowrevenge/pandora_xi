/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161aa0 */
#define XI_TYPED
#include "CTkDrawMessageWindow_OnKeyDown_10161aa0.h"
#include "CTkMenuMng_CTkMenuMng_ResetCurMCD_1015e830.h"

/* not converted yet: CTkMenuMng_CreateDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#ifdef XI_STACK
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t CTkMenuMng_CreateDrawMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuMng_CreateDrawMenu(sp, ...) (CTkMenuMng_CreateDrawMenu)(__VA_ARGS__)
#endif
/* not converted yet: CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a */
#ifdef XI_JUDGE32
#include "CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a_10162f00.h"
#ifdef XI_STACK
#define CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a(sp, a0, a1, a2, a4, a5, a6) (CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a(sp, a0, a1, a2, a4, a5, a6) (CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a(sp, ...) (CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a)(__VA_ARGS__)
#endif
uintptr_t CTkDrawMessageWindow_OnKeyDown(void *self, uint32_t arg1, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t2;
    struct o_10161aa0_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    struct o_10061240_v23 *t6;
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
    t1 = (XI_AT(-12) CTkMenuMng_CTkMenuMng_ResetCurMCD((struct o_1015dbb0_0 *)(&g_10621838), 0u, (uintptr_t)(&g_10621838), out_eax));
    t2 = (uint32_t)(*out_edx);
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
        ecx = (uintptr_t)g_105781d4;
        *out_eax = (uintptr_t)(*((struct o_10161aa0_t3 **)ecx));
        *out_edx = in_edx;
        t3 = *((struct o_10161aa0_t3 **)ecx);
        t4 = XI_CALL_AT(-4, (uintptr_t)t3->f_4c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10161aa0_t3 **)ecx));
        t5 = (uint32_t)(*out_edx);
        eax = t4;
        edx = t5;
    }
    if (g_105781d8 != 0)
    {
        ecx = (uintptr_t)g_105781d8;
        *out_edx = (uintptr_t)((struct o_10136f00_v18 *)ecx)->f_0;
        t6 = ((struct o_10136f00_v18 *)ecx)->f_0;
        XI_CALL_AT(-4, (uintptr_t)t6->f_4c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10136f00_v18 *)ecx));
        t7 = (*out_edx);
        edx = t7;
    }
    *out_edx = edx;
    t8 = CTkMenuMng_CreateDrawMenu(-20, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_1036f96c), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_1036f96c), 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_1036f96c), 1u, 0u);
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
        ((struct o_10079810_v26 *)t10)->f_54 = (uint8_t)1u;
        *out_eax = t10;
        t11 = (CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a(-12, 0u, 0u, edx, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
L_10161b07:;
    *out_edx = edx;
    return eax;
}

#undef CTkMenuMng_CreateDrawMenu
#undef CTkDrawMessageWindow_CTkDrawMessageWindow_wraps_OpenOrCloseByFlag_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkDrawMessageWindow_OnKeyDown((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
