/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e8db0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_fn_100e8db0_100e8db0.h"

uint32_t XiAtelMess_fn_100e8db0(uint32_t arg1)
{
uint32_t eax;

    if ((uint16_t)arg1 >= 0x14u) goto L_100e8de3;
    if (xi_ld32(XI_PTR(unsigned char *, arg1 * 0x70u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x57ecu)) != 0u)
    {
        eax = (uint16_t)arg1 * 0x70u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x57d8u;
        goto L_100e8de5;
    }
L_100e8de3: ;
    eax = 0u;
L_100e8de5: ;
    return eax;
    return eax;
}
