/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018f300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_fep_fn_1018f300_1018f300.h"
#include "FsCandidateMenu__getTextWidth_1018f8c0.h"

void menu_fep_fn_1018f300(uint32_t pnx_entry, struct menu_fep *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[468];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 428;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
;
    switch (pnx_entry)
    {
    case 0x1018f31du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-380)); in_esi = xi_ld32(pnx_sp0 + (-376)); in_ebp = xi_ld32(pnx_sp0 + (-372)); in_ebx = xi_ld32(pnx_sp0 + (-368)); self = XI_CAST(struct menu_fep *, xi_ld32(pnx_sp0 + (-364))); *out_ebp = xi_ld32(pnx_sp0 + (-372)); *out_ebx = xi_ld32(pnx_sp0 + (-368)); *out_edi = xi_ld32(pnx_sp0 + (-380)); *out_esi = xi_ld32(pnx_sp0 + (-376)); goto E_1018f31d;
    case 0x1018f325u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-380)); in_esi = xi_ld32(pnx_sp0 + (-376)); in_ebp = xi_ld32(pnx_sp0 + (-372)); in_ebx = xi_ld32(pnx_sp0 + (-368)); self = XI_CAST(struct menu_fep *, xi_ld32(pnx_sp0 + (-364))); *out_ebp = xi_ld32(pnx_sp0 + (-372)); *out_ebx = xi_ld32(pnx_sp0 + (-368)); *out_edi = xi_ld32(pnx_sp0 + (-380)); *out_esi = xi_ld32(pnx_sp0 + (-376)); goto E_1018f325;
    case 0x1018f329u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-380)); in_esi = xi_ld32(pnx_sp0 + (-376)); in_ebp = xi_ld32(pnx_sp0 + (-372)); in_ebx = xi_ld32(pnx_sp0 + (-368)); self = XI_CAST(struct menu_fep *, xi_ld32(pnx_sp0 + (-364))); *out_ebp = xi_ld32(pnx_sp0 + (-372)); *out_ebx = xi_ld32(pnx_sp0 + (-368)); *out_edi = xi_ld32(pnx_sp0 + (-380)); *out_esi = xi_ld32(pnx_sp0 + (-376)); goto E_1018f329;
    case 0x1018f335u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-380)); in_esi = xi_ld32(pnx_sp0 + (-376)); in_ebp = xi_ld32(pnx_sp0 + (-372)); in_ebx = xi_ld32(pnx_sp0 + (-368)); self = XI_CAST(struct menu_fep *, xi_ld32(pnx_sp0 + (-364))); *out_ebp = xi_ld32(pnx_sp0 + (-372)); *out_ebx = xi_ld32(pnx_sp0 + (-368)); *out_edi = xi_ld32(pnx_sp0 + (-380)); *out_esi = xi_ld32(pnx_sp0 + (-376)); goto E_1018f335;
    case 0x1018f363u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1018f363;
    case 0x1018f387u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1018f387;
    default: break;
    }
E_1018f300:
    xi_st32(pnx_sp0 + (-368), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(uintptr_t)(self));
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (0)) == 6u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        esi = 0u;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (0));
E_1018f31d:
        ecx = arg3;
        esi = 0u;
L_1018f325: ;
E_1018f325:
        if ((uint8_t)eax == 0u)
        {
            edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-360)) - arg3;
            goto L_1018f335;
        }
E_1018f329:
        xi_st8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - arg3 - 0x168u), (uint8_t)((uint8_t)eax));
        if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) != 6u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
            ecx = ecx + 1u;
            esi = esi + 1u;
            goto L_1018f325;
        }
        ecx = ecx + 1u;
        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-360)) - arg3;
        esi = esi + 1u;
    }
L_1018f335: ;
E_1018f335:
    xi_st32(pnx_sp0 + (-384), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-388), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-360))));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-396), (uint32_t)(arg1));
    xi_st8(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-360))), (uint8_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-360));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-400), xi_ld32(pnx_sp0 + (-360)));
    t1 = pnx_gcall(0x101907e0u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-360))), 0x80808080u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t2 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, arg3 + esi)) == 6u)
    {
        eax = (t1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3 + esi));
        edx = t2;
E_1018f363:
        xi_st32(pnx_sp0 + (-384), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-360))));
        *out_ecx = xi_ld32(pnx_sp0 + (-364));
        t3 = xi_ld32(pnx_sp0 + (-364));
        xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-380)));
        t4 = FsCandidateMenu__getTextWidth(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-360)), eax, (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_ecx);
        xi_st32(pnx_sp0 + (-384), (uint32_t)(0x80404040u));
        t6 = arg3 + esi + 1u;
        xi_st32(pnx_sp0 + (-388), (uint32_t)(t6));
        xi_st32(pnx_sp0 + (-392), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-396), (uint32_t)(arg1 + t4));
        xi_st32(pnx_sp0 + (380), xi_ld32(pnx_sp0 + (-360)));
        pnx_gcall(0x101907e0u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg1 + t4), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t6), 0x80404040u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-380))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-376))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-372))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-368))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-364))));
    }
E_1018f387:
    *out_ebx = xi_ld32(pnx_sp0 + (-368));
    *out_esi = xi_ld32(pnx_sp0 + (-376));
    *out_edi = xi_ld32(pnx_sp0 + (-380));
    *out_ebp = xi_ld32(pnx_sp0 + (-372));
    return;
}
