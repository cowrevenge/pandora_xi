/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015edb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"

uint32_t CTkMenuMng_HaveActiveWindow(unsigned char *self, uint32_t *out_ecx)
{
uint32_t eax = xi_ld32(self + (84));

    if (eax == 0u)
    {
        return eax & 0xFFFFFF00u;
    }

    if (xi_ld32(XI_PTR(unsigned char *, eax) + (16)) == 0xEu)
    {
        return eax & 0xFFFFFF00u;
    }

    uint32_t b = xi_ld8(XI_PTR(unsigned char *, eax) + (112));

    /* Original: mov cl, byte ptr [eax + 0x70] */
    *out_ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xFFFFFF00u) | b);

    if (b != 0u)
    {
        return eax & 0xFFFFFF00u;
    }

    return (eax & 0xFFFFFF00u) | 1u;
    return eax;
}
