/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027a150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmdModel_in_file_sqmdModel_a_wrapper_b_1027a150.h"

uint32_t SqmdModel_in_file_sqmdModel_a_wrapper_b(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    *out_edx = arg1;
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1027a0b0u)(arg1, arg3, arg4);
    t2 = in_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1027a178;
    }
    eax = t1;
    if ((arg2 & xi_ld32(XI_PTR(unsigned char *, eax) + (0))) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_1027a178;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    *out_edx = edx;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
L_1027a178: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
