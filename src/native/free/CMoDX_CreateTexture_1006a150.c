/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006a150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoDX_CreateTexture_1006a150.h"

void CMoDX_CreateTexture(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t *out_eax)
{
uint32_t eax;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x1006a16eu: eax = in_eax; goto E_1006a16e;
    default: break;
    }
E_1006a150:
    *out_eax = arg1;
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1000a6e0u)(arg1, arg2, arg3, 1u, 0u);
    eax = t1;
E_1006a16e:
    return;
}
