/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f0060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_find_in_bags_by_name_b_101f0060.h"
#include "CTkEquip_do_ResetState_1015a680.h"
#include "CTkItemDataMenber_GetKansi_10159f20.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "GetItemDataHistory_ctor_101efee0.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "TargetMenu_GetObjectPtr_1015b270.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"
#include "gcItemMaxSpaceGet_100eb940.h"
#include "item_name_cache_expire_101eff80.h"
#include "ntTimeGetSec_wrapper_101eff30.h"

uint32_t item_find_in_bags_by_name_b(uint32_t pnx_entry, uint32_t arg4, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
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
    case 0x101f0072u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_101f0072;
    case 0x101f007fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_101f007f;
    case 0x101f008bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_101f008b;
    case 0x101f0094u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_101f0094;
    case 0x101f00dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101f00dc;
    case 0x101f00f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101f00f7;
    case 0x101f00ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101f00ff;
    case 0x101f0106u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101f0106;
    case 0x101f010eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101f010e;
    case 0x101f0122u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101f0122;
    case 0x101f0171u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101f0171;
    case 0x101f0177u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101f0177;
    case 0x101f0190u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101f0190;
    case 0x101f0199u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101f0199;
    case 0x101f01a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101f01a2;
    case 0x101f01b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101f01b8;
    case 0x101f01c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101f01c8;
    default: break;
    }
E_101f0060:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if (arg2 == 0u)
    {
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_101f0199;
    }
E_101f0072:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_101f0199;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_101f007f:
    if ((int32_t)arg_0x4 < 0)
    {
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_101f0199;
    }
    ebp = arg_0x4;
E_101f008b:
    if ((int32_t)ebp >= 18)
    {
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_101f0199;
    }
E_101f0094:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t1 = (KaBuffData_ctor((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_edx);
    *out_edx = t2;
    *out_eax = (item_name_cache_expire((XI_GLOBAL(uint32_t, 0x1066377cu)), eax, (XI_GLOBAL(uint32_t, 0x1066377cu)), edx), 0u);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebp));
    *out_eax = ebp * 0x37bu;
    *out_edx = t3;
    t4 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t5 = gcItemMaxSpaceGet(ebp, ebp, (uint32_t *)(uintptr_t)(out_ecx));
    t6 = (*out_edx);
    xi_st8(pnx_sp0 + (-13), (uint8_t)((uint8_t)t5));
    arg_0x4 = (uint32_t)(1u);
    if ((uint8_t)t5 <= 1u)
    {
        eax = t5;
        edx = t6;
        goto L_101f0190;
    }
    eax = t5;
    edi = ebp * 0xdecu + t4 + 0x9894u;
L_101f00dc: ;
E_101f00dc:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-32), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (0))));
    *out_eax = eax;
    *out_edx = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
    t7 = (XI_GLOBAL(uint32_t, 0x10621808u));
    t8 = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t9 = CTkItemData_LoadItemDataNow_NOICON(0u, XI_CAST(unsigned char *, t7), t8, edi, edx, esi, edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 == 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_101f0177;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    esi = t9;
E_101f00f7:
    if ((uint8_t)arg3 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg3;
        goto L_101f0106;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)arg3;
E_101f00ff:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (8)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (8));
        goto L_101f0177;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (8));
L_101f0106: ;
E_101f0106:
    if ((uint8_t)arg4 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg4;
        goto L_101f0122;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)arg4;
E_101f010e:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebp));
    t12 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (2));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t12));
    *out_eax = t12;
    *out_edx = edx;
    t13 = (XI_GLOBAL(uint32_t, 0x1066377cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t14 = ntTimeGetSec_wrapper(XI_CAST(unsigned char *, t13), t12, ebp, eax, t13, edx, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if ((uint8_t)t14 != 0u)
    {
        eax = t14;
        ecx = t15;
        edx = t16;
        goto L_101f0177;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
L_101f0122: ;
E_101f0122:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    t17 = xi_ld8(XI_PTR(unsigned char *, esi) + (435));
    xi_st8(XI_PTR(unsigned char *, esi) + (435), (uint8_t)((uint8_t)(t17 + 1u)));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x14u;
    t18 = CTkEquip_do_ResetState(esi, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_edx);
    *out_edx = t19;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t20 = (TargetMenu_GetObjectPtr(XI_CAST(uint32_t *, t18), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    *out_edx = t21;
    t22 = (CTkItemDataMenber_GetKansi(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), t20, in_cf, in_ebx, in_zf, in_ebx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t23 = (*out_edx);
    t24 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t25 = (*out_ecx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t24));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi + 0x1b4u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
    *out_eax = arg2;
    *out_edx = esi + 0x1b4u;
    t26 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10662f60u))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t25), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(esi + 0x1b4u), (uint32_t)(uintptr_t)(t24));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if ((uint8_t)t26 != 0u)
    {
        eax = t26;
        ecx = t27;
        edx = t28;
        goto L_101f01a2;
    }
    eax = t26;
    ecx = t27;
    edx = t28;
E_101f0171:
    xi_st8(XI_PTR(unsigned char *, esi) + (435), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (435)) - 1u)));
L_101f0177: ;
E_101f0177:
    t33 = arg_0x4;
    t34 = xi_ld8(pnx_sp0 + (-13));
    arg_0x4 = (uint32_t)((uint8_t)(t33 + 1u));
    if ((uint8_t)(t33 + 1u) < (uint8_t)t34)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)(t33 + 1u);
        edi = edi + 0x2cu;
        goto L_101f00dc;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)(t33 + 1u);
L_101f0190: ;
E_101f0190:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    *out_eax = (XiString_dtor((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_101f0199: ;
E_101f0199:
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    return 0u;
L_101f01a2: ;
E_101f01a2:
    t29 = xi_ld8(XI_PTR(unsigned char *, esi) + (435));
    xi_st8(XI_PTR(unsigned char *, esi) + (435), (uint8_t)((uint8_t)(t29 - 1u)));
    if ((uint8_t)arg4 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg4;
    }
    else
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg4;
        ecx = (ecx & 0xffffff00u) | (uint8_t)(t29 - 1u);
E_101f01b8:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(ebp));
        t30 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (2));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t30));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        t31 = (GetItemDataHistory_ctor(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066377cu))), t30, ebp, (XI_GLOBAL(uint32_t, 0x1066377cu)), edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t32 = (*out_edx);
        eax = t31;
        edx = t32;
    }
E_101f01c8:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    *out_eax = (XiString_dtor((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return edi;
    return eax;
}
