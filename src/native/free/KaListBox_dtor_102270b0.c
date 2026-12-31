/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102270b0 */
#define XI_TYPED
#include "KaListBox_dtor_102270b0.h"

void KaListBox_dtor(struct o_102270b0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (*out_ecx);
    if (param_1->a_0[0].f_8 != 0)
    {
        XI_CALL((uintptr_t)(*param_1->a_0[0].f_8)->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)1u);
    }
    param_1->a_0[0].f_8 = 0;
    param_1->a_0[0].f_4 = 0;
    param_1->a_0[0].f_c = 0xffffffff;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_dtor(a0, a1, a2, a3, a4) KaListBox_dtor((struct o_102270b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
