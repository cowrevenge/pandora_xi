/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f9510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_do_chat_get_channel_label_string_wrapper_101f9510.h"

uint32_t YkWndMapMain_do_chat_get_channel_label_string_wrapper(uint32_t param, uint32_t entry_eax, uint32_t entry_edx, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
const uint32_t ecx = (XI_GLOBAL(uint32_t, 0x10663888u));

    if (ecx == 0u)
    {
        *out_edx = entry_edx;
        return entry_eax;
    }

    uint32_t eax = param;

    uint32_t edx = (entry_edx & 0xFFFF0000u) | (uint32_t)xi_ld16(XI_PTR(unsigned char *, eax) + (2));
    eax = (eax & 0xFFFF0000u) | (uint32_t)xi_ld16(XI_PTR(unsigned char *, eax) + (0));

    *out_ecx = ecx;
    *out_eax = eax;
    *out_edx = edx;

    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x101f9530u)(eax, edx);

    *out_edx = in_edx;
    return in_eax;
    return eax;
}
