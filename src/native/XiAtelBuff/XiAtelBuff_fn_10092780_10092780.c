/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10092780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_fn_10092780_10092780.h"

uint32_t XiAtelBuff_fn_10092780(struct XiAtelBuff *self, uint32_t arg1, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t t1;
    if (((uint8_t)(1u << (arg1 & 0x1fu)) & (uint8_t)((self->field_0x134) >> 9u)) == 0u)
    {
        eax = (self->field_0x134) >> 9u;
    }
    else
    {
        eax = (self->field_0x134) >> 9u;
        if (xi_ld32(XI_PTR(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 0xacu)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 0xacu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
            xi_st32(XI_PTR(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 0xacu), (uint32_t)(0u));
        }
        xi_st32(XI_PTR(unsigned char *, arg1 * 4u + (self->field_0xa0) + 0x770u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 0xacu), (uint32_t)(0u));
        t1 = (self->field_0x134) & (~(1u << (arg1 & 0x1fu)) << 9u | 0xfffe01ffu);
        self->field_0x134 = (uint32_t)(t1);
;
        eax = t1;
    }
    return (uint32_t)(eax);
}
