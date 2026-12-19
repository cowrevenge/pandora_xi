/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10127f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "isMsgChat_10127f60.h"

uint32_t isMsgChat(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    eax = (uint32_t)(uintptr_t)(arg1 * 0x78u + (uint32_t)(uintptr_t)(self));
    edx = 0u;
L_10127f74: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_10127f7e;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    if (ecx == arg2) goto L_10127f8d;
L_10127f7e: ;
    if ((int32_t)(edx + 1u) < 30)
    {
        eax = eax + 4u;
        edx = edx + 1u;
        goto L_10127f74;
    }
    eax = eax + 4u;
    edx = edx + 1u;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_10127f8d: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
