/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f1cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemSubB_on_key_cancel_close_101f1cc0.h"

uint32_t YkWndItemSubB_on_key_cancel_close(uint32_t param, uint32_t ecx, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
if ((uint16_t)param == 6u)
    {
        const uint32_t ecx = (XI_GLOBAL(uint32_t, 0x10663740u));
        ((uint32_t (*)(void))(uintptr_t)0x101f2600u)();
    }

    *out_edx = in_edx;
    return in_eax;
    return 0u;
}
