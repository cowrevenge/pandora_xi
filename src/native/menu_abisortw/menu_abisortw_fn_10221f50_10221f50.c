/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221f50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_abisortw_fn_10221f50_10221f50.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot_101188e0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "KaListBox_GetXY_10221be0.h"
#include "menu_sortyn_fn_102225f0_102225f0.h"

void menu_abisortw_fn_10221f50(uint32_t pnx_entry, struct menu_abisortw *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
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
    case 0x10221f7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct menu_abisortw *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10221f7d;
    case 0x10221f82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_abisortw *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10221f82;
    case 0x10221faeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct menu_abisortw *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10221fae;
    case 0x10221fb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct menu_abisortw *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10221fb8;
    case 0x10221fbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct menu_abisortw *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10221fbc;
    case 0x10221fc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct menu_abisortw *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10221fc1;
    case 0x10221fcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct menu_abisortw *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10221fca;
    case 0x10221fdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_abisortw *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10221fdb;
    case 0x10221fddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_abisortw *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10221fdd;
    case 0x10221fffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_abisortw *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10221fff;
    case 0x10222003u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_abisortw *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10222003;
    case 0x10222025u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_abisortw *, machine_esi); edi = machine_edi; goto E_10222025;
    case 0x10222029u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_abisortw *, machine_esi); edi = machine_edi; goto E_10222029;
    case 0x10222048u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_abisortw *, machine_esi); edi = machine_edi; goto E_10222048;
    case 0x1022204au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_abisortw *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1022204a;
    case 0x1022204eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_abisortw *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1022204e;
    case 0x10222067u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_abisortw *, machine_esi); edi = machine_edi; goto E_10222067;
    case 0x1022206bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_abisortw *, machine_esi); edi = machine_edi; goto E_1022206b;
    case 0x1022207bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_abisortw *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1022207b;
    case 0x10222085u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_abisortw *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10222085;
    case 0x1022208bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_abisortw *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1022208b;
    case 0x102220adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_abisortw *, machine_esi); edi = machine_edi; goto E_102220ad;
    case 0x102220b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_abisortw *, machine_esi); edi = machine_edi; goto E_102220b1;
    case 0x102220d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_abisortw *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102220d0;
    case 0x102220dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_abisortw *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102220dc;
    case 0x10222105u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10222105;
    default: break;
    }
E_10221f50:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    t1 = ((uint32_t)(uintptr_t)self->field_0x0);
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (100))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t2 = (*out_ecx);
    if ((self->field_0x8) == 0u)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        goto L_10222105;
    }
    eax = (self->field_0x8);
    ecx = t2;
E_10221f7d:
    if ((self->field_0x40) != 0u) goto L_10221fae;
E_10221f82:
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st8(XI_PTR(unsigned char *, eax) + (98), (uint8_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    (KaListBox_GetXY(XI_PTRP(unsigned char *, self), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t3));
    t4 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t4));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x0)) + (80))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t3));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10221fae: ;
E_10221fae:
    if ((self->field_0x5c) >> 1u & 1u)
    {
        ecx = (ecx & 0xffffff00u) | (self->field_0x5c) >> 1u;
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | (self->field_0x5c) >> 1u;
E_10221fb8:
        xi_st8(XI_PTR(unsigned char *, eax) + (98), (uint8_t)(1u));
    }
E_10221fbc:
    if ((self->field_0x14) != 0u) goto L_10221fca;
E_10221fc1:
    if ((self->field_0x1c) == 0u)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        goto L_10222105;
    }
L_10221fca: ;
E_10221fca:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    if ((int32_t)((self->field_0x40) - ((uint32_t)(uintptr_t)self->field_0x38)) <= (int32_t)((uint32_t)(uintptr_t)self->field_0x48))
    {
        eax = ((uint32_t)(uintptr_t)self->field_0x48);
        edx = ((uint32_t)(uintptr_t)self->field_0x38);
        ebx = (self->field_0x40) - ((uint32_t)(uintptr_t)self->field_0x38);
    }
    else
    {
        eax = ((uint32_t)(uintptr_t)self->field_0x48);
        edx = ((uint32_t)(uintptr_t)self->field_0x38);
E_10221fdb:
        ebx = eax;
    }
E_10221fdd:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x20u;
    t5 = (menu_sortyn_fn_102225f0(0u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t5));
    *out_ecx = t6;
    *out_edx = t7;
    pnx_esp = pnx_sp0_src - 0x24u;
    t8 = (menu_sortyn_fn_102225f0(2u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t8));
    if ((self->field_0x14) == 0u)
    {
        eax = (self->field_0x14);
        ecx = t9;
        edx = t10;
        edi = ((uint32_t)(uintptr_t)self->field_0x38);
        loc_10 = t8;
E_1022204a:
        if ((int32_t)ebx <= 0) goto L_1022207b;
        ebp = 0u;
L_1022204e: ;
E_1022204e:
        t16 = ebp + (self->field_0x54);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t16));
        *out_edi = edi;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x20u;
        t17 = (CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot((uint32_t)(uintptr_t)((self->field_0x8)), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t18 = (*out_edx);
        if (edi == (self->field_0x30))
        {
            eax = t17;
            ecx = xi_ld32(pnx_sp0 + (-16));
            edx = t18;
        }
        else
        {
            eax = t17;
            edx = t18;
E_10222067:
            ecx = xi_ld32(pnx_sp0 + (-12));
        }
E_1022206b:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)(self));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x20u;
        t19 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((self->field_0x1c)), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(ecx));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        if ((int32_t)(ebp + 1u) < (int32_t)ebx)
        {
            eax = t19;
            edx = t21;
            ebp = ebp + 1u;
            edi = edi + 1u;
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            goto L_1022204e;
        }
        ecx = t20;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
    else
    {
        ecx = t9;
        edi = ((uint32_t)(uintptr_t)self->field_0x38);
        loc_10 = t8;
E_10221fff:
        if ((int32_t)ebx <= 0) goto L_1022207b;
        ebp = 0u;
L_10222003: ;
E_10222003:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
        t11 = ebp + (self->field_0x54);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t11));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        *out_ebx = ebx;
        *out_edi = edi;
        pnx_esp = pnx_sp0_src - 0x20u;
        (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, (uint32_t)(xi_ld32(((uint32_t)(uintptr_t)(self)) + 8u))), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t11, 1u, ebx, edi, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        if (edi == (self->field_0x30))
        {
            eax = xi_ld32(pnx_sp0 + (-16));
        }
        else
        {
E_10222025:
            eax = xi_ld32(pnx_sp0 + (-12));
        }
E_10222029:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
        t12 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t12));
        t13 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t13));
        t14 = (self->field_0x2c);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t14));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(uintptr_t)(self));
        pnx_esp = pnx_sp0_src - 0x20u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((self->field_0x14)), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(eax));
        t15 = (*out_ecx);
        if ((int32_t)(ebp + 1u) < (int32_t)ebx)
        {
            ebp = ebp + 1u;
            edi = edi + 1u;
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            goto L_10222003;
        }
        ecx = t15;
E_10222048:
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
L_1022207b: ;
E_1022207b:
    if ((self->field_0x18) != 0u)
    {
        ebp = ((uint32_t)(uintptr_t)self->field_0x38);
E_10222085:
        if ((int32_t)ebx <= 0) goto L_102220d0;
        edi = 0u;
L_1022208b: ;
E_1022208b:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
        t22 = edi + (self->field_0x54);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t22));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        *out_ebx = ebx;
        *out_edi = edi;
        pnx_esp = pnx_sp0_src - 0x20u;
        (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, (uint32_t)(xi_ld32(((uint32_t)(uintptr_t)(self)) + 8u))), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t22, 1u, ebx, edi, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        if (ebp == (self->field_0x30))
        {
            eax = xi_ld32(pnx_sp0 + (-16));
        }
        else
        {
E_102220ad:
            eax = xi_ld32(pnx_sp0 + (-12));
        }
E_102220b1:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp));
        t23 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t23));
        t24 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t24));
        t25 = (self->field_0x2c);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t25));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(uintptr_t)(self));
        pnx_esp = pnx_sp0_src - 0x20u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((self->field_0x18)), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t25), (uint32_t)(uintptr_t)(t24), (uint32_t)(uintptr_t)(t23), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(eax));
        t26 = (*out_ecx);
        if ((int32_t)(edi + 1u) < (int32_t)ebx)
        {
            ebp = ebp + 1u;
            edi = edi + 1u;
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            goto L_1022208b;
        }
        ecx = t26;
    }
L_102220d0: ;
E_102220d0:
    if ((self->field_0x5c) >> 1u & 1u)
    {
        ebx = xi_ld32(pnx_sp0 + (-28));
        edi = xi_ld32(pnx_sp0 + (-32));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
    else
    {
        ebx = xi_ld32(pnx_sp0 + (-28));
        edi = xi_ld32(pnx_sp0 + (-32));
E_102220dc:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        t27 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (self->field_0x8)) + (76));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t27));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        *out_ebx = ebx;
        *out_edi = edi;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, (uint32_t)(xi_ld32(((uint32_t)(uintptr_t)(self)) + 8u))), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t27, 1u, ebx, edi, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t28 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t28));
        t29 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t29));
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x0)) + (72))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t29), (uint32_t)(uintptr_t)(t28));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
L_10222105: ;
E_10222105:
    *out_ebx = ebx;
    *out_esi = loc_18;
    *out_edi = edi;
    *out_ebp = loc_14;
    return;
}
