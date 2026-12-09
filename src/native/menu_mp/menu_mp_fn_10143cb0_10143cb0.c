/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10143cb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_fn_10143cb0_10143cb0.h"

void menu_mp_fn_10143cb0(uint32_t ptr, uint32_t arg)
{
if (ptr != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, ptr) + (99), (uint8_t)((uint8_t)((arg & 0xFFu) != 0u ? 1u : 0u)));
    }
}
