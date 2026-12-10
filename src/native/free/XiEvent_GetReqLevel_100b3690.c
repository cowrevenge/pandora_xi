/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b3690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_GetReqLevel_100b3690.h"

uint32_t XiEvent_GetReqLevel(unsigned char *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;

    if ((int16_t)xi_ld16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(self + (600)) * 0x20u + 0x24u)) > (int32_t)arg1) goto L_100b36b0;
L_100b36aa: ;
    return 0u;
L_100b36b0: ;
    eax = 0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24u);
L_100b36b5: ;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) <= (int32_t)arg1) goto L_100b36aa;
    if ((int32_t)(eax + 1u) < 16)
    {
        eax = eax + 1u;
        ecx = ecx + 0x20u;
        goto L_100b36b5;
    }
    return 1u;
    return eax;
}
