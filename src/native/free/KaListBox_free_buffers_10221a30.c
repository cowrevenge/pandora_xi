/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221a30 */
#define XI_TYPED
#include "KaListBox_free_buffers_10221a30.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "operator_delete_10311bf0.h"

void KaListBox_free_buffers(struct o_10221a30_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    t1 = self->f_50;
    *out_eax = (XI_AT(-8) operator_delete(t1, out_eax, out_ecx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = self->f_20;
    self->f_50 = 0u;
    if (t4 == 0u)
    {
        eax = t4;
        edx = t3;
    }
    else
    {
        eax = t4;
        ecx = t2;
        edx = t3;
        *out_eax = eax - 4u;
        t5 = (uint32_t)(XI_AT(-12) operator_delete(eax - 4u, out_eax, out_ecx));
        t6 = (*out_edx);
        self->f_20 = 0u;
        eax = t5;
        edx = t6;
    }
    self->f_44 = 0u;
    *out_edx = edx;
    *out_eax = (uint32_t)((uint32_t)((XI_AT(-24) KaMenuMagicSel_fn_10221900((uintptr_t)self, 0u, 0u, 0, 0u, 0u, 0u, out_eax, out_ecx, out_edx)), 0u));
    t7 = (*out_edx);
    *out_edx = t7;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_free_buffers(a0, a1, a2, a3, a4, a5) (XI_SP(a2) KaListBox_free_buffers((struct o_10221a30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
