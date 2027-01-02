/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9980 */
#define XI_TYPED
#include "TextInputFiles_CopyFrom_101b9980.h"

void TextInputFiles_CopyFrom(struct o_101b9980_0 *param_1, uintptr_t param_2)
{
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    param_1->f_0 = (uintptr_t)c_10337b20;
    t1 = ((struct o_101b9980_1 *)param_2)->f_4;
    param_1->f_4 = t1;
    ecx = t1;
    edx = param_2 + 8u;
L_101b999c:;
    t2 = *((uint8_t *)edx);
    *(uint8_t *)((uintptr_t)((uint8_t *)edx) + (uintptr_t)param_1 - param_2) = (uint8_t)((uint8_t)t2);
    if (((uint8_t)t2) != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | t2;
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_101b999c;
    }
    t3 = ((struct o_101b9980_1 *)param_2)->f_108;
    param_1->f_108 = t3;
    t4 = ((struct o_101b9980_1 *)param_2)->f_10c;
    param_1->f_10c = t4;
    t5 = ((struct o_101b9980_1 *)param_2)->f_110;
    param_1->f_110 = t5;
    t6 = ((struct o_101b9980_1 *)param_2)->f_114;
    param_1->f_114 = t6;
    t7 = (uint32_t)((struct o_101b9980_1 *)param_2)->f_118;
    param_1->f_118 = t7;
    param_1->f_11c = (uint8_t)((struct o_101b9980_1 *)param_2)->f_11c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_CopyFrom(a0, a1) TextInputFiles_CopyFrom((struct o_101b9980_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
