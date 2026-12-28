/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009eb10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x02D_battle_message2_1009eb10.h"
#include "CXiSchStatus_build_message_shared_step_1009e370.h"
#include "GetMessageColor_1009e700.h"
#include "MessageFilter_100ad950.h"
#include "SearthPcNameIndex_100a1770.h"
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "battle_message_dispatch_by_kind_100964a0.h"
#include "battle_message_find_pc_name_index_100a1a00.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "spell_id_is_valid_10086fc0.h"

uint32_t recv_0x02D_battle_message2(uint32_t pnx_entry, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_20;
    uint32_t loc_4;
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
    uint32_t t42;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1009eb3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1009eb3f;
    case 0x1009eb56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_1009eb56;
    case 0x1009eb65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_1009eb65;
    case 0x1009eb7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1009eb7e;
    case 0x1009eba9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1009eba9;
    case 0x1009ebe5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1009ebe5;
    case 0x1009ebedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1009ebed;
    case 0x1009ec06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1009ec06;
    case 0x1009ec28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1009ec28;
    case 0x1009ec30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1009ec30;
    case 0x1009ec51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1009ec51;
    case 0x1009ec59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1009ec59;
    case 0x1009ec63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1009ec63;
    case 0x1009ec69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1009ec69;
    case 0x1009ec6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1009ec6f;
    case 0x1009ec75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1009ec75;
    case 0x1009ec7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1009ec7b;
    case 0x1009ec81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1009ec81;
    case 0x1009ec87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1009ec87;
    case 0x1009ec97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1009ec97;
    case 0x1009eca6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1009eca6;
    case 0x1009ecb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1009ecb6;
    default: break;
    }
E_1009eb10:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    t1 = xi_ld16(XI_PTR(unsigned char *, arg3) + (12));
    xi_st8(pnx_sp0 + (-12), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    xi_st8(pnx_sp0 + (-11), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-10), (uint8_t)(0u));
    *out_ecx = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t2 = (spell_id_is_valid(t1, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        edx = t4;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_1009ecb6;
    }
    ecx = t3;
    edx = t4;
E_1009eb3f:
    t5 = xi_ld16(XI_PTR(unsigned char *, arg3) + (14));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t5));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t6 = (spell_id_is_valid(t5, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        eax = t6;
        edx = t8;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_1009ecb6;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
E_1009eb56:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u)) == 0u)
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_1009ecb6;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u));
E_1009eb65:
    t9 = xi_ld32(XI_PTR(unsigned char *, ecx) + (116));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, ecx) + (120));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t10));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (120)) != xi_ld32(XI_PTR(unsigned char *, arg3) + (4)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
        edx = t9;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_1009ecb6;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    ecx = t10;
    edx = t9;
    loc_4 = t10;
E_1009eb7e:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t11 = menu_fulllog_fn_101cc4f0();
    t12 = (*out_edx);
    t13 = (in_edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (12));
    t14 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t13 * 4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t11));
    t15 = CXiSchStatus_build_message_shared_step(t11, t14, t14, t12, (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    if ((uint8_t)t15 != 0u)
    {
        eax = t15;
        edx = t16;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_1009ecb6;
    }
    eax = t15;
    edi = t13;
E_1009eba9:
    XI_GLOBAL(uint16_t, 0x10482f40u) = (uint16_t)((uint16_t)edi);
;
    t17 = xi_ld16(XI_PTR(unsigned char *, arg3) + (14));
    XI_GLOBAL(uint16_t, 0x104855aau) = (uint16_t)((uint16_t)t17);
;
    t18 = xi_ld32(XI_PTR(unsigned char *, arg3) + (16));
    XI_GLOBAL(uint32_t, 0x10487020u) = (uint32_t)(t18);
;
    t19 = xi_ld32(XI_PTR(unsigned char *, arg3) + (20));
    XI_GLOBAL(uint32_t, 0x10487024u) = (uint32_t)(t19);
;
    t20 = xi_ld16(XI_PTR(unsigned char *, arg3) + (24));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t20));
    t21 = (eax & 0xffff0000u) | t17;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    *out_eax = t21;
    *out_ecx = t19;
    *out_edx = t20;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t22 = GetMessageColor(0u, XI_CAST(unsigned char *, (*out_ecx)), edi, t21, t20, in_ebx, edi, edx, in_esi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    xi_st8(pnx_sp0 + (-12), (uint8_t)((uint8_t)t22));
    if ((uint8_t)t22 != 0xc8u)
    {
        eax = t22;
        ecx = t23;
        edx = t24;
        goto L_1009ebed;
    }
    eax = t22;
    edx = t24;
E_1009ebe5:
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1009ebed: ;
E_1009ebed:
    t25 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (24));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t25));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(5u));
    *out_eax = t25;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t26 = battle_message_dispatch_by_kind(5u, t25, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_edx);
    if (t26 == 0u)
    {
        eax = t26;
        edx = t27;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_1009ecb6;
    }
    edx = t27;
    edi = t26;
E_1009ec06:
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t28 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (24));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = t28;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t29 = (MessageFilter(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t28, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(12)), edi, in_esi, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0x18u), t28, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if ((uint8_t)t29 == 0u)
    {
        ecx = t30;
        edx = t31;
        goto L_1009ec30;
    }
    eax = t29;
    edx = t31;
E_1009ec28:
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1009ec30: ;
E_1009ec30:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    t32 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (24));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t32));
    t33 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t33));
    *out_eax = t33;
    *out_edx = t32;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t34 = SearthPcNameIndex(XI_CAST(unsigned char *, ecx), t33, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t35 = (*out_ecx);
    t36 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t34));
    *out_ecx = t35;
    *out_edx = t36;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t37 = battle_message_find_pc_name_index(XI_CAST(unsigned char *, (*out_ecx)), t34, xi_ld32(pnx_sp0 + (-28)), 1u, t34, in_ebx, (*out_edx), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t38 = (*out_ecx);
    t39 = (*out_edx);
    if ((uint8_t)t37 == 0u)
    {
        eax = t37;
        ecx = t38;
        edx = t39;
        goto L_1009ec59;
    }
    eax = t37;
    edx = t39;
E_1009ec51:
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1009ec59: ;
E_1009ec59:
    if (xi_ld16(XI_PTR(unsigned char *, arg3) + (24)) == 9u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (24));
        goto L_1009ec97;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (24));
E_1009ec63:
    if ((uint16_t)eax == 0xbu) goto L_1009ec97;
E_1009ec69:
    if ((uint16_t)eax == 0x32u) goto L_1009ec97;
E_1009ec6f:
    if ((uint16_t)eax == 0x2cfu) goto L_1009ec97;
E_1009ec75:
    if ((uint16_t)eax == 0x2du) goto L_1009ec97;
E_1009ec7b:
    if ((uint16_t)eax == 0x32bu) goto L_1009ec97;
E_1009ec81:
    if ((uint16_t)eax == 0x32du) goto L_1009ec97;
E_1009ec87:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t40 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg3) + (26));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t40));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    ecx = t40;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    loc_20 = t40;
L_1009eca6: ;
E_1009eca6:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10487f05u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t41 = XiEvent_CreateAndAddIfListNotEmpty(XI_CAST(unsigned char *, ecx), 0x10487f05u, edi, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), loc_20, 0u, eax, edx, eax, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_1009ecb6: ;
E_1009ecb6:
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1009ec97: ;
E_1009ec97:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint16_t)eax));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    loc_20 = (uint16_t)eax;
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    goto L_1009eca6;
    return eax;
}
