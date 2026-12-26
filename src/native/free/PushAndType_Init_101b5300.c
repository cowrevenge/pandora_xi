/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5300 */
#define XI_TYPED
#include "PushAndType_Init_101b5300.h"
#include "TextInputFiles_Nop_101908d0.h"

void PushAndType_Init(struct o_101b5300_0 *param_1, uint32_t *out_eax, void *out_ecx, void *out_edx)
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
#define PushAndType_Init(a0, a1, a2, a3) PushAndType_Init((struct o_101b5300_0 *)(uintptr_t)(a0), (a1), (void *)(uintptr_t)(a2), (void *)(uintptr_t)(a3))
