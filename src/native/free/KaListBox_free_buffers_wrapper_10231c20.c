/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10231c20 */
#define XI_TYPED
#include "KaListBox_free_buffers_wrapper_10231c20.h"
#include "KaListBox_free_buffers_10221a30.h"

void KaListBox_free_buffers_wrapper(struct o_10231550_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    ((XI_AT(-8) KaListBox_free_buffers((struct o_10221a30_0 *)param_1, in_edx, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    param_1->f_1c = (uintptr_t)c_10231c40;
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_free_buffers_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a2) KaListBox_free_buffers_wrapper((struct o_10231550_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
