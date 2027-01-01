/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a9a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_XiControlActor_empty_vslot189_100a9a90.h"

uint32_t XiControlActor_XiControlActor_empty_vslot189(struct XiControlActor *self, uint32_t arg1, uint32_t arg3, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    t1 = arg_0x8;
    arg_0x8 = t1;
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t3 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t2 + 0x3e4u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(8)));
    t4 = (*out_edx);
    if (t3 == 0u)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        eax = t3;
        t5 = xi_ld32(XI_PTR(unsigned char *, eax + 0xcu));
        xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
        xi_st32(XI_PTR(unsigned char *, t5 + 0xcu), (uint32_t)(0xbu));
        xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 0xcu)) + 0x20u)) + 0xeu), (uint16_t)((uint16_t)arg1));
        xi_st8(XI_PTR(unsigned char *, eax + 3u), (uint8_t)(0u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        t7 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t6 + 0x2c0u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, eax);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    *out_edx = edx;
    return eax;
}
