/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027c970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqskIOSaveFile_in_file_sqskSkeleton_shared_step_c_1027c970.h"

uint32_t sqskIOSaveFile_in_file_sqskSkeleton_shared_step_c(uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;

    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (104)) == 0u)
    {
        eax = arg2;
        goto L_1027c99b;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, arg2) + (104));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (40)) <= 0)
    {
        eax = 0u;
        goto L_1027c99b;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    eax = 0u;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
L_1027c98c: ;
    if (ecx == esi) goto L_1027c99e;
    if ((int32_t)(eax + 1u) < (int32_t)edx)
    {
        eax = eax + 1u;
        ecx = ecx + 0xf8u;
        goto L_1027c98c;
    }
    eax = eax + 1u;
L_1027c99b: ;
    eax = 0xffffffffu;
L_1027c99e: ;
    return eax;
    return eax;
}
