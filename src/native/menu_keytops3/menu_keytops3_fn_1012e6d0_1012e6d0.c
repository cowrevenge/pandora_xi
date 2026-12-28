/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012e6d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_keytops3_fn_1012e6d0_1012e6d0.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "CTkItemInfo_CTkItemInfo_do_reset_state_1013e200.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "CTkMoney_DrawMoneyStringRA_10140910.h"

void menu_keytops3_fn_1012e6d0(uint32_t pnx_entry, struct menu_keytops3 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x44u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_c;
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
    case 0x1012e6f9u: in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-28)); self = XI_CAST(struct menu_keytops3 *, xi_ld32(pnx_sp0 + (-24))); *out_ebp = xi_ld32(pnx_sp0 + (-28)); goto E_1012e6f9;
    case 0x1012e705u: edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-28)); self = XI_CAST(struct menu_keytops3 *, xi_ld32(pnx_sp0 + (-24))); *out_ebp = xi_ld32(pnx_sp0 + (-28)); goto E_1012e705;
    case 0x1012e71eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1012e71e;
    case 0x1012e72du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1012e72d;
    case 0x1012e73cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1012e73c;
    case 0x1012e743u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1012e743;
    case 0x1012e748u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1012e748;
    case 0x1012e787u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1012e787;
    case 0x1012e794u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1012e794;
    case 0x1012e7a3u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1012e7a3;
    case 0x1012e7a7u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1012e7a7;
    case 0x1012e7bfu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1012e7bf;
    case 0x1012e7d5u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1012e7d5;
    case 0x1012e7e1u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1012e7e1;
    case 0x1012e7fdu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1012e7fd;
    case 0x1012e80bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1012e80b;
    case 0x1012e81au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1012e81a;
    case 0x1012e850u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1012e850;
    default: break;
    }
E_1012e6d0:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
    t1 = (self->field_0x8);
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    if (t1 == 0u)
    {
        eax = 0u;
        edx = in_edx;
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
        loc_1c = in_ebp;
        goto L_1012e850;
    }
    ebp = t1;
E_1012e6f9:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = 0u;
        edx = in_edx;
        ebx = in_ebx;
        esi = in_esi;
        edi = in_edi;
        loc_1c = in_ebp;
        goto L_1012e850;
    }
E_1012e705:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x2c7d8u));
    ebx = 1u;
    esi = 0x2c7d8u;
    edi = in_edi;
    loc_1c = in_ebp;
    loc_18 = (uint32_t)(uintptr_t)(self);
    loc_20 = in_ebx;
    loc_24 = in_esi;
    loc_28 = in_edi;
    loc_14 = 0u;
    loc_c = 0u;
    loc_10 = 0x2c7d8u;
L_1012e71e: ;
E_1012e71e:
    if (xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x104dfd98u)))) - 1u > 0xfu) goto L_1012e7a7;
    eax = xi_ld32(XI_PTR(unsigned char *, esi + (XI_GLOBAL(uint32_t, 0x104dfd98u)))) - 1u;
    esi = esi + (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_1012e72d:
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x1012e858u + xi_ld8(XI_PTR(unsigned char *, 0x1012e864u + eax)) * 4u));
    switch (t2 - XI_RD)
    {
    case 0x1012e73cu: goto L_1012e73c;
    case 0x1012e743u: goto L_1012e743;
    case 0x1012e7a7u: goto L_1012e7a7;
    default: XI_TRAP(0x1012e735u, "switch");
    }
    return;
L_1012e73c: ;
E_1012e73c:
    edi = 0x80808080u;
L_1012e748: ;
E_1012e748:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_ebx = ebx;
    *out_edi = edi;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, ebp), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), ebx, 1u, 1u, ebx, edi, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(edi));
    t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3f800000u));
    t4 = xi_ld32(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t4));
    t5 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t5));
    t6 = (t3 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (32));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t6));
    (CTkItemData_IsLoaded((XI_GLOBAL(uint32_t, 0x10621808u)), t6, t5, t4, 0x3f800000u, t3, edi, eax, ebp, ebx, edi, esi, (pnx_esp - 0x20u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (32)) != 0xffffu)
    {
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
    else
    {
E_1012e787:
        t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (40)) + xi_ld32(pnx_sp0 + (-20));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t7));
        loc_14 = t7;
    }
E_1012e794:
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-24))) + (8))) + (76)) != ebx)
    {
        ebp = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-24))) + (8));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
    else
    {
        ebp = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-24))) + (8));
E_1012e7a3:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_c = esi;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
L_1012e7a7: ;
E_1012e7a7:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 + 0x48u));
    if ((int32_t)ebx < 8)
    {
        ebx = ebx + 1u;
        esi = loc_10 + 0x48u;
        loc_10 = loc_10 + 0x48u;
        goto L_1012e71e;
    }
    ebx = ebx + 1u;
E_1012e7bf:
    t8 = xi_ld32(XI_PTR(unsigned char *, loc_18) + (8));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t8));
    *out_eax = t8;
    *out_edx = loc_18;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t9 = CTkMenuMng_IsCurrentWindow(XI_CAST(unsigned char *, 0x10621838u), t8);
    t10 = (*out_edx);
    if ((uint8_t)t9 != 0u)
    {
        eax = t9;
        edx = t10;
E_1012e7d5:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        if (xi_ld32(pnx_sp0 + (-12)) == 0u)
        {
E_1012e80b:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
            *out_edi = edi;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
            (CTkItemInfo_CTkItemInfo_do_reset_state(XI_CAST(struct CTkItemInfo *, (XI_GLOBAL(uint32_t, 0x10578204u))), 0u, 0u, 0u, 0u, eax, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx), 0u);
        }
        else
        {
            esi = xi_ld32(pnx_sp0 + (-12));
E_1012e7e1:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(esi + 0x2cu));
            t11 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (32));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t11));
            *out_edi = edi;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
            (CTkItemInfo_CTkItemInfo_do_reset_state(XI_CAST(struct CTkItemInfo *, (XI_GLOBAL(uint32_t, 0x10578204u))), t11, esi + 0x2cu, 0u, 0u, eax, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx), 0u);
            if (xi_ld16(XI_PTR(unsigned char *, esi) + (32)) == 0xffffu)
            {
E_1012e7fd:
                t12 = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
                xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (32), (uint32_t)(t12));
            }
        }
    }
E_1012e81a:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_ebx = ebx;
    *out_edi = edi;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-24))) + (8))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0xbu, 1u, 1u, ebx, edi, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    t13 = xi_ld32(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t13));
    t14 = xi_ld32(pnx_sp0 + (-4)) + 0xau;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t14));
    t15 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t15));
    *out_eax = t15;
    *out_edx = t14;
    t16 = CTkMoney_DrawMoneyStringRA(t15, t14, t13, 1u, ebp, ebx, edi, esi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
    ebx = xi_ld32(pnx_sp0 + (-32));
    esi = xi_ld32(pnx_sp0 + (-36));
    edi = xi_ld32(pnx_sp0 + (-40));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_1012e850: ;
E_1012e850:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_1c;
    *out_edx = edx;
    return;
L_1012e743: ;
E_1012e743:
    edi = 0x80404040u;
    goto L_1012e748;
}
