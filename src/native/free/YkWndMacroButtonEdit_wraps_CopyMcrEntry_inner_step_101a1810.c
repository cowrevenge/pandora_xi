/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMacroButtonEdit_wraps_CopyMcrEntry_inner_step_101a1810.h"

uint32_t YkWndMacroButtonEdit_wraps_CopyMcrEntry_inner_step(unsigned char *self, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;

    if (xi_ld8(self + (370)) == 0u) goto L_101a181d;
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (370));
L_101a181a: ;
    return eax & 0xffffff00u;
L_101a181d: ;
    eax = 0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
L_101a1822: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) != 0u) goto L_101a181a;
    if ((int32_t)(eax + 1u) < 6)
    {
        eax = eax + 1u;
        ecx = ecx + 0x3du;
        goto L_101a1822;
    }
    eax = eax + 1u;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
