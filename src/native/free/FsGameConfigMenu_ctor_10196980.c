/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10196980 */
#define XI_TYPED
#include "FsGameConfigMenu_ctor_10196980.h"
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
uintptr_t FsGameConfigMenu_ctor(struct o_10196980_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    (NetCellFont_ClearWords((struct o_10024900_v209 *)(&self->p_4)), 0u);
    t1 = (uint32_t)(*out_ecx);
    t2 = (*out_edx);
    self->f_e = (uint16_t)0xffffu;
    self->f_8 = 0u;
    self->f_c = (uint8_t)1u;
    self->f_0 = (uintptr_t)c_10336a38;
    *out_ecx = t1;
    *out_edx = t2;
    t3 = menu_conf3win_fn_101addc0(-12, 0x646e6977u, 0x183u, ecx, edx, &pnx_callee_eax, out_edx, 0x646e6977u, 0x183u);
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    self->f_14 = t3;
    *out_ecx = t4;
    *out_edx = t5;
    t6 = menu_conf3win_fn_101addc0(-16, 0x646e6977u, 0x19cu, ecx, edx, &pnx_callee_eax, out_edx, 0x646e6977u, 0x19cu);
    t7 = (uint32_t)(*out_ecx);
    t8 = (*out_edx);
    self->f_18 = t6;
    *out_ecx = t7;
    *out_edx = t8;
    t9 = menu_conf3win_fn_101addc0(-24, 0x646e6977u, 0x180u, ecx, edx, &pnx_callee_eax, out_edx, 0x646e6977u, 0x180u);
    t10 = (uint32_t)(*out_ecx);
    t11 = (*out_edx);
    self->f_1c = t9;
    if (self->f_14 == 0)
    {
        ecx = t10;
        edx = t11;
        t12 = (TextInputFiles_ReturnZero(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
        self->f_14 = t12;
    }
    return (uintptr_t)self;
    return 0u;
}

#undef menu_conf3win_fn_101addc0

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsGameConfigMenu_ctor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) FsGameConfigMenu_ctor((struct o_10196980_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
