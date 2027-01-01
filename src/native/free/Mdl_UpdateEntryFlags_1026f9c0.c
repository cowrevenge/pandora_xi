/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f9c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_UpdateEntryFlags_1026f9c0.h"

void Mdl_UpdateEntryFlags(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (param_3 != 0xffffffffu)
    {
        eax = param_1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu));
        goto L_1026f9e8;
    }
    eax = param_1 * 0xc0u + (XI_GLOBAL(uint32_t, 0x1099aedcu));
    t1 = xi_ld32(XI_PTR(unsigned char *, eax));
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(t1 ^ (param_2 & 0x32cu)));
    return;
L_1026f9e8: ;
    if (param_3 == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax));
        goto L_1026f9f3;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax));
    t2 = edx | (param_2 & 0x32cu);
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(t2));
    return;
L_1026f9f3: ;
    t3 = edx & ~(param_2 & 0x32cu);
    xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(t3));
    return;
}
