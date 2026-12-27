/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b36d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_GetReqStatus_100b36d0.h"

uint32_t XiEvent_GetReqStatus(unsigned char *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;

    if ((uint32_t)(int8_t)xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(self + (600)) * 0x20u + 0x3au)) != arg1) goto L_100b36f0;
    return 0u;
L_100b36f0: ;
    eax = 0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3au);
L_100b36f5: ;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == arg1) goto L_100b370c;
    if ((int32_t)(eax + 1u) < 16)
    {
        eax = eax + 1u;
        ecx = ecx + 0x20u;
        goto L_100b36f5;
    }
    eax = eax + 1u;
    return 0xffffffffu;
L_100b370c: ;
    return 1u;
    return eax;
}
