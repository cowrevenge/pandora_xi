/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10198ca0 */
#define XI_TYPED
#include "FsTextColorColorMenu_ctor_10198ca0.h"
#include "NetCellFont_ClearWords_10126320.h"

/* not converted yet: menu_conf3win_fn_101addc0 */
#ifdef XI_JUDGE32
#include "menu_conf3win_fn_101addc0_101addc0.h"
#ifdef XI_STACK
#define menu_conf3win_fn_101addc0(sp, a0, a1, a2, a3, a5, a6, ...) ((uintptr_t)(uint32_t)(menu_conf3win_fn_101addc0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define menu_conf3win_fn_101addc0(sp, a0, a1, a2, a3, a5, a6, ...) ((uintptr_t)(uint32_t)(menu_conf3win_fn_101addc0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t menu_conf3win_fn_101addc0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define menu_conf3win_fn_101addc0(sp, ...) (menu_conf3win_fn_101addc0)(__VA_ARGS__)
#endif
void FsTextColorColorMenu_ctor(struct o_10198ca0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (uintptr_t)((struct o_10023290_v51 *)(*out_ecx));
    uintptr_t uVar1;
    (NetCellFont_ClearWords(((struct o_10023290_v51 *)(*out_ecx))), 0u);
    param_1->f_e = (uint16_t)0xffff;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)1;
    param_1->f_40 = (uint16_t)0;
    param_1->f_42 = (uint16_t)0;
    param_1->f_44 = (uint16_t)0;
    param_1->f_46 = (uint16_t)0;
    param_1->f_0 = (uintptr_t)c_10336c00;
    param_1->f_14 = 0;
    uVar1 = menu_conf3win_fn_101addc0(-16, 1684957559u, 98u, (uintptr_t)((struct o_10023290_v51 *)(*out_ecx)), (*out_edx), out_eax, out_edx, 1684957559u, 98u);
    param_1->f_24 = uVar1;
    param_1->f_3c = (uint8_t)0x80;
    param_1->f_3d = (uint8_t)0x80;
    param_1->f_3e = (uint8_t)0x80;
    param_1->f_28 = 0x70800000;
    param_1->f_2c = 0x70008000;
    param_1->f_30 = 0x70000080;
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef menu_conf3win_fn_101addc0

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextColorColorMenu_ctor(a0, a1, a2, a3, a4, a5) (XI_SP(a1) FsTextColorColorMenu_ctor((struct o_10198ca0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
