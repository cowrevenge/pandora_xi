/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e05c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcInitBlack_shared_step_100e05c0.h"

void gcInitBlack_shared_step()
{
uint32_t eax;

    eax = 0u;
L_100e05c5: ;
    xi_st16(XI_PTR(unsigned char *, eax + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x1a6a6u), (uint16_t)(0xffffu));
    xi_st16(XI_PTR(unsigned char *, eax + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x1a6a4u), (uint16_t)(0xffffu));
    xi_st16(XI_PTR(unsigned char *, eax + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x1a6a8u), (uint16_t)(0xffffu));
    if ((int32_t)(eax + 0x1cu) < 8400)
    {
        eax = eax + 0x1cu;
        goto L_100e05c5;
    }
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108192), (uint16_t)(0xffffu));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108194), (uint16_t)(0xffffu));
    return;
}
