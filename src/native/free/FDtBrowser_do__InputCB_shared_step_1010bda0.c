/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010bda0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtBrowser_do__InputCB_shared_step_1010bda0.h"
#include "FaqWndMainW__InputCB_shared_step_10109540.h"
#include "fn_1010c7c0_1010c7c0.h"

uint32_t FDtBrowser_do__InputCB_shared_step(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[2136];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 2096;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_804;
    uint32_t loc_808;
    uint32_t loc_80c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1010bdb6u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-2056)); in_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_esi = xi_ld32(pnx_sp0 + (-2056)); goto E_1010bdb6;
    case 0x1010bdbbu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-2056)); in_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_esi = xi_ld32(pnx_sp0 + (-2056)); goto E_1010bdbb;
    case 0x1010bdbdu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-2056)); in_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_esi = xi_ld32(pnx_sp0 + (-2056)); goto E_1010bdbd;
    case 0x1010bdc5u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-2056)); in_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_esi = xi_ld32(pnx_sp0 + (-2056)); goto E_1010bdc5;
    case 0x1010bdcdu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-2056)); in_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_esi = xi_ld32(pnx_sp0 + (-2056)); goto E_1010bdcd;
    case 0x1010bdd6u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-2056)); in_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_ebx = xi_ld32(pnx_sp0 + (-2052)); *out_esi = xi_ld32(pnx_sp0 + (-2056)); goto E_1010bdd6;
    case 0x1010bde6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; goto E_1010bde6;
    case 0x1010bdebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; goto E_1010bdeb;
    case 0x1010bdf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; zf = in_zf; goto E_1010bdf7;
    case 0x1010bdfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; zf = in_zf; goto E_1010bdfe;
    case 0x1010be02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; zf = in_zf; goto E_1010be02;
    case 0x1010be07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; zf = in_zf; goto E_1010be07;
    case 0x1010be33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; zf = in_zf; loc_80c = xi_ld32(pnx_sp0 + (-2060)); goto E_1010be33;
    case 0x1010be38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; zf = in_zf; loc_80c = xi_ld32(pnx_sp0 + (-2060)); goto E_1010be38;
    case 0x1010be43u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; loc_80c = xi_ld32(pnx_sp0 + (-2060)); goto E_1010be43;
    case 0x1010be53u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; loc_80c = xi_ld32(pnx_sp0 + (-2060)); goto E_1010be53;
    case 0x1010be5cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; loc_80c = xi_ld32(pnx_sp0 + (-2060)); goto E_1010be5c;
    case 0x1010be65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; goto E_1010be65;
    case 0x1010be6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; goto E_1010be6c;
    case 0x1010be73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; goto E_1010be73;
    case 0x1010be79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; goto E_1010be79;
    case 0x1010be7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; goto E_1010be7d;
    case 0x1010be81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; goto E_1010be81;
    case 0x1010be87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; goto E_1010be87;
    case 0x1010be8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; goto E_1010be8b;
    case 0x1010be8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; goto E_1010be8f;
    case 0x1010be96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; zf = in_zf; goto E_1010be96;
    case 0x1010bea3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; zf = in_zf; loc_808 = xi_ld32(pnx_sp0 + (-2056)); loc_804 = xi_ld32(pnx_sp0 + (-2052)); goto E_1010bea3;
    default: break;
    }
E_1010bda0:
    xi_st32(pnx_sp0 + (-2052), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-2056), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
E_1010bdbb:
        ecx = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
E_1010bdb6:
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    }
E_1010bdbd:
    if (eax == 0u)
    {
        loc_804 = in_ebx;
        loc_808 = in_esi;
        goto L_1010bea3;
    }
E_1010bdc5:
    if (ecx == 0u)
    {
        loc_804 = in_ebx;
        loc_808 = in_esi;
        goto L_1010bea3;
    }
E_1010bdcd:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == 0u)
    {
        loc_804 = in_ebx;
        loc_808 = in_esi;
        goto L_1010bea3;
    }
E_1010bdd6:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (-2068), xi_ld32(pnx_sp0 + (-2056)));
    t1 = FaqWndMainW__InputCB_shared_step(XI_CAST(unsigned char *, arg2), in_df);
    if ((uint16_t)t1 <= 0x7feu)
    {
        ebx = t1;
    }
    else
    {
E_1010bde6:
        ebx = 0x7feu;
    }
E_1010bdeb:
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st16(pnx_sp0 + (-2048), (uint16_t)((uint16_t)ebx));
    if (t2 == 0u) goto L_1010be02;
    eax = t2;
E_1010bdf7:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u) goto L_1010be02;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
E_1010bdfe:
    esi = ecx;
L_1010be07: ;
E_1010be07:
    xi_st32(pnx_sp0 + (-2060), (uint32_t)(in_edi));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2046));
    ecx = (uint16_t)ebx >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = ebx & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (uint16_t)ebx - 0x7feu), (uint8_t)(0u));
    if ((int32_t)(ebx & 1u) >= 0)
    {
        eax = (uint16_t)ebx;
        edx = (uint16_t)ebx;
        zf = !(ebx & 1u);
    }
    else
    {
        eax = (uint16_t)ebx;
        ecx = ebx & 1u;
        edx = (uint16_t)ebx;
E_1010be33:
        zf = (ecx - 1u | 0xfffffffeu) + 1u == 0u;
    }
E_1010be38:
    if (zf)
    {
E_1010be53:
        xi_st32(pnx_sp0 + (-2060), (uint32_t)(eax + 2u));
        xi_st32(pnx_sp0 + (-2064), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
        loc_80c = eax + 2u;
        eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048));
    }
    else
    {
E_1010be43:
        xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2046))), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-2060), (uint32_t)(eax + 3u));
        xi_st32(pnx_sp0 + (-2064), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048))));
        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048));
        loc_80c = eax + 3u;
        eax = eax + 3u;
    }
E_1010be5c:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (2056), xi_ld32(pnx_sp0 + (-2056)));
    t3 = fn_1010c7c0(0u, XI_CAST(unsigned char *, arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2048)), loc_80c, in_df, in_ebp, ebx, edi, edx, esi, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (t3 == 0u)
    {
        loc_804 = xi_ld32(pnx_sp0 + (-2052));
        loc_808 = xi_ld32(pnx_sp0 + (-2056));
        goto L_1010bea3;
    }
    eax = t3;
E_1010be65:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
E_1010be6c:
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (4)) == 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
            goto L_1010be79;
        }
        edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
E_1010be73:
        if (xi_ld16(XI_PTR(unsigned char *, ecx) + (10)) >= (uint16_t)ebx) goto L_1010be7d;
L_1010be79: ;
E_1010be79:
        xi_st16(XI_PTR(unsigned char *, ecx) + (10), (uint16_t)((uint16_t)ebx));
L_1010be7d: ;
E_1010be7d:
        if (edx == 0u) goto L_1010be87;
E_1010be81:
        if (xi_ld16(XI_PTR(unsigned char *, ecx) + (8)) <= (uint16_t)ebx) goto L_1010be8b;
L_1010be87: ;
E_1010be87:
        xi_st16(XI_PTR(unsigned char *, ecx) + (8), (uint16_t)((uint16_t)ebx));
L_1010be8b: ;
E_1010be8b:
        xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(edx + 1u));
    }
E_1010be8f:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) == 0u)
    {
        loc_804 = xi_ld32(pnx_sp0 + (-2052));
        loc_808 = xi_ld32(pnx_sp0 + (-2056));
        goto L_1010bea3;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
E_1010be96:
    *out_ebx = xi_ld32(pnx_sp0 + (-2052));
    *out_esi = xi_ld32(pnx_sp0 + (-2056));
    *out_edi = in_edi;
    return eax - ecx;
L_1010be02: ;
E_1010be02:
    esi = 0x103d3c84u;
    goto L_1010be07;
L_1010bea3: ;
E_1010bea3:
    *out_ebx = loc_804;
    *out_esi = loc_808;
    *out_edi = in_edi;
    return 0u;
    return eax;
}
