/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027cc90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqskSkeleton_CountAnimChannels_1027cc90.h"

void sqskSkeleton_CountAnimChannels(uint32_t param_1, uint32_t *param_2, uint32_t *param_3, uint32_t *param_4)
{
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_2)), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_3)), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_4)), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 0x28u)) > 0)
    {
        ecx = 0u;
        edx = 0u;
L_1027ccc1: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, param_1 + 0x24u)) + 0x84u));
        if (t1 != 0u)
        {
            t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_2)));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_2)), (uint32_t)(t2 + 1u));
        }
        t3 = xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, param_1 + 0x24u)) + 0x88u));
        if (t3 != 0u)
        {
            t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_3)));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_3)), (uint32_t)(t4 + 1u));
        }
        t5 = xi_ld32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, param_1 + 0x24u)) + 0x8cu));
        if (t5 != 0u)
        {
            t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_4)));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_4)), (uint32_t)(t6 + 1u));
        }
        if ((int32_t)(edx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 0x28u)))
        {
            ecx = ecx + 0x9cu;
            edx = edx + 1u;
            goto L_1027ccc1;
        }
    }
    return;
}
