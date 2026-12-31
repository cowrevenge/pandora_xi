/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10206640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextEntryPromptMenu_OnDrawPrimitive_10206640.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "Font_MeasureText_1011cf70.h"
#include "YkWndPasswd_OnDrawPrimitive_10206740.h"
#include "fn_10312031_10312031.h"

uint32_t TextEntryPromptMenu_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xbcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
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
    case 0x10206676u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-148)); in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-148)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_10206676;
    case 0x1020667bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-148)); in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-148)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_1020667b;
    case 0x10206682u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-148)); in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-148)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_10206682;
    case 0x102066d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-148)); in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-148)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_102066d6;
    case 0x102066dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-148)); in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-148)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_102066db;
    case 0x102066e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-148)); in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-148)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_102066e0;
    case 0x102066e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-148)); in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-148)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_102066e9;
    case 0x102066f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-148)); in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-148)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_102066f9;
    case 0x102066feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-148)); in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-148)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_102066fe;
    case 0x10206703u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-148)); in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-148)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_10206703;
    case 0x10206708u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-148)); in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-148)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_10206708;
    case 0x10206712u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-148)); in_esi = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-148)); *out_esi = xi_ld32(pnx_sp0 + (-144)); goto E_10206712;
    default: break;
    }
E_10206640:
    xi_st32(pnx_sp0 + (-140), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-136))));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-136), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-134), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-132), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-130), (uint16_t)(0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x94u);
    CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), (uint32_t)(pnx_sp0_src + (uint32_t)(-136)), esi, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-136)), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if ((int32_t)xi_ld32(self + (20)) < 1)
    {
        eax = xi_ld32(self + (20));
        edx = t2;
        goto L_102066d6;
    }
    eax = xi_ld32(self + (20));
    edx = t2;
E_10206676:
    if ((int32_t)eax >= 3) goto L_102066db;
E_1020667b:
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x103854c4u + eax * 4u));
L_10206682: ;
E_10206682:
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0xbu));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x98u;
    t3 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xbu, (uint32_t)(uintptr_t)(ecx));
    t4 = (*out_ecx);
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_ecx = t4;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    pnx_esp = pnx_sp0_src - 0x8cu;
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), t3, in_ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    pnx_esp = pnx_sp0_src - 0xa0u;
    t7 = Font_MeasureText(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0u, (pnx_esp - 0xcu), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0x80808080u));
    t8 = xi_ld16(pnx_sp0 + (-136));
    t9 = xi_ld16(pnx_sp0 + (-134));
    xi_st16(pnx_sp0 + (-136), (uint16_t)((uint16_t)(t8 + 4u)));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    t10 = (uint32_t)(int16_t)t9 + 4u;
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t10));
    t11 = (uint32_t)(int16_t)(t8 + 4u);
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t11));
    pnx_esp = pnx_sp0_src - 0x90u;
    pnx_gcall_at(pnx_esp, 0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))), 0u, 0x80808080u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))), 0u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-156))), 0u, (uint32_t)(uintptr_t)(in_edi));
    esi = t7;
L_10206712: ;
E_10206712:
    t13 = xi_ld32(pnx_sp0 + (-134)) + 4u;
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t13));
    t14 = esi + xi_ld32(pnx_sp0 + (-136));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t14));
    *out_edx = t13;
    t15 = xi_ld32(pnx_sp0 + (-136));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x94u);
    t16 = (uint32_t)(uintptr_t)((YkWndPasswd_OnDrawPrimitive((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t14, t13, t15, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t17 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t17;
    return t16;
L_102066d6: ;
E_102066d6:
    if ((int32_t)eax < 3) goto L_102066e9;
L_102066db: ;
E_102066db:
    if ((int32_t)eax >= 6) goto L_102066e9;
E_102066e0:
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x103854c4u + eax * 4u));
    goto L_10206682;
L_102066e9: ;
E_102066e9:
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
E_102066f9:
        if (eax == 2u) goto L_10206703;
E_102066fe:
        if (eax != 3u) goto L_10206708;
L_10206703: ;
E_10206703:
        eax = 1u;
    }
L_10206708: ;
E_10206708:
    t12 = xi_ld8(XI_PTR(unsigned char *, 0x103854c4u + eax));
    esi = t12;
    goto L_10206712;
}
