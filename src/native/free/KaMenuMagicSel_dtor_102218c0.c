/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102218c0 */
#define XI_TYPED
#include "KaMenuMagicSel_dtor_102218c0.h"
#include "CTkObject_dtor_10126330.h"
#include "KaListBox_free_buffers_10221a30.h"

void KaMenuMagicSel_dtor(struct o_102218c0_0 *self, uint32_t saved_esi, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t in_edx = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    self->f_0 = (struct o_10222150_v17 *)c_1033bf78;
    t1 = ((XI_AT(-8) KaListBox_free_buffers((struct o_10221a30_0 *)self, in_edx, &pnx_callee_eax, out_ecx, &reg_edx)), (uint32_t)pnx_callee_eax);
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    self->f_0 = (struct o_10222150_v17 *)c_10333360;
    *out_esi = saved_esi;
    reg_edx = edx;
    reg_eax = CTkObject_dtor();
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSel_dtor(a0, a1, a2, a3, a4) (XI_SP(a2) KaMenuMagicSel_dtor((struct o_102218c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
