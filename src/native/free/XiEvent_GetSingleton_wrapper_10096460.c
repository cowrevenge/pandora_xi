/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10096460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_GetSingleton_wrapper_10096460.h"

void XiEvent_GetSingleton_wrapper(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    t1 = ((uint32_t (*)(void))(uintptr_t)0x100bd760u)();
    t2 = machine_edx;
    ecx = t1;
    edx = t2;
    ecx = ecx + 0x858u;
    *out_edx = edx;
    return;
}
