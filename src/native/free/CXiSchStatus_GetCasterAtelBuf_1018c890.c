/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSchStatus_GetCasterAtelBuf_1018c890.h"

uint32_t CXiSchStatus_GetCasterAtelBuf(unsigned char *self, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if (xi_ld32(self + (12)) == 0u)
    {
        edx = in_edx;
        goto L_1018c8b0;
    }
    ecx = xi_ld32(self + (12));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) == 0u)
    {
        edx = in_edx;
        goto L_1018c8b0;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        edx = in_edx;
        goto L_1018c8b0;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (120)) == xi_ld32(XI_PTR(unsigned char *, ecx) + (8)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
        goto L_1018c8b2;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
L_1018c8b0: ;
    eax = 0u;
L_1018c8b2: ;
    *out_edx = edx;
    return eax;
    return eax;
}
