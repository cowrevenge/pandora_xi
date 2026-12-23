/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013cc50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_iteminfo_fn_1013cc50_1013cc50.h"
#include "CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step_101cb990.h"
#include "CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step_a_101cb8a0.h"
#include "YmMenuShape_Draw_1011fb60.h"

void menu_iteminfo_fn_1013cc50(uint32_t pnx_entry, struct menu_iteminfo *self, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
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
    case 0x1013cc66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1013cc66;
    case 0x1013cc70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1013cc70;
    case 0x1013cc78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1013cc78;
    case 0x1013ccb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); edi = machine_edi; goto E_1013ccb9;
    case 0x1013ccc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); edi = machine_edi; goto E_1013ccc2;
    case 0x1013ccc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); edi = machine_edi; goto E_1013ccc9;
    case 0x1013ccfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); edi = machine_edi; goto E_1013ccfd;
    case 0x1013cd02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); edi = machine_edi; goto E_1013cd02;
    case 0x1013cd0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1013cd0c;
    case 0x1013cd11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1013cd11;
    case 0x1013cd1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1013cd1c;
    case 0x1013cd2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1013cd2b;
    case 0x1013cd30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1013cd30;
    case 0x1013cd35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1013cd35;
    case 0x1013cd3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1013cd3a;
    case 0x1013cd4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1013cd4c;
    case 0x1013cd51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1013cd51;
    case 0x1013cd59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1013cd59;
    case 0x1013cd5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1013cd5a;
    case 0x1013cd63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1013cd63;
    case 0x1013cd6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1013cd6b;
    case 0x1013cd70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1013cd70;
    case 0x1013cd71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1013cd71;
    case 0x1013cd7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1013cd7a;
    case 0x1013cd7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1013cd7b;
    case 0x1013cd91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1013cd91;
    case 0x1013cd99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_iteminfo *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1013cd99;
    case 0x1013ceb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1013ceb1;
    default: break;
    }
E_1013cc50:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (self->field_0x1c)) + (5308)) == 0u)
    {
        ecx = (self->field_0x1c);
E_1013cc70:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
        loc_8 = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (self->field_0x1c)) + (5308));
        ecx = (self->field_0x1c);
E_1013cc66:
        xi_st16(XI_PTR(unsigned char *, pnx_sp0_src) + (-8), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (0))));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
E_1013cc78:
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-9))));
    t1 = (self->field_0x348);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t1));
    t2 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (5300))) + (0));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t2));
    t3 = (t1 & 0xffff0000u) | (self->field_0x24);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t3));
    *out_eax = t3;
    *out_edx = t2;
    t4 = arg_0x4;
    t5 = xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x368)) + (32));
    t6 = xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x368)) + (34));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t7 = CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step_a(t3, t2, t1, (uint32_t)(pnx_sp0_src + (uint32_t)(-9)), (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    arg_0x4 = (uint32_t)((uint8_t)t7);
    if ((uint8_t)t7 == 0u)
    {
        ebx = t4 + ((in_ebx & 0xffff0000u) | (uint16_t)(t5 - t6));
        edi = t4;
        goto L_1013ccc9;
    }
    edx = t8;
    ebx = t4 + ((in_ebx & 0xffff0000u) | (uint16_t)(t5 - t6));
    edi = t4;
E_1013ccb9:
    if ((xi_ld8(pnx_sp0 + (-9)) & 0x10u) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-9));
        goto L_1013ccfd;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-9));
E_1013ccc2:
    arg_0x4 = (uint32_t)(0u);
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_1013cd1c: ;
E_1013cd1c:
    if ((xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) & 0x80u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_1013cd35;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
E_1013cd2b:
    if (eax == 2u) goto L_1013cd91;
E_1013cd30:
    if (eax == 3u) goto L_1013cd91;
L_1013cd35: ;
E_1013cd35:
    if ((int32_t)eax < 2) goto L_1013cd91;
E_1013cd3a:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xfffffffeu));
    if (arg_0x4 == 0u)
    {
        ecx = 0u;
    }
    else
    {
E_1013cd4c:
        ecx = 1u;
    }
E_1013cd51:
    if ((int8_t)(loc_8 >> 8u) < 0)
    {
E_1013cd59:
        ecx = ecx + 1u;
    }
E_1013cd5a:
    if ((loc_8 >> 8u & 0x40u) != 0u) goto L_1013cd70;
    eax = loc_8;
E_1013cd63:
    if (arg_0x4 == 0u) goto L_1013cd71;
E_1013cd6b:
    if ((edx & 3u) == 0u) goto L_1013cd71;
L_1013cd70: ;
E_1013cd70:
    ecx = ecx + 1u;
L_1013cd71: ;
E_1013cd71:
    if ((self->field_0x340) == 3u)
    {
E_1013cd7a:
        ecx = ecx + 1u;
    }
E_1013cd7b:
    eax = (uint32_t)((int32_t)(-(ecx * 8u - ecx) - (ecx * 8u - ecx) - (uint32_t)((int32_t)(-(ecx * 8u - ecx) - (ecx * 8u - ecx)) >> 0x1fu)) >> 1u);
    edi = edi + (uint32_t)((int32_t)(-(ecx * 8u - ecx) - (ecx * 8u - ecx) - (uint32_t)((int32_t)(-(ecx * 8u - ecx) - (ecx * 8u - ecx)) >> 0x1fu)) >> 1u);
    loc_4 = 0xfffffffeu;
L_1013cd99: ;
E_1013cd99:
    if (arg_0x4 != 0u)
    {
        eax = (eax & 0xffffff00u) | arg_0x4;
E_1013cda6:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(int16_t)arg2));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(int16_t)edi));
        t17 = ((uint32_t)(uintptr_t)self->field_0x364);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t17), (uint32_t)(int16_t)edi, (uint32_t)(int16_t)arg2, 0x80808080u, 0u, 0u, ebx, edi, edx, in_esi, in_fswx, in_ebp, ebx, edi, in_esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t18 = (*out_ecx);
        ecx = xi_ld32(pnx_sp0 + (-4)) + ((t18 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x364)) + (34)) - xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x364)) + (32))));
        edi = edi + xi_ld32(pnx_sp0 + (-4)) + ((t18 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x364)) + (34)) - xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x364)) + (32))));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
    }
E_1013cdd8:
    if ((int8_t)(loc_8 >> 8u) >= 0)
    {
        eax = loc_8;
    }
    else
    {
E_1013cde0:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(int16_t)arg2));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(int16_t)edi));
        t19 = ((uint32_t)(uintptr_t)self->field_0x358);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t19), (uint32_t)(int16_t)edi, (uint32_t)(int16_t)arg2, 0x80808080u, 0u, 0u, ebx, edi, edx, in_esi, in_fswx, in_ebp, ebx, edi, in_esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t20 = (*out_ecx);
        eax = xi_ld32(pnx_sp0 + (-8));
        ecx = xi_ld32(pnx_sp0 + (-4)) + ((t20 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x358)) + (34)) - xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x358)) + (32))));
        edi = edi + xi_ld32(pnx_sp0 + (-4)) + ((t20 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x358)) + (34)) - xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x358)) + (32))));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
    }
E_1013ce16:
    if ((eax >> 8u & 0x40u) != 0u)
    {
E_1013ce1b:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(int16_t)arg2));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(int16_t)edi));
        t21 = ((uint32_t)(uintptr_t)self->field_0x35c);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t21), (uint32_t)(int16_t)edi, (uint32_t)(int16_t)arg2, 0x80808080u, 0u, 0u, ebx, edi, edx, in_esi, in_fswx, in_ebp, ebx, edi, in_esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t22 = (*out_ecx);
        eax = xi_ld32(pnx_sp0 + (-8));
        ecx = xi_ld32(pnx_sp0 + (-4)) + ((t22 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x35c)) + (34)) - xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x35c)) + (32))));
        edi = edi + xi_ld32(pnx_sp0 + (-4)) + ((t22 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x35c)) + (34)) - xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x35c)) + (32))));
    }
E_1013ce51:
    if ((self->field_0x340) != 3u) goto L_1013ce80;
E_1013ce5a:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(int16_t)arg2));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(int16_t)edi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, (self->field_0x360)), (uint32_t)(int16_t)edi, (uint32_t)(int16_t)arg2, 0x80808080u, 0u, 0u, ebx, edi, edx, in_esi, in_fswx, in_ebp, ebx, edi, in_esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return;
L_1013ccc9: ;
E_1013ccc9:
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-9))));
    t9 = (self->field_0x348);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t9));
    t10 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (self->field_0x1c)) + (5300))) + (0));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t10));
    t11 = ((self->field_0x1c) & 0xffff0000u) | (self->field_0x24);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t11));
    *out_eax = t11;
    *out_edx = t10;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t12 = CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step(t11, t10, t9, (uint32_t)(pnx_sp0_src + (uint32_t)(-9)));
    t13 = (*out_edx);
    t14 = xi_ld8(pnx_sp0 + (-9));
    arg_0x4 = (uint32_t)((uint8_t)t12);
    if ((uint8_t)t12 == 0u)
    {
        edx = (t13 & 0xffffff00u) | t14;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_1013cd1c;
    }
    edx = (t13 & 0xffffff00u) | t14;
L_1013ccfd: ;
E_1013ccfd:
    if (!(edx & 1u))
    {
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
    else
    {
E_1013cd02:
        t15 = (xi_ld32(pnx_sp0 + (-8)) & 0xffffff00u) | (uint8_t)(xi_ld32(pnx_sp0 + (-8)) | 0x40u);
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t15));
        loc_8 = t15;
    }
E_1013cd0c:
    if ((edx & 2u) != 0u)
    {
E_1013cd11:
        t16 = (loc_8 & 0xffff00ffu) | (uint32_t)(uint8_t)(loc_8 >> 8u | 0x40u) << 8u;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t16));
        loc_8 = t16;
    }
    goto L_1013cd1c;
L_1013cd91: ;
E_1013cd91:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    loc_4 = 0u;
    goto L_1013cd99;
L_1013ce80: ;
E_1013ce80:
    if ((eax & 0x10u) != 0u)
    {
E_1013ce84:
        if ((eax >> 8u & 8u) == 0u) goto L_1013ce95;
E_1013ce89:
        if (arg_0x4 == 0u) goto L_1013ce95;
E_1013ce91:
        if (!(eax & 1u)) goto L_1013ceb1;
L_1013ce95: ;
E_1013ce95:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(int16_t)arg2));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(int16_t)ebx));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x368)), (uint32_t)(int16_t)ebx, (uint32_t)(int16_t)arg2, 0x80808080u, 0u, 0u, ebx, edi, edx, in_esi, in_fswx, in_ebp, ebx, edi, in_esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    }
L_1013ceb1: ;
E_1013ceb1:
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return;
}
