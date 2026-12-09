/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResourceFile_SetDvdPos_10074140.h"

void YmResourceFile_SetDvdPos(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t edx;
    uint32_t t1;

    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (20)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
        goto L_10074174;
    }
    if (xi_ld32(self + (4)) != 0u)
    {
        edx = xi_ld32(self + (4));
        goto L_1007415b;
    }
    edx = xi_ld32(self + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(edx));
    *out_edx = edx;
    return;
L_1007415b: ;
    xi_st32(XI_PTRP(unsigned char *, self) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (0))));
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, arg2) + (20), (uint32_t)(edx));
    t1 = xi_ld32(self + (262156)) + 1u;
    xi_st32(self + (262156), (uint32_t)(t1));
L_10074174: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(edx));
    *out_edx = edx;
    return;
}
