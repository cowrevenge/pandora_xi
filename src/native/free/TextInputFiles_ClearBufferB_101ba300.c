/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba300 */
#define XI_TYPED
#include "TextInputFiles_ClearBufferB_101ba300.h"
#include "operator_delete_10311bf0.h"

void TextInputFiles_ClearBufferB(struct o_101ba300_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    if (param_1->f_18 != 0)
    {
        (XI_AT(0) operator_delete(in_eax, &pnx_callee_eax, &pnx_callee_ecx));
    }
    param_1->f_14 = 0;
    param_1->f_18 = 0;
    param_1->f_1c = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_ClearBufferB(a0, a1, a2, a3) (XI_SP(a2) TextInputFiles_ClearBufferB((struct o_101ba300_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
