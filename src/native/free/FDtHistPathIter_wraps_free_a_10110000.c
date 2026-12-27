/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110000 */
#define XI_TYPED
#include "FDtHistPathIter_wraps_free_a_10110000.h"
#include "operator_delete_10311bf0.h"

void FDtHistPathIter_wraps_free_a(struct o_10110000_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    struct o_1010d350_v33 *esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (self->f_0 == 0u)
    {
        eax = self->f_0;
        edx = in_edx;
    }
    else
    {
        eax = self->f_0;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = (uint32_t)(XI_AT(-8) operator_delete(eax, out_eax, out_ecx));
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
    self->f_0 = 0xefefefefu;
    if (self->f_8 != 0)
    {
        esi = self->f_8;
        *out_eax = (uint32_t)eax;
        t3 = ((XI_AT(-8) FDtHistPathIter_wraps_free_a((struct o_10110000_0 *)esi, edx, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
        t4 = (uint32_t)(*out_ecx);
        t5 = (uint32_t)(*out_edx);
        XI_CALL_AT(-4, (uintptr_t)c_101086b0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHistPathIter_wraps_free_a(a0, a1, a2, a3, a4, a5) (XI_SP(a2) FDtHistPathIter_wraps_free_a((struct o_10110000_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
