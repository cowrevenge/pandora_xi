/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10134d90 */
#define XI_TYPED
#include "EquipSetMenuSubA_OnKeyDown_step_Open_10134d90.h"
#include "Allocator_Generic_10311bfb.h"
#include "game_set_global_indirect_100e5e40.h"

/* not converted yet: FFwFontSubA_menu_mcresed */
#ifdef XI_JUDGE32
#include "FFwFontSubA_menu_mcresed_10135de0.h"
#ifdef XI_STACK
#define FFwFontSubA_menu_mcresed(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) ((uintptr_t)(uint32_t)(FFwFontSubA_menu_mcresed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define FFwFontSubA_menu_mcresed(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) ((uintptr_t)(uint32_t)(FFwFontSubA_menu_mcresed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t FFwFontSubA_menu_mcresed(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define FFwFontSubA_menu_mcresed(sp, ...) (FFwFontSubA_menu_mcresed)(__VA_ARGS__)
#endif
/* not converted yet: YkWndItem_Open */
#ifdef XI_JUDGE32
#include "YkWndItem_Open_101f23a0.h"
#ifdef XI_STACK
#define YkWndItem_Open(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14) (YkWndItem_Open)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#else
#define YkWndItem_Open(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14) (YkWndItem_Open)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#endif
#else
extern void YkWndItem_Open(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndItem_Open(sp, ...) (YkWndItem_Open)(__VA_ARGS__)
#endif
uint32_t EquipSetMenuSubA_OnKeyDown_step_Open(uintptr_t arg1, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10134d90_v6 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t2;
    struct o_100412b0_v747 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (arg1 != 0)
    {
        goto L_10134d9d;
    }
    return in_eax & 0xffffff00u;
L_10134d9d:;
    if (g_105781bc != 0)
    {
        eax = g_105781bc;
        goto L_10134daa;
    }
    eax = g_105781bc;
    return (uint32_t)eax & 0xffffff00u;
L_10134daa:;
    if (g_105781c8 != 0)
    {
        ecx = g_105781c8;
        edx = in_edx;
    }
    else
    {
        ecx = g_105781c8;
        *out_eax = eax;
        t1 = ((struct o_10134d90_v6 *)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x10u), out_eax, out_ecx, out_edx)));
        t2 = (*out_edx);
        if (t1 == 0)
        {
            edx = t2;
            ecx = 0u;
        }
        else
        {
            eax = (uintptr_t)t1;
            edx = t2;
            ((struct o_10134d90_v6 *)eax)->f_0 = (struct o_100412b0_v747 *)c_10333830;
            ecx = (uintptr_t)((struct o_10134d90_v6 *)eax);
        }
        g_105781c8 = (uintptr_t)((struct o_10134d90_v12 *)ecx);
    }
    *out_eax = (uintptr_t)((struct o_10134d90_v13 *)ecx)->f_0;
    *out_edx = edx;
    t3 = ((struct o_10134d90_v13 *)ecx)->f_0;
    t4 = XI_CALL_AT(-4, (uintptr_t)t3->f_58, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10134d90_v13 *)ecx), (uintptr_t)0u);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (YkWndItem_Open(-12, 0x0u, g_10663740, g_105781c8, in_df, in_ebp, in_ebx, in_edi, in_esi, in_zf, in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = g_105781bc;
    t9 = ((uint32_t)FFwFontSubA_menu_mcresed(-12, t8, arg1, 0u, 0u, edx, 0u, 0u, out_ecx, out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    t12 = (game_set_global_indirect((uintptr_t)c_10134d70), 0u);
    return (t12 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef FFwFontSubA_menu_mcresed
#undef YkWndItem_Open

/* the judge's shim includes this file and calls it with 32-bit words */
#define EquipSetMenuSubA_OnKeyDown_step_Open(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) EquipSetMenuSubA_OnKeyDown_step_Open((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
