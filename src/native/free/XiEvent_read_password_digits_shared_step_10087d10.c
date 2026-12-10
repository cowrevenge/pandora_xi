/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087d10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_read_password_digits_shared_step_10087d10.h"

uint32_t XiEvent_read_password_digits_shared_step(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;

    if (arg1 == 0u)
    {
        eax = in_eax;
        goto L_10087d31;
    }
    if (arg2 == 0u)
    {
        eax = arg2;
        goto L_10087d31;
    }
    esi = arg2 + 4u;
    edi = arg1;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    return (arg2 & 0xffffff00u) | 1u;
L_10087d31: ;
    return eax & 0xffffff00u;
    return eax;
}
