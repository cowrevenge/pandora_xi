/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a5ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMacroButtonEdit_OnInitialUpdatePrimitive_101a5ef0.h"

uint32_t YkWndMacroButtonEdit_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
const uint32_t eax = xi_ld32(self + (20));
    const uint32_t b = xi_ld8(XI_PTR(unsigned char *, eax) + (9052));

    if (b != 0u)
    {
        *out_eax = eax;
        *out_edx = (in_edx & 0xFFFFFF00u) | b;
        return eax;
    }

    *out_eax = eax;
    *out_edx = (in_edx & 0xFFFFFF00u) | b;
    *out_ecx = xi_ld32(self + (8));

    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10118b60u)(5u, 2u);

    return in_eax;
    return eax;
}
