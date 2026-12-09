/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bcb80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMainConfigMenu_OnDrawCalc_shared_step_101bcb80.h"

uint32_t FsMainConfigMenu_OnDrawCalc_shared_step()
{
const uint32_t ptr = (XI_GLOBAL(uint32_t, 0x10662DBCu));

    if (ptr == 0u)
    {
        return 0u;
    }

    const uint32_t flag = (xi_ld8(XI_PTR(unsigned char *, ptr) + (4)) == 1u) ? 1u : 0u;
    return (ptr & 0xFFFFFF00u) | flag;
    return 0u;
}
