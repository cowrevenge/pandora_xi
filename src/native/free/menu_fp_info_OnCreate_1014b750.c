/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014b750 */
#define XI_TYPED
#include "menu_fp_info_OnCreate_1014b750.h"
#include "CTkMenuMng_fn_10161670_10161670.h"
#include "CTkPersonaMain_menu_bluehelp_101ec220.h"
#include "JobPointCategoryMenuSubA_OnCreate_shared_step_1014b630.h"
#include "player_can_use_item_gate_10097d50.h"
#include "player_in_mog_house_or_nomad_101cc070.h"
#include "send_0x0C2_100e5110.h"

/* not converted yet: menu_fp_info_OnCreate_step_SetItem */
#ifdef XI_JUDGE32
#include "menu_fp_info_OnCreate_step_SetItem_1014b950.h"
#ifdef XI_STACK
#define menu_fp_info_OnCreate_step_SetItem(sp, a0, a1, a2, a3, a5, a6, a7, a8) (menu_fp_info_OnCreate_step_SetItem)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define menu_fp_info_OnCreate_step_SetItem(sp, a0, a1, a2, a3, a5, a6, a7, a8) (menu_fp_info_OnCreate_step_SetItem)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void menu_fp_info_OnCreate_step_SetItem(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_fp_info_OnCreate_step_SetItem(sp, ...) (menu_fp_info_OnCreate_step_SetItem)(__VA_ARGS__)
#endif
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
void menu_fp_info_OnCreate(struct o_1014b750_0 *param_1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = g_104dfd98;
    char cVar1;
    if (g_104dfd98 == 0)
    {
        return;
    }
    cVar1 = JobPointCategoryMenuSubA_OnCreate_shared_step();
    if (cVar1 == '\0')
    {
        ((XI_AT(-8) send_0x0C2(out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    }
    ((XI_AT(-24) CTkPersonaMain_menu_bluehelp((struct o_101ec220_0 *)((struct o_1014b750_7 *)(*out_ecx)), 0u, 4294966297u, 4294966297u, 0u, in_ebx, in_edi, (*out_edx), in_zf, out_edx)), 0u);
    ((XI_AT(-8) CTkMenuMng_fn_10161670((struct o_10161670_0 *)((struct o_1014b750_7 *)(*out_ecx)), 0u, in_ebx, in_edi, (*out_edx), in_esi, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    cVar1 = player_in_mog_house_or_nomad(0u, (*out_edx), out_edx);
    if ((cVar1 == '\0') || (cVar1 = player_can_use_item_gate(), cVar1 != '\0'))
    {
        param_1->f_57 = (uint8_t)0;
    }
    else
    {
        param_1->f_57 = (uint8_t)1;
    }
    param_1->f_56 = (uint8_t)0;
    (menu_fp_info_OnCreate_step_SetItem(-8, (uintptr_t)((struct o_1014b750_7 *)(*out_ecx)), in_edi, (*out_edx), in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    CTkMenuMng_CreateDrawMenu(-20, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_10621838), (uintptr_t)(&g_10371a24), 1u, 0u, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_10371a24), 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_10371a24), 1u, 0u);
    return;
}

#undef menu_fp_info_OnCreate_step_SetItem
#undef CTkMenuMng_CreateDrawMenu

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_fp_info_OnCreate(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) menu_fp_info_OnCreate((struct o_1014b750_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
