/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10268f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDeferredCommand_GetHResult_10268f10.h"

uint32_t CDeferredCommand_GetHResult(uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t edx;
    uint32_t t1;

    if (arg2 != 0u) goto L_10268f20;
    return 0x80004003u;
L_10268f20: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        goto L_10268f33;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    *out_edx = edx;
    return 0x80004004u;
L_10268f33: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t1));
    *out_edx = edx;
    return 0u;
    return 0u;
}
