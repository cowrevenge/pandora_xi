/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_global_state_small_k_1026f890.h"

uint32_t Mdl_global_state_small_k(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx;

    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1026f8c5;
    }
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0xffffffffu));
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x1099aed8u)) <= 0)
    {
        eax = 0u;
        edx = (XI_GLOBAL(uint32_t, 0x1099aed8u));
        goto L_1026f8c5;
    }
    edx = (XI_GLOBAL(uint32_t, 0x1099aed8u));
    eax = 0u;
    ecx = (XI_GLOBAL(uint32_t, 0x1099aedcu));
L_1026f8b1: ;
    if ((xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) & 0x20u) != 0u) goto L_1026f8c3;
    if ((int32_t)(eax + 1u) < (int32_t)edx)
    {
        eax = eax + 1u;
        ecx = ecx + 0xc0u;
        goto L_1026f8b1;
    }
    eax = eax + 1u;
    *out_edx = edx;
    return (uint32_t)(eax);
L_1026f8c3: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(eax));
L_1026f8c5: ;
    *out_edx = edx;
    return (uint32_t)(eax);
}
