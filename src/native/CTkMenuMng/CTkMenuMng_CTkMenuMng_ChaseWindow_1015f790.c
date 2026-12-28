/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015f790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_CTkMenuMng_ChaseWindow_1015f790.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_fn_10087070_10087070.h"

uint32_t CTkMenuMng_CTkMenuMng_ChaseWindow(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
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
    case 0x1015f7a6u: in_edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1015f7a6;
    case 0x1015f7afu: in_edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1015f7af;
    case 0x1015f7bbu: eax = (*out_eax); in_edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1015f7bb;
    case 0x1015f7c6u: eax = (*out_eax); in_edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1015f7c6;
    case 0x1015f7cfu: eax = (*out_eax); in_edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1015f7cf;
    case 0x1015f7d8u: eax = (*out_eax); in_edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1015f7d8;
    case 0x1015f7ddu: eax = (*out_eax); in_edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1015f7dd;
    case 0x1015f7eeu: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1015f7ee;
    case 0x1015f7f7u: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1015f7f7;
    case 0x1015f85eu: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1015f85e;
    case 0x1015f865u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1015f865;
    case 0x1015f869u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1015f869;
    case 0x1015f87eu: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1015f87e;
    case 0x1015f893u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1015f893;
    case 0x1015f89fu: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1015f89f;
    case 0x1015f8a6u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1015f8a6;
    case 0x1015f8a8u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1015f8a8;
    case 0x1015f8adu: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1015f8ad;
    case 0x1015f8b2u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1015f8b2;
    case 0x1015f8c6u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1015f8c6;
    case 0x1015f8d8u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1015f8d8;
    case 0x1015f8e3u: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1015f8e3;
    default: break;
    }
E_1015f790:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = arg1;
        goto L_1015f8e3;
    }
    edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
E_1015f7a6:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (8)) == 0u)
    {
        eax = arg1;
        goto L_1015f8e3;
    }
E_1015f7af:
    if (arg2 == 0u)
    {
        eax = arg1;
        goto L_1015f8e3;
    }
E_1015f7bb:
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (12)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
        goto L_1015f8e3;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
E_1015f7c6:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_1015f8e3;
E_1015f7cf:
    if ((XI_GLOBAL(uint32_t, 0x105781ccu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781ccu));
        edx = in_edx;
        goto L_1015f7ee;
    }
    eax = (XI_GLOBAL(uint32_t, 0x105781ccu));
E_1015f7d8:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (72)) == 0u)
    {
        edx = in_edx;
        goto L_1015f7ee;
    }
E_1015f7dd:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t1 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 0u, eax, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        goto L_1015f8e3;
    }
    eax = t1;
    edx = t2;
L_1015f7ee: ;
E_1015f7ee:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (8)) == arg2) goto L_1015f8e3;
E_1015f7f7:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st16(pnx_sp0 + (-16), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-14), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-24), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-22), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-20), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-18), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    pnx_esp = pnx_sp0_src - 0x28u;
    t3 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (8))), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), esi, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, arg2), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), esi, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    t5 = xi_ld32(XI_PTR(unsigned char *, arg2) + (192));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg2) + (188));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t6));
    *out_eax = t6;
    t7 = xi_ld16(pnx_sp0 + (-24));
    t8 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (8))), eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (8))), ebp, 0u, edi, esi, (pnx_esp - 0x4u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    if (t8 == 0u)
    {
        ebp = (uint32_t)(int16_t)t7;
        goto L_1015f87e;
    }
    eax = t8;
    ebp = (uint32_t)(int16_t)t7;
E_1015f85e:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (68)) == 2u) goto L_1015f869;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (68));
E_1015f865:
    if ((uint8_t)eax != 1u) goto L_1015f87e;
L_1015f869: ;
E_1015f869:
    eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-10));
    edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-18));
    edi = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-10)) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-22)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-18));
L_1015f893: ;
E_1015f893:
    if (xi_ld16(pnx_sp0 + (-6)) == xi_ld16(pnx_sp0 + (-2)))
    {
        eax = (eax & 0xffff0000u) | xi_ld16(pnx_sp0 + (-6));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(pnx_sp0 + (-6));
E_1015f89f:
        if ((int32_t)edi >= (int16_t)eax)
        {
            eax = (uint32_t)(int16_t)eax;
        }
        else
        {
            eax = (uint32_t)(int16_t)eax;
E_1015f8a6:
            edi = eax;
        }
    }
E_1015f8a8:
    if ((int32_t)edi < 16)
    {
E_1015f8ad:
        edi = 0x10u;
    }
E_1015f8b2:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebp));
    pnx_esp = pnx_sp0_src - 0x28u;
    t9 = (CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, arg2), ebp, edi, eax, ebp, in_ebx, edi, (*out_edx), esi, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (136)) == 0u)
    {
        eax = t9;
        ebp = xi_ld32(pnx_sp0 + (-40));
    }
    else
    {
        ebp = xi_ld32(pnx_sp0 + (-40));
        esi = xi_ld32(XI_PTR(unsigned char *, arg2) + (136));
E_1015f8c6:
        t10 = (uint32_t)(int16_t)(xi_ld32(pnx_sp0 + (-20)) - 8u);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t10));
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)((uint32_t)(int16_t)edi));
        eax = (uint32_t)(int16_t)edi;
    }
E_1015f8d8:
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = ebp;
    return (eax & 0xffffff00u) | 1u;
L_1015f87e: ;
E_1015f87e:
    eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-22));
    edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-18));
    edi = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-14)) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-22)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-18)) - 2u;
    goto L_1015f893;
L_1015f8e3: ;
E_1015f8e3:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax & 0xffffff00u;
    return eax;
}
