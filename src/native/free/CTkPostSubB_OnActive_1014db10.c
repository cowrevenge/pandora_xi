/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014db10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPostSubB_OnActive_1014db10.h"

void CTkPostSubB_OnActive(unsigned char *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;

    if ((uint8_t)arg1 == 0u) goto L_1014db35;
    if ((uint8_t)arg1 != 1u)
    {
        eax = (uint8_t)arg1 - 1u;
        goto L_1014db40;
    }
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
        goto L_1014db40;
    }
    eax = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, eax) + (99), (uint8_t)(1u));
    xi_st16(self + (92), (uint16_t)(5u));
    return;
L_1014db35: ;
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = (uint8_t)arg1;
    }
    else
    {
        ecx = xi_ld32(self + (8));
        xi_st8(XI_PTR(unsigned char *, ecx) + (99), (uint8_t)(0u));
        eax = (uint8_t)arg1;
    }
L_1014db40: ;
    return;
}
