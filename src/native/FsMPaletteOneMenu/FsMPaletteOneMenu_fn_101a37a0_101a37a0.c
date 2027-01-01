/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a37a0 */
#define XI_TYPED
#include "FsMPaletteOneMenu_fn_101a37a0_101a37a0.h"
#include "operator_delete_10311bf0.h"

uintptr_t FsMPaletteOneMenu_fn_101a37a0(struct o_101a37a0_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    struct o_101a37a0_v0 *t1;
    struct o_100013c0_t3 *t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = self->f_4;
    self->f_0 = (uintptr_t)c_10337368;
    if (t1 == 0)
    {
        eax = in_eax;
        ecx = (uintptr_t)t1;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)t1;
        *out_eax = (uintptr_t)((struct o_101a37a0_v0 *)ecx)->f_0;
        *out_edx = in_edx;
        t2 = ((struct o_101a37a0_v0 *)ecx)->f_0;
        t3 = XI_CALL_AT(0, (uintptr_t)t2->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101a37a0_v0 *)ecx), (uintptr_t)1u);
        t4 = (uint32_t)(*out_ecx);
        t5 = (uint32_t)(*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
    }
    if (arg1 & 1u)
    {
        (XI_AT(-12) operator_delete((uintptr_t)self, out_eax, out_ecx));
        t6 = (uint32_t)(*out_edx);
        edx = t6;
    }
    *out_edx = edx;
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMPaletteOneMenu_fn_101a37a0(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) FsMPaletteOneMenu_fn_101a37a0((struct o_101a37a0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
