/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_do_get_job_level_wrapper_b_inner_step_b_10230e90.h"

uint32_t get_do_get_job_level_wrapper_b_inner_step_b(uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;

    if (arg1 != 0u) goto L_10230e9b;
    return in_eax & 0xffffff00u;
L_10230e9b: ;
    if ((int8_t)(xi_ld16(XI_PTR(unsigned char *, 0x104856a4u + xi_ld8(XI_PTR(unsigned char *, arg1) + (2)) * 2u)) >> 8u) >= 0)
    {
        eax = (xi_ld8(XI_PTR(unsigned char *, arg1) + (2)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, 0x104856a4u + xi_ld8(XI_PTR(unsigned char *, arg1) + (2)) * 2u));
        goto L_10230eb9;
    }
    eax = (xi_ld8(XI_PTR(unsigned char *, arg1) + (2)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, 0x104856a4u + xi_ld8(XI_PTR(unsigned char *, arg1) + (2)) * 2u));
    if ((eax & 0x7fffu) != 0u) goto L_10230eb9;
    return eax & 0xffffff00u;
L_10230eb9: ;
    return (eax & 0x7f00u) | (eax & 0x7fffu) >= (uint16_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    return eax;
}
