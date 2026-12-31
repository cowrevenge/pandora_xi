/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102375a0 */
#define XI_TYPED
#include "CIwRaceMenu_DispRace_102375a0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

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
void CIwRaceMenu_DispRace(struct o_102375a0_0 *param_1, uintptr_t param_2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_edi = (*out_ecx);
    *out_eax = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103880b4), in_esi, out_edx));
    *out_eax = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103880a0), in_esi, out_edx));
    *out_eax = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1038808c), in_esi, out_edx));
    *out_eax = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388078), in_esi, out_edx));
    *out_eax = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388064), in_esi, out_edx));
    *out_eax = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388050), in_esi, out_edx));
    *out_eax = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1038803c), in_esi, out_edx));
    *out_eax = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10388028), in_esi, out_edx));
    switch ((uint32_t)param_2)
    {
        case 0:
            *out_eax = CTkMenuMng_CreateDrawMenu(-24, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_10621838), (uintptr_t)(&g_103880b4), 1u, 0u, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_103880b4), 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_103880b4), 1u, 0u);
            param_1->a_0[0].f_1c = param_2;
            return;
        case 1:
            *out_eax = CTkMenuMng_CreateDrawMenu(-24, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_10621838), (uintptr_t)(&g_103880a0), 1u, 0u, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_103880a0), 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_103880a0), 1u, 0u);
            param_1->a_0[0].f_1c = param_2;
            return;
        case 2:
            *out_eax = CTkMenuMng_CreateDrawMenu(-24, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_10621838), (uintptr_t)(&g_1038808c), 1u, 0u, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_1038808c), 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_1038808c), 1u, 0u);
            param_1->a_0[0].f_1c = param_2;
            return;
        case 3:
            *out_eax = CTkMenuMng_CreateDrawMenu(-24, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_10621838), (uintptr_t)(&g_10388078), 1u, 0u, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_10388078), 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_10388078), 1u, 0u);
            param_1->a_0[0].f_1c = param_2;
            return;
        case 4:
            *out_eax = CTkMenuMng_CreateDrawMenu(-24, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_10621838), (uintptr_t)(&g_10388064), 1u, 0u, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_10388064), 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_10388064), 1u, 0u);
            param_1->a_0[0].f_1c = param_2;
            return;
        case 5:
            *out_eax = CTkMenuMng_CreateDrawMenu(-24, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_10621838), (uintptr_t)(&g_10388050), 1u, 0u, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_10388050), 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_10388050), 1u, 0u);
            param_1->a_0[0].f_1c = param_2;
            return;
        case 6:
            *out_eax = CTkMenuMng_CreateDrawMenu(-24, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_10621838), (uintptr_t)(&g_1038803c), 1u, 0u, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_1038803c), 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_1038803c), 1u, 0u);
            param_1->a_0[0].f_1c = param_2;
            return;
        case 7:
            *out_eax = CTkMenuMng_CreateDrawMenu(-24, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_10621838), (uintptr_t)(&g_10388028), 1u, 0u, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_10388028), 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_10388028), 1u, 0u);
    }
    param_1->a_0[0].f_1c = param_2;
    return;
}

#undef CTkMenuMng_CreateDrawMenu

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwRaceMenu_DispRace(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) CIwRaceMenu_DispRace((struct o_102375a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
