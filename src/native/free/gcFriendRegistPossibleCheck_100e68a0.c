/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e68a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendRegistPossibleCheck_100e68a0.h"

uint32_t gcFriendRegistPossibleCheck(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[272];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 232;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_b4;
    uint32_t loc_b8;
    uint32_t loc_bc;
    uint32_t loc_c0;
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
;
    switch (pnx_entry)
    {
    case 0x100e68b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-192)); in_esi = xi_ld32(pnx_sp0 + (-188)); in_ebx = xi_ld32(pnx_sp0 + (-180)); *out_ebx = xi_ld32(pnx_sp0 + (-180)); *out_edi = xi_ld32(pnx_sp0 + (-192)); *out_esi = xi_ld32(pnx_sp0 + (-188)); goto E_100e68b8;
    case 0x100e68c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-192)); in_esi = xi_ld32(pnx_sp0 + (-188)); in_ebp = xi_ld32(pnx_sp0 + (-184)); in_ebx = xi_ld32(pnx_sp0 + (-180)); *out_ebp = xi_ld32(pnx_sp0 + (-184)); *out_ebx = xi_ld32(pnx_sp0 + (-180)); *out_edi = xi_ld32(pnx_sp0 + (-192)); *out_esi = xi_ld32(pnx_sp0 + (-188)); goto E_100e68c1;
    case 0x100e68d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-192)); in_esi = xi_ld32(pnx_sp0 + (-188)); in_ebx = xi_ld32(pnx_sp0 + (-180)); *out_ebx = xi_ld32(pnx_sp0 + (-180)); *out_edi = xi_ld32(pnx_sp0 + (-192)); *out_esi = xi_ld32(pnx_sp0 + (-188)); goto E_100e68d1;
    case 0x100e68e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_100e68e8;
    case 0x100e68fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_100e68fa;
    case 0x100e690au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_100e690a;
    case 0x100e690eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_100e690e;
    case 0x100e691du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_100e691d;
    case 0x100e692cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_100e692c;
    case 0x100e6942u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; goto E_100e6942;
    case 0x100e694au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_100e694a;
    case 0x100e6953u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_100e6953;
    case 0x100e6960u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_100e6960;
    case 0x100e6972u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_100e6972;
    case 0x100e6982u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_100e6982;
    case 0x100e6986u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_100e6986;
    case 0x100e6995u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_100e6995;
    case 0x100e69a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_100e69a4;
    case 0x100e69bau: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; goto E_100e69ba;
    case 0x100e69beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_100e69be;
    case 0x100e69c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_100e69c4;
    case 0x100e69d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_100e69d1;
    default: break;
    }
E_100e68a0:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(in_edi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-204), xi_ld32(pnx_sp0 + (-192)));
    t1 = pnx_gcall(0x100f1a50u, 0x0u, 0u, 0u, 0u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != arg2)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100e68d1;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_100e68b8:
    if (edx != arg3) goto L_100e68d1;
E_100e68c1:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xfffffffdu;
L_100e68d1: ;
E_100e68d1:
    if ((uint8_t)arg1 != 0u)
    {
        ebx = 0u;
        ebp = 0xffffffffu;
        loc_b4 = in_ebx;
        loc_b8 = in_ebp;
        loc_bc = in_esi;
        loc_c0 = in_edi;
        goto L_100e6960;
    }
    ebx = 0u;
    ebp = 0xffffffffu;
    loc_b4 = in_ebx;
    loc_b8 = in_ebp;
    loc_bc = in_esi;
    loc_c0 = in_edi;
L_100e68e8: ;
E_100e68e8:
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(ebx));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-192)));
    t4 = pnx_gcall(0x100f1770u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((int32_t)t4 < 0)
    {
        ecx = t5;
        edx = t6;
        goto L_100e694a;
    }
    edx = t6;
E_100e68fa:
    if (xi_ld32(pnx_sp0 + (-24)) & 1u) goto L_100e690e;
E_100e690a:
    ecx = 0u;
    ebp = 0u;
L_100e694a: ;
E_100e694a:
    if ((int32_t)(ebx + 1u) < 200)
    {
        ebx = ebx + 1u;
        loc_b4 = xi_ld32(pnx_sp0 + (-180));
        loc_b8 = xi_ld32(pnx_sp0 + (-184));
        loc_bc = xi_ld32(pnx_sp0 + (-188));
        loc_c0 = xi_ld32(pnx_sp0 + (-192));
        goto L_100e68e8;
    }
E_100e6953:
    *out_ebx = xi_ld32(pnx_sp0 + (-180));
    *out_esi = xi_ld32(pnx_sp0 + (-188));
    *out_edi = xi_ld32(pnx_sp0 + (-192));
    *out_ebp = xi_ld32(pnx_sp0 + (-184));
    return ebp;
L_100e690e: ;
E_100e690e:
    if (xi_ld32(pnx_sp0 + (-176)) != arg2)
    {
        ecx = xi_ld32(pnx_sp0 + (-176));
        goto L_100e694a;
    }
    ecx = xi_ld32(pnx_sp0 + (-176));
E_100e691d:
    if (xi_ld32(pnx_sp0 + (-172)) != arg3)
    {
        edx = xi_ld32(pnx_sp0 + (-172));
        goto L_100e694a;
    }
E_100e692c:
    if ((xi_ld32(pnx_sp0 + (-20)) >> 0xdu & 0x3fu) != arg4)
    {
        ecx = xi_ld32(pnx_sp0 + (-20)) >> 0xdu & 0x3fu;
        edx = (uint32_t)((int32_t)arg4 >> 0x1fu);
        goto L_100e694a;
    }
    ecx = xi_ld32(pnx_sp0 + (-20)) >> 0xdu & 0x3fu;
E_100e6942:
    if (0u == (uint32_t)((int32_t)arg4 >> 0x1fu)) goto L_100e69d1;
    edx = (uint32_t)((int32_t)arg4 >> 0x1fu);
    goto L_100e694a;
L_100e6960: ;
E_100e6960:
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(ebx));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-192)));
    t7 = pnx_gcall(0x100f1780u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176))));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((int32_t)t7 < 0)
    {
        ecx = t8;
        edx = t9;
        goto L_100e69be;
    }
    edx = t9;
E_100e6972:
    if (xi_ld32(pnx_sp0 + (-24)) & 1u) goto L_100e6986;
E_100e6982:
    ecx = 0u;
    ebp = 0u;
L_100e69be: ;
E_100e69be:
    if ((int32_t)(ebx + 1u) < 100)
    {
        ebx = ebx + 1u;
        loc_b4 = xi_ld32(pnx_sp0 + (-180));
        loc_b8 = xi_ld32(pnx_sp0 + (-184));
        loc_bc = xi_ld32(pnx_sp0 + (-188));
        loc_c0 = xi_ld32(pnx_sp0 + (-192));
        goto L_100e6960;
    }
E_100e69c4:
    *out_ebx = xi_ld32(pnx_sp0 + (-180));
    *out_esi = xi_ld32(pnx_sp0 + (-188));
    *out_edi = xi_ld32(pnx_sp0 + (-192));
    *out_ebp = xi_ld32(pnx_sp0 + (-184));
    return ebp;
L_100e6986: ;
E_100e6986:
    if (xi_ld32(pnx_sp0 + (-176)) != arg2)
    {
        ecx = xi_ld32(pnx_sp0 + (-176));
        goto L_100e69be;
    }
    ecx = xi_ld32(pnx_sp0 + (-176));
E_100e6995:
    if (xi_ld32(pnx_sp0 + (-172)) != arg3)
    {
        edx = xi_ld32(pnx_sp0 + (-172));
        goto L_100e69be;
    }
E_100e69a4:
    if ((xi_ld32(pnx_sp0 + (-20)) >> 0xdu & 0x3fu) != arg4)
    {
        ecx = xi_ld32(pnx_sp0 + (-20)) >> 0xdu & 0x3fu;
        edx = (uint32_t)((int32_t)arg4 >> 0x1fu);
        goto L_100e69be;
    }
    ecx = xi_ld32(pnx_sp0 + (-20)) >> 0xdu & 0x3fu;
E_100e69ba:
    if (0u == (uint32_t)((int32_t)arg4 >> 0x1fu)) goto L_100e69d1;
    edx = (uint32_t)((int32_t)arg4 >> 0x1fu);
    goto L_100e69be;
L_100e69d1: ;
E_100e69d1:
    *out_ebx = xi_ld32(pnx_sp0 + (-180));
    *out_esi = xi_ld32(pnx_sp0 + (-188));
    *out_edi = xi_ld32(pnx_sp0 + (-192));
    *out_ebp = xi_ld32(pnx_sp0 + (-184));
    return 0xfffffffeu;
    return eax;
}
