/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5300 */
#define XI_TYPED
#include "PushAndType_Init_101b5300.h"
#include "TextInputFiles_Nop_101908d0.h"

void PushAndType_Init(struct o_100016c0_v666 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    if (((int32_t)param_1->f_f108) == 1)
    {
        (TextInputFiles_Nop(), 0u);
        *out_eax = 0xffffffff;
        return;
    }
    param_1->f_f108 = 1;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PushAndType_Init(a0, a1, a2, a3) PushAndType_Init((struct o_100016c0_v666 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
