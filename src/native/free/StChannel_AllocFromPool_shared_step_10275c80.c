/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10275c80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StChannel_AllocFromPool_shared_step_10275c80.h"

void StChannel_AllocFromPool_shared_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *param_4, uint32_t *param_5, uint32_t *param_6, uint32_t *out_eax)
{
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (param_1 != 0xffffffffu)
    {
        eax = param_1;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099d1f8u));
    }
    if (param_2 == 0u)
    {
        eax = 0x1099cef8u + eax * 0x60u;
    }
    else
    {
        eax = 0x1099cef8u + eax * 0x60u;
        xi_st32(XI_PTR(unsigned char *, param_2), (uint32_t)(eax + 4u));
    }
    if (param_3 != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, param_3), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax))));
    }
    if ((uint32_t)(uintptr_t)(param_4) != 0u)
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, eax + 0x54u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_4)), (uint32_t)(t1));
    }
    if ((uint32_t)(uintptr_t)(param_5) != 0u)
    {
        t2 = xi_ld32(XI_PTR(unsigned char *, eax + 0x58u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_5)), (uint32_t)(t2));
    }
    if ((uint32_t)(uintptr_t)(param_6) != 0u)
    {
        t3 = xi_ld32(XI_PTR(unsigned char *, eax + 0x5cu));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_6)), (uint32_t)(t3));
    }
    return;
}
