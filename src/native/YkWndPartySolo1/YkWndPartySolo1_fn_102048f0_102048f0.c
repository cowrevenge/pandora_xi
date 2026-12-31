/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102048f0 */
#define XI_TYPED
#include "YkWndPartySolo1_fn_102048f0_102048f0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "menu_holdtime_fn_10210fc0_10210fc0.h"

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
uintptr_t YkWndPartySolo1_fn_102048f0(uint32_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (g_10664520 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = g_10664520;
        if (((struct o_1012cae0_v14 *)ecx)->f_14 == (uintptr_t)c_10204a50)
        {
            eax = ((struct o_1012cae0_v14 *)ecx)->f_14;
            goto L_1020490b;
        }
        eax = ((struct o_1012cae0_v14 *)ecx)->f_14;
        if (eax != (uintptr_t)c_10204aa0)
        {
            edx = in_edx;
            goto L_10204912;
        }
    L_1020490b:;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = (XI_AT(-8) menu_holdtime_fn_10210fc0(0u, (struct o_10210fc0_1 *)ecx, 0u, edx, in_esi, (struct o_10210fc0_1 *)in_esi, 0u, out_edx, &pnx_callee_esi));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
L_10204912:;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385474), 0u, out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = TargetMenu_SetText(-12, g_1057847c, 0u, 2u, eax, edx, 0u, out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
}

#undef TargetMenu_SetText

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartySolo1_fn_102048f0(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndPartySolo1_fn_102048f0((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
