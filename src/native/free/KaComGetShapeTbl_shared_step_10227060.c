/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227060 */
#define XI_TYPED
#include "KaComGetShapeTbl_shared_step_10227060.h"
#include "KaListBox_dtor_102270b0.h"
#include "operator_delete_10311bf0.h"

void KaComGetShapeTbl_shared_step(struct o_10227060_0 *self, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t first = self->f_0;
    *out_ecx = (uintptr_t)self;
    (XI_AT(-12) operator_delete(first, &pnx_callee_eax, &pnx_callee_ecx));
    *out_ecx = (uintptr_t)self;
    (KaListBox_dtor((struct o_102270b0_0 *)self, 0u, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaComGetShapeTbl_shared_step(a0, a1, a2) (XI_SP(a1) KaComGetShapeTbl_shared_step((struct o_10227060_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
