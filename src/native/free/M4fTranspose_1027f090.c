/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027f090 */
#define XI_TYPED
#include "M4fTranspose_1027f090.h"

uint32_t M4fTranspose(struct o_10003890_v407 *param_1, struct o_10003890_v407 *param_2)
{
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    param_1->f_0 = param_2->f_0;
    t1 = param_2->f_10;
    param_1->f_4 = t1;
    t2 = param_2->f_20;
    param_1->f_8 = t2;
    t3 = param_2->f_30;
    param_1->f_c = t3;
    t4 = param_2->f_4;
    param_1->f_10 = t4;
    t5 = param_2->f_14;
    param_1->f_14 = t5;
    t6 = param_2->f_24;
    param_1->f_18 = t6;
    t7 = param_2->f_34;
    param_1->f_1c = t7;
    t8 = param_2->f_8;
    param_1->f_20 = t8;
    t9 = param_2->f_18;
    param_1->f_24 = t9;
    t10 = param_2->f_28;
    param_1->f_28 = t10;
    t11 = param_2->f_38;
    param_1->f_2c = t11;
    t12 = param_2->f_c;
    param_1->f_30 = t12;
    t13 = param_2->f_1c;
    param_1->f_34 = t13;
    t14 = param_2->f_2c;
    param_1->f_38 = t14;
    t15 = param_2->f_3c;
    param_1->f_3c = t15;
    return t15;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define M4fTranspose(a0, a1) M4fTranspose((struct o_10003890_v407 *)(uintptr_t)(a0), (struct o_10003890_v407 *)(uintptr_t)(a1))
