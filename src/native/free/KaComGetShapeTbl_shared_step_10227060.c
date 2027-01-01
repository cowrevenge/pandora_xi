/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227060 */
#define XI_TYPED
#include "KaComGetShapeTbl_shared_step_10227060.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: KaListBox_dtor */
#ifdef XI_JUDGE32
#include "KaListBox_dtor_102270b0.h"
#define KaListBox_dtor(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(KaListBox_dtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t KaListBox_dtor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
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
    (KaListBox_dtor((uintptr_t)self, 0u, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
}

#undef KaListBox_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaComGetShapeTbl_shared_step(a0, a1, a2) (XI_SP(a1) KaComGetShapeTbl_shared_step((struct o_10227060_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
