/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fa530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_OnInitialUpdatePrimitive_101fa530.h"

uint32_t YkWndMapMain_OnInitialUpdatePrimitive(uint32_t edx_after_call, uint32_t *out_edx)
{
((uint32_t (*)(void))(uintptr_t)0x101ee440u)();


    const uint32_t eax = (XI_GLOBAL(uint32_t, 0x10663894u));
    xi_st8(XI_PTR(unsigned char *, eax) + (102), (uint8_t)(0u));
    XI_GLOBAL(uint32_t, 0x106218E5u) = (uint8_t)(1u);
;

    *out_edx = edx_after_call;
    return eax;
    return eax;
}
