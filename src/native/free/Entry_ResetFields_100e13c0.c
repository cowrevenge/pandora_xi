/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e13c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Entry_ResetFields_100e13c0.h"

void Entry_ResetFields(unsigned char *self, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if (xi_ld32(self + (20)) != 0u)
    {
        eax = xi_ld32(self + (20));
        t1 = xi_ld32(self + (24));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(t1), 0u);
    }
    xi_st8(self + (4), (uint8_t)(0u));
    xi_st32(self + (0), (uint32_t)(0u));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st32(self + (24), (uint32_t)(0u));
    xi_st16(self + (28), (uint16_t)(0u));
    xi_st8(self + (5), (uint8_t)(0u));
    xi_st16(self + (6), (uint16_t)(0u));
    xi_st16(self + (1968), (uint16_t)(0u));
    xi_st16(self + (1970), (uint16_t)(2u));
    xi_st32(self + (1972), (uint32_t)(0u));
    return;
}
