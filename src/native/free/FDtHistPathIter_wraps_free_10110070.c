/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110070 */
#define XI_TYPED
#include "FDtHistPathIter_wraps_free_10110070.h"
#include "operator_delete_10311bf0.h"

uintptr_t FDtHistPathIter_wraps_free(struct o_1010f910_v150 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (self->f_0 == 0u)
    {
        eax = self->f_0;
        edx = in_edx;
    }
    else
    {
        eax = self->f_0;
        *out_eax = eax;
        t1 = (uint32_t)(XI_AT(-8) operator_delete(eax, out_eax, out_ecx));
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
    t3 = self->f_8;
    self->f_0 = 0xefefefefu;
    if (t3 == 0u)
    {
        ecx = t3;
    }
    else
    {
        ecx = t3;
        *out_eax = (uint32_t)eax;
        t4 = (uint32_t)(XI_AT(-12) FDtHistPathIter_wraps_free((struct o_1010f910_v150 *)ecx, 1u, edx, out_eax, out_ecx, out_edx));
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    if (arg1 & 1u)
    {
        XI_CALL_AT(-4, (uintptr_t)c_101086b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    }
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHistPathIter_wraps_free(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) FDtHistPathIter_wraps_free((struct o_1010f910_v150 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
