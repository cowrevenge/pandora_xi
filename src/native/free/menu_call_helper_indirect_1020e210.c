/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020e210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_call_helper_indirect_1020e210.h"

uint32_t menu_call_helper_indirect(uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    t2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))))(arg3, 0x11u, 1u);
    t3 = machine_edx;
    *out_edx = t3;
    return t2;
    return 0u;
}
