/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba300 */
#define XI_TYPED
#include "TextInputFiles_ClearBufferB_101ba300.h"

void TextInputFiles_ClearBufferB(struct o_101ba300_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    if (param_1->f_18 != 0)
    {
        XI_CALL_AT(0, (uintptr_t)c_101907d0, 0x7u, (uintptr_t)in_eax, (uintptr_t)param_1, (uintptr_t)(*out_edx), 1u, (uintptr_t)in_eax);
    }
    param_1->f_14 = 0;
    param_1->f_18 = 0;
    param_1->f_1c = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_ClearBufferB(a0, a1, a2, a3) (XI_SP(a2) TextInputFiles_ClearBufferB((struct o_101ba300_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
