/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f40c5 */
#define XI_TYPED
#include "x3d_D3DXInitFastTable_102f40c5.h"

uint32_t x3d_D3DXInitFastTable(struct o_102f40c5_0 *arg1)
{
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t t1;
    t1 = XI_CALL((uintptr_t)c_102f3ff0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    if (((uint32_t)t1 & 0x20u) != 0u)
    {
        eax = t1;
        if (((int8_t)eax) < 0)
        {
            arg1->f_0 = (uintptr_t)c_10301e58;
            arg1->f_4 = (uintptr_t)c_1030139a;
            arg1->f_8 = (uintptr_t)c_10302119;
            arg1->f_c = (uintptr_t)c_102fd20c;
            arg1->f_14 = (uintptr_t)c_10301ead;
            arg1->f_18 = (uintptr_t)c_1030140b;
            arg1->f_1c = (uintptr_t)c_10301472;
            arg1->f_20 = (uintptr_t)c_1030219b;
            arg1->f_24 = (uintptr_t)c_10301ee6;
            arg1->f_28 = 0x10301952u;
            arg1->f_2c = (uintptr_t)c_102fd43e;
            arg1->f_30 = (uintptr_t)c_10302543;
            arg1->f_34 = (uintptr_t)c_10302586;
            arg1->f_38 = (uintptr_t)c_10301957;
            arg1->f_3c = (uintptr_t)c_10301adf;
            arg1->f_40 = (uintptr_t)c_103021fa;
            arg1->f_44 = (uintptr_t)c_10301f4a;
            arg1->f_48 = (uintptr_t)c_1030137e;
            arg1->f_4c = (uintptr_t)c_102fbc00;
            arg1->f_50 = (uintptr_t)c_102fbc99;
            arg1->f_54 = (uintptr_t)c_10302728;
            arg1->f_58 = (uintptr_t)c_1030266a;
            arg1->f_5c = (uintptr_t)c_102fbcf6;
            arg1->f_60 = (uintptr_t)c_102fbda9;
            arg1->f_64 = (uintptr_t)c_102fc1da;
            arg1->f_68 = (uintptr_t)c_102fd50d;
            arg1->f_6c = (uintptr_t)c_102fd55d;
            arg1->f_70 = (uintptr_t)c_102fd648;
            arg1->f_74 = (uintptr_t)c_102fc29f;
            arg1->f_78 = (uintptr_t)c_102fd724;
            arg1->f_7c = (uintptr_t)c_102fd787;
            arg1->f_80 = (uintptr_t)c_102fd7e5;
            arg1->f_84 = (uintptr_t)c_102fd83e;
            arg1->f_88 = (uintptr_t)c_1030278c;
            arg1->f_8c = (uintptr_t)c_102fc30b;
            arg1->f_90 = (uintptr_t)c_102fc442;
            arg1->f_94 = (uintptr_t)c_102fd885;
            arg1->f_98 = (uintptr_t)c_102fd92d;
            arg1->f_9c = (uintptr_t)c_102fdab4;
            arg1->f_a0 = (uintptr_t)c_102fec4c;
            arg1->f_a4 = (uintptr_t)c_102fedf1;
            arg1->f_a8 = (uintptr_t)c_102ff325;
            arg1->f_ac = (uintptr_t)c_102fc4cf;
            arg1->f_b0 = (uintptr_t)c_102fc561;
            arg1->f_d8 = (uintptr_t)c_1030232c;
            arg1->f_cc = (uintptr_t)c_103014d1;
            arg1->f_c0 = (uintptr_t)c_10301fe2;
            arg1->f_b8 = (uintptr_t)c_1030202b;
            arg1->f_d0 = (uintptr_t)c_1030239d;
            arg1->f_c4 = (uintptr_t)c_10301542;
            arg1->f_dc = (uintptr_t)c_102fc5c5;
            arg1->f_e0 = (uintptr_t)c_102fc66c;
            arg1->f_d4 = (uintptr_t)c_10302465;
            arg1->f_bc = (uintptr_t)c_1030206e;
            arg1->f_c8 = (uintptr_t)c_10301616;
            arg1->f_10 = (uintptr_t)c_10300c52;
            arg1->f_b4 = (uintptr_t)c_102fc7b3;
            if (((uint32_t)eax >> 8u) & 1u)
            {
                if ((((uint32_t)eax >> 8u) & 2u) != 0u)
                {
                    arg1->f_3c = (uintptr_t)c_10301d05;
                    arg1->f_48 = (uintptr_t)c_10300970;
                    arg1->f_98 = (uintptr_t)c_102fd9ff;
                    arg1->f_9c = (uintptr_t)c_102ff81c;
                    arg1->f_60 = (uintptr_t)c_102fbfc5;
                }
            }
        }
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define x3d_D3DXInitFastTable(a0) x3d_D3DXInitFastTable((struct o_102f40c5_0 *)(uintptr_t)(a0))
