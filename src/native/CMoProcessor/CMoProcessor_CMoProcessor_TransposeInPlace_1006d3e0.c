/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006d3e0 */
#define XI_TYPED
#include "CMoProcessor_CMoProcessor_TransposeInPlace_1006d3e0.h"

void CMoProcessor_CMoProcessor_TransposeInPlace(uintptr_t arg_0x4)
{
    double d5;
    double d6;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    struct o_1006d3e0_1 *t3;
    uint32_t t4;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = ((struct o_1006d3e0_1 *)arg_0x4)->f_c;
    t2 = ((struct o_1006d3e0_1 *)arg_0x4)->f_18;
    t3 = ((struct o_1006d3e0_1 *)arg_0x4);
    t4 = ((struct o_1006d3e0_1 *)arg_0x4)->f_1c;
    d5 = (double)((struct o_1006d3e0_1 *)arg_0x4)->f_4;
    d6 = (double)((struct o_1006d3e0_1 *)arg_0x4)->f_8;
    arg_0x4 = t2;
    t7 = t3->f_2c;
    t8 = *(uint32_t *)&t3->f_10;
    t9 = *(uint32_t *)&t3->f_20;
    *(uint32_t *)&t3->f_4 = t8;
    t10 = t3->f_30;
    *(uint32_t *)&t3->f_8 = t9;
    t11 = t3->f_24;
    t3->f_10 = (float)((float)d5);
    t3->f_c = t10;
    t12 = t3->f_34;
    t3->f_18 = t11;
    t13 = t3->f_38;
    t3->f_20 = (float)((float)d6);
    t3->f_1c = t12;
    t14 = (uint32_t)arg_0x4;
    t3->f_2c = t13;
    t3->f_24 = t14;
    t3->f_30 = t1;
    t3->f_34 = t4;
    t3->f_38 = t7;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_CMoProcessor_TransposeInPlace(a0, a1) CMoProcessor_CMoProcessor_TransposeInPlace((uintptr_t)(uintptr_t)(a1))
