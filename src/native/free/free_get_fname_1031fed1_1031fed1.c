/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031fed1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_get_fname_1031fed1_1031fed1.h"

uint32_t free_get_fname_1031fed1(uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    eax = 0x103d2c60u;
    ecx = 0u;
L_1031fed8: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == arg1)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_1031feee;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    if ((int32_t)(eax + 8u) < (int32_t)0x103d2d38u)
    {
        eax = eax + 8u;
        ecx = ecx + 1u;
        goto L_1031fed8;
    }
    *out_edx = edx;
    return 0u;
L_1031feee: ;
    *out_edx = edx;
    return xi_ld32(XI_PTR(unsigned char *, 0x103d2c64u + ecx * 8u));
    return eax;
}
