/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f1b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItem_OnRecvRequest_101f1b80.h"

uint32_t YkWndItem_OnRecvRequest(uint32_t param_1, uint32_t edx, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
if (param_1 != 0x200u)
    {
        /* The original does not modify eax or edx on this path. */
        return in_eax;
    }

    *out_ecx = (XI_GLOBAL(uint32_t, 0x10621808u));

    uint32_t eax = ((uint32_t (*)(void))(uintptr_t)0x1015b8a0u)();
    *out_eax = eax;

    /* Preserve whatever the call left in edx. */
    *out_edx = in_edx;

    return eax;
    return eax;
}
