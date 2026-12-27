/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102779b0 */
#define XI_TYPED
#include "sqmdModelNew_inner_step_102779b0.h"

void sqmdModelNew_inner_step(struct o_102779b0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = 0u;
    param_1->f_0 = 0x1c0001;
    param_1->f_8 = (uintptr_t)c_10277a70;
    param_1->f_c = (uintptr_t)c_10277ad0;
    param_1->f_10 = (uintptr_t)c_10278010;
    param_1->f_14 = (uint8_t)0;
    param_1->f_18 = (uintptr_t)c_102784b0;
    param_1->f_1c = 0;
    param_1->f_20 = 0;
    param_1->f_24 = 0;
    param_1->f_28 = 0;
    param_1->f_2c = 0;
    param_1->f_30 = 0;
    param_1->f_34 = 0;
    param_1->f_38 = 0;
    param_1->f_4c = 0;
    param_1->f_50 = 0;
    param_1->f_54 = 0;
    param_1->f_58 = 0;
    param_1->f_5c = 0;
    param_1->f_3c = 0;
    param_1->f_40 = 0;
    param_1->f_44 = 0;
    param_1->f_48 = 0;
    param_1->f_60 = 0;
    param_1->f_64 = 0;
    param_1->f_68 = 0;
    param_1->f_6c = 0;
    param_1->f_70 = 0;
    param_1->f_74 = 0;
    param_1->f_78 = 0;
    param_1->f_7c = 0;
    param_1->f_80 = 0;
    param_1->f_84 = 0;
    param_1->f_88 = 0;
    param_1->f_8c = 0;
    param_1->f_90 = 0;
    param_1->f_94 = 0;
    param_1->f_98 = 0;
    param_1->f_9c = 0;
    param_1->f_a0 = 0;
    param_1->f_a4 = 0;
    param_1->f_a8 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdModelNew_inner_step(a0, a1, a2) sqmdModelNew_inner_step((struct o_102779b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
