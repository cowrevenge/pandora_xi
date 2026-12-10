/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10105fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step_a_10105fa0.h"

uint32_t FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step_a(uint32_t arg1, uint32_t arg2, uint32_t in_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if ((int32_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (32)) <= 0) goto L_10105fc9;
    ecx = xi_ld16(XI_PTR(unsigned char *, arg1) + (32));
    eax = 0u;
    edx = in_edx;
L_10105fb9: ;
    if ((arg2 & 0x1fu) == (xi_ld8(XI_PTR(unsigned char *, arg1 + eax + 4u)) & 0x1fu)) goto L_10105fce;
    edx = xi_ld8(XI_PTR(unsigned char *, arg1 + eax + 4u)) & 0x1fu;
    if ((int32_t)(eax + 1u) < (int32_t)ecx)
    {
        eax = eax + 1u;
        goto L_10105fb9;
    }
L_10105fc9: ;
    return 0u;
L_10105fce: ;
    return 1u;
    return eax;
}
