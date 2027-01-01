/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10257510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_GetEntryPtr_10257510.h"

uint32_t DmsgText_GetEntryPtr(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    switch (pnx_entry)
    {
    case 0x10257518u: eax = in_eax; goto E_10257518;
    case 0x1025751bu: eax = in_eax; edx = (*out_edx); goto E_1025751b;
    case 0x10257528u: eax = in_eax; edx = (*out_edx); goto E_10257528;
    case 0x1025752bu: edx = (*out_edx); goto E_1025752b;
    case 0x10257533u: eax = in_eax; edx = (*out_edx); goto E_10257533;
    case 0x10257536u: edx = (*out_edx); goto E_10257536;
    case 0x10257542u: eax = in_eax; edx = (*out_edx); goto E_10257542;
    case 0x10257545u: eax = in_eax; edx = (*out_edx); goto E_10257545;
    default: break;
    }

    if (arg1 != 0u) goto L_1025751b;
    E_10257518: ;
    return 0u;
L_1025751b: ;
    E_1025751b: ;
    if (arg2 < xi_ld16(XI_PTR(unsigned char *, arg1))) goto L_1025752b;
    edx = xi_ld16(XI_PTR(unsigned char *, arg1));
    E_10257528: ;
    *out_edx = edx;
    return 0u;
L_1025752b: ;
    E_1025752b: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + arg2 * 8u + 8u)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg1 + arg2 * 8u + 8u));
        goto L_10257536;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, arg1 + arg2 * 8u + 8u));
    E_10257533: ;
    *out_edx = edx;
    return 0u;
L_10257536: ;
    E_10257536: ;
    if (xi_ld16(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg1 + arg2 * 8u + 4u)))) == 1u)
    {
        eax = arg1 + xi_ld32(XI_PTR(unsigned char *, arg1 + arg2 * 8u + 4u));
        goto L_10257545;
    }
    E_10257542: ;
    *out_edx = edx;
    return 0u;
L_10257545: ;
    E_10257545: ;
    *out_edx = edx;
    return eax + 0x1cu;
}
