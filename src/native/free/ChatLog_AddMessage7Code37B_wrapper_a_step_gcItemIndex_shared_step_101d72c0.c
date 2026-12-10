/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d72c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step_101d72c0.h"

uint32_t ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step(unsigned char *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t edx;

    eax = 0u;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xau);
L_101d72cc: ;
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) == (uint8_t)arg1) goto L_101d72df;
    if ((int32_t)(eax + 1u) < 7)
    {
        eax = eax + 1u;
        edx = edx + 0xcu;
        goto L_101d72cc;
    }
    return 0u;
L_101d72df: ;
    return (uint32_t)(uintptr_t)(eax * 0xcu + (uint32_t)(uintptr_t)(self));
    return eax;
}
