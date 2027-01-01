/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a6180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMacroButtonEdit_YkWndMacroButtonEdit_OnKeyDown_101a6180.h"
#include "StringPageDestroyAll_10152f20.h"
#include "FsMacroContainer_clearMacro_101a2a90.h"
#include "FsMacroEditor_ctor_101a6100.h"
#include "YkWndMacroButtonEdit_wraps_CopyMcrEntry_101a2af0.h"
#include "YkWndMacroButtonEdit_wraps_CopyMcrEntry_a_101a2ac0.h"
#include "YkWndMacroButtonEdit_wraps_incrementPage_101a2bc0.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uint32_t YkWndMacroButtonEdit_YkWndMacroButtonEdit_OnKeyDown(uint32_t pnx_entry, struct YkWndMacroButtonEdit *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax = (*out_eax);
    uint32_t edx = in_edx;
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
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101a618du: self = XI_CAST(struct YkWndMacroButtonEdit *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a618d;
    case 0x101a6190u: self = XI_CAST(struct YkWndMacroButtonEdit *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6190;
    case 0x101a6199u: eax = (*out_eax); self = XI_CAST(struct YkWndMacroButtonEdit *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6199;
    case 0x101a619eu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkWndMacroButtonEdit *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a619e;
    case 0x101a61aau: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a61aa;
    case 0x101a61aeu: self = XI_CAST(struct YkWndMacroButtonEdit *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a61ae;
    case 0x101a61beu: self = XI_CAST(struct YkWndMacroButtonEdit *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a61be;
    case 0x101a61c1u: self = XI_CAST(struct YkWndMacroButtonEdit *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a61c1;
    case 0x101a61c4u: self = XI_CAST(struct YkWndMacroButtonEdit *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a61c4;
    case 0x101a61cbu: self = XI_CAST(struct YkWndMacroButtonEdit *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a61cb;
    case 0x101a61dfu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkWndMacroButtonEdit *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a61df;
    case 0x101a61f5u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkWndMacroButtonEdit *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a61f5;
    case 0x101a6201u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6201;
    case 0x101a6205u: self = XI_CAST(struct YkWndMacroButtonEdit *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6205;
    case 0x101a6219u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkWndMacroButtonEdit *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6219;
    case 0x101a622fu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkWndMacroButtonEdit *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a622f;
    case 0x101a623bu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a623b;
    case 0x101a623fu: in_edx = (*out_edx); self = XI_CAST(struct YkWndMacroButtonEdit *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a623f;
    case 0x101a6247u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkWndMacroButtonEdit *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6247;
    case 0x101a6253u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6253;
    case 0x101a6257u: in_edx = (*out_edx); self = XI_CAST(struct YkWndMacroButtonEdit *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6257;
    case 0x101a625au: in_edx = (*out_edx); self = XI_CAST(struct YkWndMacroButtonEdit *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a625a;
    case 0x101a625du: in_edx = (*out_edx); self = XI_CAST(struct YkWndMacroButtonEdit *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a625d;
    case 0x101a6260u: in_edx = (*out_edx); self = XI_CAST(struct YkWndMacroButtonEdit *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6260;
    case 0x101a626cu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkWndMacroButtonEdit *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a626c;
    case 0x101a6278u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6278;
    case 0x101a627cu: edx = (*out_edx); self = XI_CAST(struct YkWndMacroButtonEdit *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a627c;
    case 0x101a6288u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkWndMacroButtonEdit *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6288;
    case 0x101a6294u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6294;
    case 0x101a6298u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(struct YkWndMacroButtonEdit *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a6298;
    case 0x101a62a4u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkWndMacroButtonEdit *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a62a4;
    case 0x101a62b0u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a62b0;
    default: break;
    }
E_101a6180:
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_101a61ae;
E_101a618d:
    if ((uint32_t)(int16_t)arg1 == 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        goto L_101a6199;
    }
E_101a6190:
    if ((uint32_t)(int16_t)arg1 - 6u != 2u)
    {
        eax = (uint32_t)(int16_t)arg1 - 8u;
        edx = in_edx;
        goto L_101a62b0;
    }
    eax = (uint32_t)(int16_t)arg1 - 8u;
L_101a6199: ;
E_101a6199:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    *out_eax = YmSePlayWindowSelect(XI_PTRP(unsigned char *, self), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_edx);
    edx = t1;
E_101a619e:
    t2 = (uint32_t)(int8_t)(uintptr_t)(self->field_0x1c);
    *out_eax = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t3 = (FsMacroEditor_ctor(t2, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_101a61aa:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101a61ae: ;
E_101a61ae:
    if ((self->field_0x1d) == 0u) goto L_101a6257;
E_101a61be:
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_101a623f;
E_101a61c1:
    if ((uint32_t)(int16_t)arg2 == 2u) goto L_101a6205;
E_101a61c4:
    if ((uint32_t)(int16_t)arg2 != 3u)
    {
        eax = (uint32_t)(int16_t)arg2 - 3u;
        edx = in_edx;
        goto L_101a62a4;
    }
E_101a61cb:
    *out_eax = (uint32_t)(int16_t)arg2 - 3u;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t5 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xeeu, 0u, pnx_esp, 9u, 0xeeu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_101a61df:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t7 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0u, 0u, 1u, 0u, 0x101a6160u, 0u, eax, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_101a61f5:
    t9 = (uint32_t)(int8_t)(uintptr_t)(self->field_0x1c);
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t10 = (FsMacroEditor_ctor(t9, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_101a6201:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101a6205: ;
E_101a6205:
    *out_eax = (uint32_t)(int16_t)arg2 - 2u;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t12 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xedu, 0u, pnx_esp, 9u, 0xedu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_101a6219:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t14 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0u, 0u, 1u, 0u, 0x101a6140u, 0u, eax, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_101a622f:
    t16 = (uint32_t)(int8_t)(uintptr_t)(self->field_0x1c);
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t17 = (FsMacroEditor_ctor(t16, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_101a623b:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101a623f: ;
E_101a623f:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t19 = (YkWndMacroButtonEdit_wraps_incrementPage((uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)self->field_0x14)), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_101a6247:
    t21 = (uint32_t)(int8_t)(uintptr_t)(self->field_0x1c);
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t22 = (FsMacroEditor_ctor(t21, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
E_101a6253:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101a6257: ;
E_101a6257:
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_101a6298;
E_101a625a:
    if ((uint32_t)(int16_t)arg2 == 2u) goto L_101a627c;
E_101a625d:
    if ((uint32_t)(int16_t)arg2 != 3u)
    {
        eax = (uint32_t)(int16_t)arg2 - 3u;
        edx = in_edx;
        goto L_101a62a4;
    }
E_101a6260:
    t24 = (self->field_0x18);
    *out_eax = (uint32_t)(int16_t)arg2 - 3u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t25 = FsMacroContainer_clearMacro(XI_CAST(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x14)), t24, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax));
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
E_101a626c:
    t27 = (uint32_t)(int8_t)(uintptr_t)(self->field_0x1c);
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t28 = (FsMacroEditor_ctor(t27, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
E_101a6278:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101a627c: ;
E_101a627c:
    t30 = (self->field_0x18);
    *out_eax = (uint32_t)(int16_t)arg2 - 2u;
    *out_edx = t30;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t31 = YkWndMacroButtonEdit_wraps_CopyMcrEntry_a(XI_CAST(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x14)), t30, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax));
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
E_101a6288:
    t33 = (uint32_t)(int8_t)(uintptr_t)(self->field_0x1c);
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t34 = (FsMacroEditor_ctor(t33, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
E_101a6294:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_101a6298: ;
E_101a6298:
    t36 = (self->field_0x18);
    *out_eax = t36;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t37 = YkWndMacroButtonEdit_wraps_CopyMcrEntry(XI_CAST(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x14)), t36, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t38 = (*out_edx);
    eax = t37;
    edx = t38;
L_101a62a4: ;
E_101a62a4:
    t39 = (uint32_t)(int8_t)(uintptr_t)(self->field_0x1c);
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t40 = (FsMacroEditor_ctor(t39, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t41 = (*out_edx);
    eax = t40;
    edx = t41;
L_101a62b0: ;
E_101a62b0:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}
