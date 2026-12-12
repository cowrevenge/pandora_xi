/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013a100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_ResetHelpAndTitle_1013a100.h"

void TargetMenu_ResetHelpAndTitle(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld8(self + (24)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (24));
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10150cc0u)(0u, 3u);
        t2 = machine_edx;
        *out_edx = t2;
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1013a320u)(0u, 3u);
        t3 = machine_edx;
        *out_eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
        *out_edx = t3;
        t4 = (XI_GLOBAL(uint32_t, 0x1057847cu));
        t5 = ((uint32_t (*)(void))(uintptr_t)0x10221680u)();
        t6 = machine_edx;
        *out_edx = t6;
        ((uint32_t (*)(void))(uintptr_t)0x10221680u)();
        t7 = machine_edx;
        xi_st8(self + (24), (uint8_t)(0u));
        edx = t7;
    }
    xi_st32(self + (12), (uint32_t)(0x5au));
    xi_st32(self + (16), (uint32_t)(0u));
    *out_edx = edx;
    return;
}
