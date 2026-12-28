/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a17f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_set_moogle_flag_100a17f0.h"
#include "YkMyroom_fn_100a0080_100a0080.h"

uint32_t YkMyroom_set_moogle_flag(uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
uint32_t eax = 0u;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_edx = in_edx;
    t1 = (YkMyroom_fn_100a0080(eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    if ((uint32_t)(int16_t)t1 != 0u)
    {
        eax = (uint32_t)(int16_t)t1;
        edx = t2;
        t3 = (arg1 & 1u) << 0xfu ^ ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + eax * 4u))) + (288)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + eax * 4u))) + (288)) >> 8u & 0x7fu) << 8u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + eax * 4u))) + (288), (uint32_t)(t3));
    }
    return (uint32_t)(eax);
}
