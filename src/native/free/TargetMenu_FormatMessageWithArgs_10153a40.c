/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10153a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_FormatMessageWithArgs_10153a40.h"
#include "TargetMenu_ExpandMessageCodes_10153310.h"
#include "TargetMenu_GetEntryWord3E_10153100.h"

uint32_t TargetMenu_FormatMessageWithArgs(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[236];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 196;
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
    uint32_t t7;
    uint32_t t8;
    ;
;
    switch (pnx_entry)
    {
    case 0x10153a67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-140)); in_esi = xi_ld32(pnx_sp0 + (-136)); in_ebx = xi_ld32(pnx_sp0 + (-132)); *out_ebx = xi_ld32(pnx_sp0 + (-132)); *out_edi = xi_ld32(pnx_sp0 + (-140)); *out_esi = xi_ld32(pnx_sp0 + (-136)); goto E_10153a67;
    case 0x10153a7bu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-140)); in_esi = xi_ld32(pnx_sp0 + (-136)); in_ebx = xi_ld32(pnx_sp0 + (-132)); *out_ebx = xi_ld32(pnx_sp0 + (-132)); *out_edi = xi_ld32(pnx_sp0 + (-140)); *out_esi = xi_ld32(pnx_sp0 + (-136)); goto E_10153a7b;
    case 0x10153a89u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-140)); in_esi = xi_ld32(pnx_sp0 + (-136)); in_ebx = xi_ld32(pnx_sp0 + (-132)); *out_ebx = xi_ld32(pnx_sp0 + (-132)); *out_edi = xi_ld32(pnx_sp0 + (-140)); *out_esi = xi_ld32(pnx_sp0 + (-136)); goto E_10153a89;
    case 0x10153aa3u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10153aa3;
    case 0x10153aa6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10153aa6;
    case 0x10153ab5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10153ab5;
    case 0x10153ae3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-140)); in_esi = xi_ld32(pnx_sp0 + (-136)); in_ebx = xi_ld32(pnx_sp0 + (-132)); *out_ebx = xi_ld32(pnx_sp0 + (-132)); *out_edi = xi_ld32(pnx_sp0 + (-140)); *out_esi = xi_ld32(pnx_sp0 + (-136)); goto E_10153ae3;
    default: break;
    }
E_10153a40:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(arg3));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-168), xi_ld32(pnx_sp0 + (-140)));
    t1 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        goto L_10153ae3;
    }
    edx = t2;
E_10153a67:
    if ((int32_t)arg5 <= 0)
    {
        esi = arg6;
        goto L_10153a89;
    }
    eax = 0u;
    esi = arg6;
L_10153a7b: ;
E_10153a7b:
    t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(t3));
    if ((int32_t)(eax + 1u) < (int32_t)arg5)
    {
        eax = eax + 1u;
        esi = esi + 4u;
        goto L_10153a7b;
    }
    edx = t3;
    esi = esi + 4u;
L_10153a89: ;
E_10153a89:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(arg4));
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x10578548u + arg3 * 4u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t4));
    *out_eax = t4;
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-140)));
    t5 = (TargetMenu_GetEntryWord3E(t4, arg4, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    if ((int16_t)t5 > 0)
    {
        edx = (uint32_t)(int16_t)t5;
E_10153aa3:
        eax = 0u;
        ecx = esi - 4u;
L_10153aa6: ;
E_10153aa6:
        t6 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), (uint32_t)(t6));
        if ((int32_t)(eax + 1u) < (int32_t)edx)
        {
            eax = eax + 1u;
            ecx = ecx + 4u;
            goto L_10153aa6;
        }
    }
E_10153ab5:
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(arg1));
    *out_eax = arg2;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-140)));
    t7 = TargetMenu_ExpandMessageCodes(0u, arg1, arg2, arg3, arg4, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), edx, esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, esi, arg1, arg2, arg3, arg4, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-132));
    *out_esi = xi_ld32(pnx_sp0 + (-136));
    *out_edi = xi_ld32(pnx_sp0 + (-140));
    *out_edx = t8;
    return t7;
L_10153ae3: ;
E_10153ae3:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
    return eax;
}
