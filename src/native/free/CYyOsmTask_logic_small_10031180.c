/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10031180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyOsmTask_logic_small_10031180.h"

uint32_t CYyOsmTask_logic_small()
{
uint32_t eax = 0x1045B770u;
    uint32_t ecx = 0xAu;
    const uint32_t value = 0x1032A7DCu;

    do
    {
        eax -= 0x14u;
        ecx -= 1u;
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(value));
    } while (ecx != 0u);

    return eax;
    return eax;
}
