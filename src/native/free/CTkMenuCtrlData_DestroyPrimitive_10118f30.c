/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10118f30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_DestroyPrimitive_10118f30.h"

uint32_t CTkMenuCtrlData_DestroyPrimitive(unsigned char *self, uint32_t in_eax)
{
const uint32_t ecx = xi_ld32(self + (12));
    if (ecx == 0u)
    {
        return in_eax;
    }
    const uint32_t eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    const uint32_t target = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 0u);
    return in_eax;
    return eax;
}
