/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10071fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_GetPrev_10071fd0.h"

uint32_t YmResource_GetPrev(unsigned char *self, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;

    if ((XI_GLOBAL(uint32_t, 0x1047d124u)) == 0u)
    {
        edx = 0u;
    }
    else
    {
        edx = (XI_GLOBAL(uint32_t, 0x1047d124u));
        edx = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
    }
    if (edx == 0u)
    {
        eax = 0u;
        goto L_10071ffd;
    }
    eax = 0u;
L_10071fe6: ;
    if (edx == (uint32_t)(uintptr_t)(self)) goto L_10071ffd;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (44)) == 0u)
    {
        eax = edx;
        edx = 0u;
    }
    else
    {
        eax = edx;
        edx = xi_ld32(XI_PTR(unsigned char *, edx) + (44));
        edx = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
    }
    if (edx != 0u) goto L_10071fe6;
L_10071ffd: ;
    *out_edx = edx;
    return eax;
    return eax;
}
