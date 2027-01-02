/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a3d00 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsMPaletteOneMenu_fn_101a3d00_101a3d00.h"
#include "FsMPaletteOneMenu_SetHelp_101a3d60.h"
#include "NetCellFont_AddEntry_1011ae10.h"
#include "TextInputFiles_GetEntryPtr_101a29f0.h"

void FsMPaletteOneMenu_fn_101a3d00(struct o_101a3d00_0 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    struct o_101a3d00_v7 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (((uint8_t)arg1) != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg1);
        goto L_101a3d19;
    }
    if (self->a_0[0].f_4c_4 == (*(struct o_101a3d00_v7 **)((unsigned char *)self + XI_BY(0x20, 0x40)))->f_1dbc)
    {
        goto L_101a3d57;
    }
    eax = (uintptr_t)(*(struct o_101a3d00_v7 **)((unsigned char *)self + XI_BY(0x20, 0x40)));
L_101a3d19:;
    *out_eax = eax;
    t1 = *(struct o_101a3d00_v7 **)((unsigned char *)self + XI_BY(0x20, 0x40));
    t2 = (*(struct o_101a3d00_v7 **)((unsigned char *)self + XI_BY(0x20, 0x40)))->f_1db8;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (TextInputFiles_GetEntryPtr((struct o_101a29f0_0 *)t1, 0xffffffffu, &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (uint32_t)(((int32_t)((uint32_t)t2 - ((uint32_t)(((int32_t)t2) >> 0x1fu)))) >> 1u);
    *out_eax = t5;
    *out_edx = (uint32_t)(((int32_t)t2) >> 0x1fu);
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_ebx;
        t6 = ((XI_AT(-28) FsMPaletteOneMenu_SetHelp((uintptr_t)(((unsigned char *)&self->a_0[0].f_28_4 + 2)), t5, t3, reg_ebp, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_edx);
    (XI_AT(-20) NetCellFont_AddEntry((void *)self->a_0[0].f_8_4, (uintptr_t)(((unsigned char *)&self->a_0[0].f_28_4 + 2)), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, out_edx));
    t8 = (*(struct o_101a3d00_v7 **)((unsigned char *)self + XI_BY(0x20, 0x40)))->f_1dbc;
    self->a_0[0].f_4c_4 = t8;
L_101a3d57:;
    return;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMPaletteOneMenu_fn_101a3d00(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) FsMPaletteOneMenu_fn_101a3d00((struct o_101a3d00_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
