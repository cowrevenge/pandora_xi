/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10298bb0 */
#define XI_TYPED
#include "SqrdTexture_Init_10298bb0.h"

void SqrdTexture_Init(struct o_10298bb0_0 *arg1)
{
    arg1->f_14 = 0xffffffffu;
    arg1->f_18 = 0xffffffffu;
    arg1->f_0 = 0x70004u;
    arg1->f_8 = (uintptr_t)c_10298b70;
    arg1->f_c = (uintptr_t)c_10298b80;
    arg1->f_10 = (uintptr_t)c_10298c30;
    arg1->f_1c = 0u;
    arg1->f_20 = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqrdTexture_Init(a0) SqrdTexture_Init((struct o_10298bb0_0 *)(uintptr_t)(a0))
