/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10108300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiInit_step_debug_hex_dump_10108300.h"

void FDtXiInit_step_debug_hex_dump(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx)
{
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    ((uint32_t (*)(void))(uintptr_t)0x10108150u)();
    t1 = in_ecx;
    t2 = machine_edx;
    t3 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10311bfbu)(0x14u);
    XI_GLOBAL(uint32_t, 0x104e0b00u) = (uint32_t)(t3);
;
    if (t3 != 0u)
    {
        eax = t3;
        XI_GLOBAL(uint32_t, 0x104e0afcu) = (uint16_t)(1u);
;
        xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(arg1));
        xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(arg2));
        xi_st16(XI_PTR(unsigned char *, eax) + (16), (uint16_t)((uint16_t)arg3));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
    }
    return;
}
