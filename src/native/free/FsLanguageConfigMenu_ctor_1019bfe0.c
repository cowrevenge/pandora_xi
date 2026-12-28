/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019bfe0 */
#define XI_TYPED
#include "FsLanguageConfigMenu_ctor_1019bfe0.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "TextInputFiles_ReturnZero_10196be0.h"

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
void FsLanguageConfigMenu_ctor(struct o_1019bfe0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (uintptr_t)((struct o_10024900_v209 *)(*out_ecx));
    uintptr_t iVar1;
    uintptr_t uVar2;
    *out_eax = (NetCellFont_ClearWords(((struct o_10024900_v209 *)(*out_ecx))), 0u);
    param_1->f_e = (uint16_t)0xffff;
    param_1->a_0[2].f_0 = 0;
    param_1->f_c = (uint8_t)1;
    param_1->a_0[0].f_0 = (uintptr_t)c_10336f30;
    iVar1 = menu_conf3win_fn_101addc0(-12, 1684957559u, 387u, (uintptr_t)((struct o_10024900_v209 *)(*out_ecx)), (*out_edx), out_eax, out_edx, 1684957559u, 387u);
    param_1->f_14 = iVar1;
    if (iVar1 == 0)
    {
        uVar2 = (TextInputFiles_ReturnZero(out_eax), (uint32_t)(*out_eax));
        param_1->f_14 = uVar2;
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef menu_conf3win_fn_101addc0

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsLanguageConfigMenu_ctor(a0, a1, a2, a3, a4, a5) (XI_SP(a1) FsLanguageConfigMenu_ctor((struct o_1019bfe0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
