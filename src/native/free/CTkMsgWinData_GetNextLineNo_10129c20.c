/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10129c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_GetNextLineNo_10129c20.h"

uint32_t CTkMsgWinData_GetNextLineNo(unsigned char *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;

    if ((uint16_t)arg1 != 0xffffu) goto L_10129c30;
    return (arg1 & 0xffff0000u) | (uint16_t)arg1;
L_10129c30: ;
    if ((int16_t)(arg1 + 1u) < 100)
    {
        eax = arg1 + 1u;
    }
    else
    {
        eax = 0u;
    }
    if ((uint16_t)eax == xi_ld16(self + (20)))
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(self + (20)));
        eax = ecx;
    }
    return eax;
    return eax;
}
