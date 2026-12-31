/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10207930 */
#define XI_TYPED
#include "menu_statpup_OnDestroyPrimitive_10207930.h"
#include "BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_101ec2d0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

/* not converted yet: BlueMagicSetListMenu_close_list */
#ifdef XI_JUDGE32
#include "BlueMagicSetListMenu_close_list_101ebfd0.h"
#ifdef XI_STACK
#define BlueMagicSetListMenu_close_list(sp, a0, a2, a3) (BlueMagicSetListMenu_close_list)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define BlueMagicSetListMenu_close_list(sp, a0, a2, a3) (BlueMagicSetListMenu_close_list)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void BlueMagicSetListMenu_close_list(uintptr_t, uintptr_t *, uintptr_t *);
#define BlueMagicSetListMenu_close_list(sp, ...) (BlueMagicSetListMenu_close_list)(__VA_ARGS__)
#endif
uintptr_t menu_statpup_OnDestroyPrimitive(uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    t1 = (BlueMagicSetListMenu_close_list(-4, *(&g_10662e98.f_804), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = ((XI_AT(-4) BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(0u, out_edx)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10385554), 0u, out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
    return 0u;
}

#undef BlueMagicSetListMenu_close_list

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_statpup_OnDestroyPrimitive(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) menu_statpup_OnDestroyPrimitive((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
