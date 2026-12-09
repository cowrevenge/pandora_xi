/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CKaTarget_IsTargetNPC_10159600.h"

uint32_t CKaTarget_IsTargetNPC(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;

    if (xi_ld32(self + (8)) != 0u)
    {
        eax = xi_ld32(self + (8));
        goto L_1015960c;
    }
    eax = xi_ld32(self + (8));
    return eax & 0xffffff00u;
L_1015960c: ;
    if (eax != arg1) goto L_10159619;
    return eax & 0xffffff00u;
L_10159619: ;
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (464)) >> 8u & 4u) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (464));
        goto L_10159629;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (464));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_10159629: ;
    *out_edx = edx;
    return (xi_ld32(XI_PTR(unsigned char *, eax) + (464)) >> 0xau & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, eax) + (464)) >> 0xau & 1u);
    return eax;
}
