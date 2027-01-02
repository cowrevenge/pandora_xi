/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a4e90 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsMacroEditTwo_refresh_lines_101a4e90.h"
#include "FsMPaletteOneMenu_SetHelp_101a3d60.h"
#include "NetCellFont_AddEntry_1011ae10.h"
#include "TextInputFiles_GetEntryPtr_101a29f0.h"

void FsMacroEditTwo_refresh_lines(struct o_101a47e0_0 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_esi = in_esi;
    struct o_101a41a0_v363 *ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    if ((*(struct o_101a41a0_v363 **)((unsigned char *)self + XI_BY(0x20, 0x40))) != 0)
    {
        ecx = *(struct o_101a41a0_v363 **)((unsigned char *)self + XI_BY(0x20, 0x40));
        t1 = ecx->f_1db8;
        {
            pnx_callee_eax = (*out_eax);
            t2 = (TextInputFiles_GetEntryPtr((struct o_101a29f0_0 *)ecx, 0xffffffffu, &pnx_callee_eax), pnx_callee_eax);
        }
        t3 = (*out_ecx);
        t4 = (uint32_t)(((int32_t)((uint32_t)t1 - ((uint32_t)(((int32_t)t1) >> 0x1fu)))) >> 1u);
        *out_ebx = t1;
        *out_eax = t4;
        *out_edx = (uint32_t)(((int32_t)t1) >> 0x1fu);
        {
            l_c.f_0 = in_esi;
            l_8.f_0 = in_ebx;
            t5 = ((XI_AT(-28) FsMPaletteOneMenu_SetHelp((uintptr_t)(&self->a_0[0].f_28_4), t4, t2, reg_ebp, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t6 = (*out_edx);
        *out_edi = (uintptr_t)self;
        (XI_AT(-20) NetCellFont_AddEntry(*(void **)((unsigned char *)self + XI_BY(0x8, 0x10)), (uintptr_t)(&self->a_0[0].f_28_4), 0u, 0u, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, 0u, 0u, 0u, out_edx));
    }
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditTwo_refresh_lines(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) FsMacroEditTwo_refresh_lines((struct o_101a47e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
