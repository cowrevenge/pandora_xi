/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10110ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtSlot_DispText_10110ac0.h"

uint32_t FDtSlot_DispText(unsigned char *self)
{
uint32_t eax;
    uint32_t edx;
    uint32_t esi;

    if (xi_ld32(self + (16)) == 0u)
    {
        edx = xi_ld32(self + (16));
        esi = 0u;
    }
    else
    {
        edx = xi_ld32(self + (16));
        esi = xi_ld32(XI_PTR(unsigned char *, edx) + (4));
    }
    if (edx == 0u) goto L_10110adf;
    if (esi == 0u) goto L_10110adf;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u) goto L_10110ae5;
L_10110adf: ;
    if (xi_ld32(self + (84)) == 0u) goto L_10110afb;
    eax = xi_ld32(self + (84));
    return eax + 8u;
L_10110ae5: ;
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu);
L_10110afb: ;
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu);
    return eax;
}
