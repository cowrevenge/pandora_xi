/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10095590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneSetUp_inner_step_10095590.h"

void ZoneSetUp_inner_step()
{
uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    eax = 0x1047d6a8u;
L_10095595: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0xfffffffbu;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t1));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t1 & 0xfffffff7u));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t1 & 0xffffffc7u));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t1 & 0xffffff87u));
    t2 = (t1 & 0xffffff00u) | (t1 & 7u);
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t2 & 0xfffffffeu));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t2 & 0xfffffffcu));
    if ((int32_t)(eax + 4u) < (int32_t)0x1047faacu)
    {
        eax = eax + 4u;
        goto L_10095595;
    }
    eax = eax + 4u;
    return;
}
