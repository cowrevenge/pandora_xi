/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101399a0 */
#define XI_TYPED
#include "CTkHandOver_CTkHandOver_OnDestroyPrimitive_101399a0.h"
#include "CTkItemCtrl_CTkItemCtrl_DestroyMenu_1013a910.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMoneyCtrl_Close_10140e40.h"

/* not converted yet: TargetMenu_SetText */
#ifdef XI_JUDGE32
#include "TargetMenu_SetText_10150ce0.h"
#ifdef XI_STACK
#define TargetMenu_SetText(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(TargetMenu_SetText)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7)))
#else
#define TargetMenu_SetText(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(TargetMenu_SetText)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t TargetMenu_SetText(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define TargetMenu_SetText(sp, ...) (TargetMenu_SetText)(__VA_ARGS__)
#endif
/* not converted yet: YkWndItem_Close */
#ifdef XI_JUDGE32
#include "YkWndItem_Close_101f2600.h"
#ifdef XI_STACK
#define YkWndItem_Close(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(YkWndItem_Close)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6)))
#else
#define YkWndItem_Close(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(YkWndItem_Close)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t YkWndItem_Close(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define YkWndItem_Close(sp, ...) (YkWndItem_Close)(__VA_ARGS__)
#endif
uint32_t CTkHandOver_CTkHandOver_OnDestroyPrimitive(uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1036f718), in_esi, out_edx));
    t2 = (*out_edx);
    if ((*(&g_10662e98.f_8a8)) == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        ecx = *(&g_10662e98.f_8a8);
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        t3 = YkWndItem_Close(-4, ecx, 0u, 0u, 0u, in_esi, out_edx);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    if (g_1057847c != 0)
    {
        ecx = g_1057847c;
        *out_eax = eax;
        *out_edx = edx;
        t5 = TargetMenu_SetText(-12, ecx, 0u, 2u, eax, edx, in_esi, out_edx);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_eax = eax;
    *out_edx = edx;
    t7 = ((XI_AT(-4) CTkItemCtrl_CTkItemCtrl_DestroyMenu(eax, out_edx)), 0u);
    t8 = (*out_edx);
    *out_edx = t8;
    return (XI_AT(0) CTkMoneyCtrl_Close(0u, (struct o_10140e40_1 *)g_1057824c, t7, t8, in_esi, (struct o_10140e40_1 *)in_esi, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
}

#undef TargetMenu_SetText
#undef YkWndItem_Close

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHandOver_CTkHandOver_OnDestroyPrimitive(a0, a1, a2, a3, a4) (XI_SP(a2) CTkHandOver_CTkHandOver_OnDestroyPrimitive((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
