/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100df420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_inner_step_a_100df420.h"

uint32_t gcLoginCliinitProc_begin_zone_step_log_return_true_indirect_a_inner_step_a(uint32_t arg1, uint32_t arg2, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;

    if (arg2 >= 0x800u) goto L_100df42d;
    return (in_eax & 0xffffff00u) | (uint8_t)(in_eax | 0xffu);
L_100df42d: ;
    eax = 0u;
    ecx = arg1;
L_100df433: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x103613c9u + eax));
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x103613c4u + eax + 9u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (1024), (uint32_t)(t2));
    if (eax + 9u < 0x900u)
    {
        eax = eax + 9u;
        ecx = ecx + 4u;
        goto L_100df433;
    }
    eax = eax + 9u;
    return eax & 0xffffff00u;
    return eax;
}
