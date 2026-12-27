/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a4e90 */
#define XI_TYPED
#include "FsMacroEditTwo_refresh_lines_101a4e90.h"
#include "NetCellFont_AddEntry_1011ae10.h"
#include "TextInputFiles_GetEntryPtr_101a29f0.h"

void FsMacroEditTwo_refresh_lines(struct o_101a47e0_0 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_101a47e0_v0 *ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (self->f_20 != 0)
    {
        ecx = self->f_20;
        t1 = ecx->f_1db8;
        t2 = (TextInputFiles_GetEntryPtr((struct o_101a29f0_0 *)ecx, 0xffffffffu, out_eax), (*out_eax));
        t3 = (*out_ecx);
        t4 = (uint32_t)(((int32_t)((uint32_t)t1 - ((uint32_t)(((int32_t)t1) >> 0x1fu)))) >> 1u);
        *out_ebx = t1;
        *out_eax = t4;
        *out_edx = (uint32_t)(((int32_t)t1) >> 0x1fu);
        t5 = XI_CALL_AT(-12, (uintptr_t)c_101a3d60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(&self->p_28), (uintptr_t)t4, (uintptr_t)t2, (uintptr_t)in_esi, (uintptr_t)in_ebx);
        t6 = (*out_edx);
        *out_edi = (uintptr_t)self;
        ((XI_AT(-12) NetCellFont_AddEntry(self->f_8, (uintptr_t)(&self->p_28), 0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), in_esi, 0u, 0u, 0u, 0u, out_edx)), 0u);
    }
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditTwo_refresh_lines(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) FsMacroEditTwo_refresh_lines((struct o_101a47e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
