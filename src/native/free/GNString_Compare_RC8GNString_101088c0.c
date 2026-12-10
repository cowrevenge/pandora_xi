/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101088c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GNString_Compare_RC8GNString_101088c0.h"

void GNString_Compare_RC8GNString(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101088ceu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_101088ce;
    case 0x101088d2u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; goto E_101088d2;
    case 0x101088dbu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; goto E_101088db;
    case 0x101088e1u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; goto E_101088e1;
    case 0x10108904u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; goto E_10108904;
    case 0x1010890du: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; goto E_1010890d;
    case 0x10108913u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; goto E_10108913;
    case 0x10108918u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; goto E_10108918;
    case 0x10108921u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; goto E_10108921;
    case 0x10108927u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; goto E_10108927;
    case 0x10108934u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; goto E_10108934;
    case 0x10108938u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; goto E_10108938;
    case 0x10108951u: eax = in_eax; edx = machine_edx; goto E_10108951;
    case 0x10108952u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; goto E_10108952;
    case 0x10108956u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; goto E_10108956;
    case 0x1010895du: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; goto E_1010895d;
    case 0x10108980u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; goto E_10108980;
    case 0x10108989u: eax = in_eax; edx = machine_edx; goto E_10108989;
    default: break;
    }
E_101088c0:
    if (xi_ld16(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (4));
        goto L_10108952;
    }
    eax = xi_ld32(self + (4));
E_101088ce:
    if (eax == 0u)
    {
        edx = in_edx;
        goto L_1010890d;
    }
    edx = in_edx;
L_101088d2: ;
E_101088d2:
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (8)) == 0u)
    {
        edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (8));
        goto L_1010890d;
    }
    edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (8));
E_101088db:
    if (xi_ld16(self + (8)) <= (uint16_t)edx) goto L_1010890d;
E_101088e1:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0), (uint32_t)(xi_ld32(self + (0))));
    t1 = xi_ld32(self + (4));
    xi_st32(self + (0), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, t1) + (4));
    t3 = xi_ld32(self + (0));
    xi_st32(self + (4), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, t3) + (4), (uint32_t)(uintptr_t)(self));
    if (xi_ld32(self + (4)) == 0u)
    {
        edx = t3;
        goto L_1010890d;
    }
    eax = xi_ld32(self + (4));
    edx = t3;
E_10108904:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(uintptr_t)(self));
    if (xi_ld32(self + (4)) != 0u)
    {
        eax = xi_ld32(self + (4));
        goto L_101088d2;
    }
L_1010890d: ;
E_1010890d:
    if (xi_ld32(self + (0)) == 0u)
    {
        eax = xi_ld32(self + (0));
        goto L_10108989;
    }
    eax = xi_ld32(self + (0));
L_10108913: ;
E_10108913:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_10108989;
E_10108918:
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_10108927;
    edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (8));
E_10108921:
    if (xi_ld16(self + (8)) >= (uint16_t)edx) goto L_10108989;
L_10108927: ;
E_10108927:
    t4 = xi_ld32(self + (4));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t4));
    if (xi_ld32(self + (4)) != 0u)
    {
        eax = xi_ld32(self + (4));
E_10108934:
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(xi_ld32(self + (0))));
    }
E_10108938:
    t5 = xi_ld32(self + (0));
    xi_st32(self + (4), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
    xi_st32(self + (0), (uint32_t)(t6));
    xi_st32(XI_PTR(unsigned char *, t6) + (4), (uint32_t)(uintptr_t)(self));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0), (uint32_t)(uintptr_t)(self));
    if (xi_ld32(self + (0)) != 0u)
    {
        eax = xi_ld32(self + (0));
        edx = t5;
        goto L_10108913;
    }
    eax = xi_ld32(self + (0));
    edx = t5;
E_10108951:
    *out_edx = edx;
    return;
L_10108952: ;
E_10108952:
    if (eax == 0u)
    {
        edx = in_edx;
        goto L_10108989;
    }
    edx = in_edx;
L_10108956: ;
E_10108956:
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_10108989;
E_1010895d:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0), (uint32_t)(xi_ld32(self + (0))));
    t7 = xi_ld32(self + (4));
    xi_st32(self + (0), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, t7) + (4));
    t9 = xi_ld32(self + (0));
    xi_st32(self + (4), (uint32_t)(t8));
    xi_st32(XI_PTR(unsigned char *, t9) + (4), (uint32_t)(uintptr_t)(self));
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = xi_ld32(self + (4));
        edx = t9;
        goto L_10108989;
    }
    eax = xi_ld32(self + (4));
    edx = t9;
E_10108980:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(uintptr_t)(self));
    if (xi_ld32(self + (4)) != 0u)
    {
        eax = xi_ld32(self + (4));
        goto L_10108956;
    }
    eax = xi_ld32(self + (4));
L_10108989: ;
E_10108989:
    *out_edx = edx;
    return;
}
