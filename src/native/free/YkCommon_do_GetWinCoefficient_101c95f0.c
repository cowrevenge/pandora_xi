/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c95f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_do_GetWinCoefficient_101c95f0.h"
#include "CTkMenuMng_CTkMenuMng_GetWinCoefficient_101601d0.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "get_font_by_index_101c8c30.h"

uint32_t YkCommon_do_GetWinCoefficient(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
double d7;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101c95fdu: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101c95fd;
    case 0x101c9605u: in_eax = machine_eax; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101c9605;
    case 0x101c9615u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c9615;
    case 0x101c961bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c961b;
    case 0x101c963bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c963b;
    case 0x101c963fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c963f;
    case 0x101c9645u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c9645;
    case 0x101c9647u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c9647;
    case 0x101c964fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c964f;
    case 0x101c9654u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c9654;
    case 0x101c9658u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c9658;
    case 0x101c9662u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c9662;
    case 0x101c9666u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c9666;
    case 0x101c9670u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c9670;
    case 0x101c9681u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c9681;
    case 0x101c9688u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c9688;
    case 0x101c968du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c968d;
    case 0x101c9691u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c9691;
    case 0x101c96afu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c96af;
    case 0x101c96b7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101c96b7;
    default: break;
    }
E_101c95f0:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    if (arg_0x4 != 0u)
    {
        esi = arg_0x4;
        goto L_101c9605;
    }
E_101c95fd:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_101c9605: ;
E_101c9605:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    *out_eax = in_eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-20)));
    t1 = (get_font_by_index(0u, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if (t1 != 0u)
    {
        edx = t2;
        edi = t1;
        goto L_101c961b;
    }
    eax = t1;
    edx = t2;
E_101c9615:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_101c961b: ;
E_101c961b:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
    t3 = (CTkMenuMng_CTkMenuMng_GetWinCoefficient(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t4 = machine_edx;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        edx = t4;
        ebx = 0u;
        goto L_101c96b7;
    }
    eax = (t3 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    edx = t4;
    ebx = 0u;
    ebp = esi;
L_101c963b: ;
E_101c963b:
    if (ebp == esi)
    {
E_101c9645:
        ecx = 0u;
    }
    else
    {
E_101c963f:
        ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (-1));
    }
E_101c9647:
    arg_0x4 = (uint32_t)((uint8_t)eax);
    if ((uint8_t)eax != 0x85u)
    {
E_101c964f:
        if ((uint8_t)ecx != 0x85u) goto L_101c9670;
E_101c9654:
        if ((uint8_t)eax != 0xdau) goto L_101c9662;
E_101c9658:
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (380));
        edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
L_101c968d: ;
E_101c968d:
        if (eax != 0u)
        {
E_101c9691:
            t5 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (32)) - 1u;
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t5));
            *out_edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (32));
            t6 = xi_ld16(XI_PTR(unsigned char *, eax) + (32));
            d7 = xi_fr(pnx_fcw, (double)(int32_t)t5 * (double)xi_ldf32(pnx_sp0 + (-8)));
            xi_fpush(pnx_st, pnx_top, d7);
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            t8 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t9 = machine_edx;
            eax = t8;
            edx = t9;
            ebx = ebx + t8;
        }
    }
L_101c96af: ;
E_101c96af:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        esi = esi + 1u;
        goto L_101c963b;
    }
L_101c96b7: ;
E_101c96b7:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    *out_edx = edx;
    return ebx;
L_101c9662: ;
E_101c9662:
    if ((uint8_t)eax != 0xc8u) goto L_101c9670;
E_101c9666:
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (384));
    goto L_101c968d;
L_101c9670: ;
E_101c9670:
    if ((int32_t)((uint8_t)arg_0x4 - 0x20u) < 0)
    {
        eax = (uint8_t)arg_0x4 - 0x20u;
        goto L_101c96af;
    }
    eax = (uint8_t)arg_0x4 - 0x20u;
E_101c9681:
    if ((int32_t)eax > 139) goto L_101c96af;
E_101c9688:
    eax = xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
    edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    goto L_101c968d;
    return eax;
}
