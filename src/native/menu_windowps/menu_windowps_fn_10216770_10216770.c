/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10216770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_fn_10216770_10216770.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkTitle_ClearTitleString_wrapper_10216a30.h"
#include "TargetMenu_SetText_wrapper_102169e0.h"
#include "faq_knowledge_base_load_10216250.h"
#include "menu_windowps_fn_10216400_10216400.h"

uint32_t menu_windowps_fn_10216770(uint32_t pnx_entry, struct menu_windowps *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = (*out_edx);
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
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
    case 0x10212640u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; in_esi = machine_esi; goto E_10212640;
    case 0x1021272du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021272d;
    case 0x1021273au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021273a;
    case 0x10212744u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10212744;
    case 0x10212753u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10212753;
    case 0x1021275au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1021275a;
    case 0x10216777u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; in_esi = machine_esi; goto E_10216777;
    case 0x1021677cu: in_eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; in_esi = machine_esi; goto E_1021677c;
    default: break;
    }
E_10216770:
    if ((self->field_0x14) == 0u) goto L_1021677c;
    ecx = (self->field_0x14);
E_10216777:
E_10212640:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
    xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t2 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), esi, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = xi_ld16(pnx_sp0 + (-12));
    t5 = xi_ld16(pnx_sp0 + (-10));
    t6 = xi_ld32(pnx_sp0 + (-12));
    xi_st16(XI_PTR(unsigned char *, ecx) + (384), (uint16_t)((uint16_t)t4));
    xi_st16(XI_PTR(unsigned char *, ecx) + (380), (uint16_t)((uint16_t)t4));
    t7 = xi_ld32(pnx_sp0 + (-8));
    xi_st16(XI_PTR(unsigned char *, ecx) + (386), (uint16_t)((uint16_t)t5));
    xi_st16(XI_PTR(unsigned char *, ecx) + (382), (uint16_t)((uint16_t)t5));
    t8 = xi_ld32(pnx_sp0 + (-10));
    t9 = xi_ld32(pnx_sp0 + (-6));
    xi_st16(XI_PTR(unsigned char *, ecx) + (388), (uint16_t)((uint16_t)(t7 - t6)));
    xi_st16(XI_PTR(unsigned char *, ecx) + (390), (uint16_t)((uint16_t)(t9 - t8 - 5u)));
    xi_st16(XI_PTR(unsigned char *, ecx) + (398), (uint16_t)(5u));
    xi_st16(XI_PTR(unsigned char *, ecx) + (400), (uint16_t)(5u));
    t10 = xi_ld16(XI_PTR(unsigned char *, ecx) + (380));
    xi_st16(XI_PTR(unsigned char *, ecx) + (394), (uint16_t)((uint16_t)(t10 + 5u)));
    xi_st16(XI_PTR(unsigned char *, ecx) + (396), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, ecx) + (382)) + 5u)));
    xi_st16(XI_PTR(unsigned char *, ecx) + (402), (uint16_t)((uint16_t)(t7 - t6 - 0x14u)));
    xi_st16(XI_PTR(unsigned char *, ecx) + (404), (uint16_t)(0u));
    t11 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
    xi_st16(XI_PTR(unsigned char *, ecx) + (378), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t11) + (97), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (8))) + (134), (uint8_t)(0u));
    t12 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
    xi_st8(XI_PTR(unsigned char *, t12) + (132), (uint8_t)(0u));
    t13 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
    xi_st8(XI_PTR(unsigned char *, t13) + (133), (uint8_t)(0u));
    *out_ebx = 0u;
    *out_eax = t13;
    *out_edx = t12;
    t14 = faq_knowledge_base_load(ecx, 0u, 0u, 0u, edx, esi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_edx);
    if ((uint8_t)t14 != 0u)
    {
        eax = t14;
        edx = t15;
    }
    else
    {
        eax = t14;
        edx = t15;
        esi = ecx;
E_1021272d:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t16 = (menu_windowps_fn_10216400((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t17 = (*out_edx);
        xi_st8(XI_PTR(unsigned char *, esi) + (450), (uint8_t)(0u));
        eax = t16;
        edx = t17;
    }
E_1021273a:
    if ((XI_GLOBAL(uint32_t, 0x10664530u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
E_10212744:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t18 = (CTkTitle_ClearTitleString_wrapper(XI_CAST(unsigned char *, ecx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
        t19 = (*out_edx);
        if ((XI_GLOBAL(uint32_t, 0x10664530u)) == 0u)
        {
            eax = t18;
            edx = t19;
        }
        else
        {
            eax = t18;
            ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
            edx = t19;
E_10212753:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x19u));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t20 = (TargetMenu_SetText_wrapper(XI_CAST(unsigned char *, ecx), 0x19u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t21 = (*out_edx);
            eax = t20;
            edx = t21;
        }
    }
E_1021275a:
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return eax;
L_1021677c: ;
E_1021677c:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return in_eax;
}
