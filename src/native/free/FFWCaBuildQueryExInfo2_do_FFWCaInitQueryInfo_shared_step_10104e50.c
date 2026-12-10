/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10104e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_shared_step_10104e50.h"

void FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_shared_step(uint32_t arg1, uint32_t arg2, uint32_t in_ebx)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;

    if ((int32_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (32)) <= 0)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, arg1) + (32));
        goto L_10104e7c;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, arg1) + (32));
    ecx = 0u;
    ebx = in_ebx;
L_10104e6c: ;
    if ((arg2 & 0x1fu) == (xi_ld8(XI_PTR(unsigned char *, arg1 + ecx + 4u)) & 0x1fu)) goto L_10104e84;
    ebx = xi_ld8(XI_PTR(unsigned char *, arg1 + ecx + 4u)) & 0x1fu;
    if ((int32_t)(ecx + 1u) < (int32_t)eax)
    {
        ecx = ecx + 1u;
        goto L_10104e6c;
    }
L_10104e7c: ;
    xi_st8(XI_PTR(unsigned char *, arg1 + eax + 4u), (uint8_t)((uint8_t)arg2));
    xi_st16(XI_PTR(unsigned char *, arg1) + (32), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (32)) + 1u)));
L_10104e84: ;
    return;
}
