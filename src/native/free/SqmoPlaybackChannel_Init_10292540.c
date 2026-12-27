/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10292540 */
#define XI_TYPED
#include "SqmoPlaybackChannel_Init_10292540.h"

void SqmoPlaybackChannel_Init(struct o_10292540_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = 0u;
    param_1->f_0 = 0x50003;
    param_1->f_8 = (uintptr_t)c_102925b0;
    param_1->f_c = (uintptr_t)c_102925c0;
    param_1->f_10 = (uintptr_t)c_10292760;
    param_1->f_14 = (uintptr_t)c_10292a60;
    param_1->f_18 = (uintptr_t)c_10292b90;
    param_1->f_1c = 0;
    param_1->f_20 = 0;
    param_1->f_28 = 1;
    param_1->f_24 = 0;
    param_1->f_2c = 0;
    param_1->f_48 = 0;
    param_1->f_38 = 0;
    param_1->f_44 = 0;
    param_1->f_3c = 0;
    param_1->f_40 = 0;
    param_1->f_30 = 0;
    param_1->f_34 = 0;
    param_1->f_4c = 0;
    param_1->f_50 = 0;
    param_1->f_54 = (uint8_t)0;
    param_1->f_55 = (uint8_t)0;
    param_1->f_58 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoPlaybackChannel_Init(a0, a1, a2) SqmoPlaybackChannel_Init((struct o_10292540_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
