/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fc8e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvMessage_inner_step_100fc8e0.h"

void RecvMessage_inner_step(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;

    if ((int32_t)arg3 > 0)
    {
        eax = 0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = arg1;
        esi = arg2;
L_100fc8f4: ;
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 9u) goto L_100fc90d;
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        if ((uint8_t)ecx == 0u) goto L_100fc90d;
        if ((uint8_t)ecx == 0x20u) goto L_100fc90d;
        xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)ecx));
        if ((int32_t)(eax + 1u) < (int32_t)arg3)
        {
            eax = eax + 1u;
            edx = edx + 1u;
            esi = esi + 1u;
            goto L_100fc8f4;
        }
    }
L_100fc90d: ;
    return;
}
