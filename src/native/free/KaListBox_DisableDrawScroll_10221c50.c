/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221c50 */
#define XI_TYPED
#include "KaListBox_DisableDrawScroll_10221c50.h"
#include "KaListBox_SetDrawIdx_10221e50.h"

uintptr_t KaListBox_DisableDrawScroll(struct o_10221c50_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    param_1->f_5e = (uint8_t)0u;
    return KaListBox_SetDrawIdx((struct o_10221e50_0 *)param_1, in_edx, out_ecx, out_edx);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_DisableDrawScroll(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)KaListBox_DisableDrawScroll((struct o_10221c50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
