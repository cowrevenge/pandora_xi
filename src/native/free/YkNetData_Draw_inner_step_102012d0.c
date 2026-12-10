/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102012d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkNetData_Draw_inner_step_102012d0.h"

uint32_t YkNetData_Draw_inner_step(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
int64_t q1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    if (arg1 != 0u) goto L_102012df;
    return 0u;
L_102012df: ;
    q1 = (int64_t)cow_muls(0x66666667u, arg2);
    t2 = (uint32_t)((int32_t)cow_qhi(q1) >> 2u);
    t3 = xi_divs((XI_GLOBAL(uint32_t, 0x10663ad0u)), 0xbu - (t2 + (t2 >> 0x1fu)));
    t4 = xi_mods((XI_GLOBAL(uint32_t, 0x10663ad0u)), 0xbu - (t2 + (t2 >> 0x1fu)));
    t5 = (XI_GLOBAL(uint32_t, 0x10663ad0u)) + 1u;
    XI_GLOBAL(uint32_t, 0x10663ad0u) = (uint32_t)(t5);
;
    if (t4 == 0u)
    {
        t6 = xi_ld32(self + (52)) + 1u;
        xi_st32(self + (52), (uint32_t)(t6));
        if ((int32_t)t6 >= 4)
        {
            xi_st32(self + (52), (uint32_t)(0u));
        }
    }
    return arg1 + xi_ld32(self + (52));
    return 0u;
}
