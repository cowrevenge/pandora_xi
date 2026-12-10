/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_global_state_small_a_1026f460.h"

uint32_t Mdl_global_state_small_a(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    ;
    switch (pnx_entry)
    {
    case 0x1026f472u: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_1026f472;
    case 0x1026f477u: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_1026f477;
    case 0x1026f482u: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_1026f482;
    case 0x1026f488u: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_1026f488;
    default: break;
    }
E_1026f460:
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x1099aed8u)) <= 0)
    {
        edx = (XI_GLOBAL(uint32_t, 0x1099aed8u));
        goto L_1026f482;
    }
    eax = 0u;
    ecx = (XI_GLOBAL(uint32_t, 0x1099aedcu));
    edx = (XI_GLOBAL(uint32_t, 0x1099aed8u));
L_1026f472: ;
E_1026f472:
    if ((xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) & 2u) != 0u) goto L_1026f488;
E_1026f477:
    if ((int32_t)(eax + 1u) < (int32_t)edx)
    {
        eax = eax + 1u;
        ecx = ecx + 0xc0u;
        goto L_1026f472;
    }
L_1026f482: ;
E_1026f482:
    *out_edx = edx;
    return 1u;
L_1026f488: ;
E_1026f488:
    *out_edx = edx;
    return 0u;
    return eax;
}
