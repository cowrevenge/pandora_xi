/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101efd00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_find_in_bags_by_name_101efd00.h"
#include "CTkEquip_do_ResetState_1015a680.h"
#include "CTkEquip_IsEquipment_wrapper_101cc3a0.h"
#include "CTkItemDataMenber_GetKansi_10159f20.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "TargetMenu_GetObjectPtr_1015b270.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"
#include "gcItemMaxSpaceGet_100eb940.h"

uint32_t item_find_in_bags_by_name(uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2cu;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    if (arg2 == 0u)
    {
        eax = arg2;
        goto L_101efe88;
    }
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_101efe88;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if ((int32_t)arg_0x4 < 0) goto L_101efe88;
    ebp = arg_0x4;
    if ((int32_t)ebp >= 18) goto L_101efe88;
    xi_st8(pnx_sp0 + (-15), (uint8_t)(0xffu));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x30u);
    *out_eax = (KaBuffData_ctor((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp));
    *out_eax = ebp * 0x37bu;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_edx = t1;
    t2 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t3 = gcItemMaxSpaceGet(ebp, ebp, (uint32_t *)(uintptr_t)(out_ecx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st8(pnx_sp0 + (-13), (uint8_t)((uint8_t)t3));
    arg_0x4 = (uint32_t)(1u);
    if ((uint8_t)t3 <= 1u)
    {
        eax = t3;
        edx = t5;
        goto L_101efe50;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    ebx = (in_ebx & 0xffffff00u) | (uint8_t)t3;
    edi = ebp * 0xdecu + t2 + 0x9894u;
L_101efd7a: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    *out_ebx = ebx;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x20u;
    t6 = CTkEquip_IsEquipment_wrapper(XI_CAST(unsigned char *, ecx), edi, ebp, (*out_eax), edx, (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_ecx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st8(pnx_sp0 + (-14), (uint8_t)((uint8_t)t6));
    if ((uint8_t)arg3 == 0u)
    {
        eax = t6;
        goto L_101efd9f;
    }
    eax = t6;
    ecx = (t7 & 0xffffff00u) | (uint8_t)arg3;
    edx = t8;
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (8)) == 0u) goto L_101efd9f;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (8));
    if ((uint8_t)eax == 0u) goto L_101efe3b;
L_101efd9f: ;
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-36), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (0))));
    *out_eax = eax;
    *out_edx = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
    t9 = (XI_GLOBAL(uint32_t, 0x10621808u));
    t10 = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
    pnx_esp = pnx_sp0_src - 0x1cu;
    t11 = CTkItemData_LoadItemDataNow_NOICON(0u, XI_CAST(unsigned char *, t9), t10, edi, edx, esi, edi, (pnx_sp0_src - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 == 0u)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        goto L_101efe3b;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
    esi = t11;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    t14 = xi_ld8(XI_PTR(unsigned char *, esi) + (435));
    xi_st8(XI_PTR(unsigned char *, esi) + (435), (uint8_t)((uint8_t)(t14 + 1u)));
    *out_eax = (eax & 0xffffff00u) | (uint8_t)(t14 + 1u);
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x20u;
    t15 = CTkEquip_do_ResetState(esi, (*out_edi), 0u, (*out_esi), pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t16 = (*out_edx);
    *out_edx = t16;
    pnx_esp = pnx_sp0_src - 0x18u;
    t17 = (TargetMenu_GetObjectPtr(XI_CAST(uint32_t *, t15), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    *out_edx = t19;
    t20 = (CTkItemDataMenber_GetKansi(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), t17, in_cf, ebx, in_zf, ebx, (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t21 = (*out_edx);
    t22 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi + 0x1b4u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg2));
    *out_edx = arg2;
    t23 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10662f60u))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi + 0x1b4u), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(esi + 0x1b4u), (uint32_t)(uintptr_t)(t22));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if ((uint8_t)t23 == 0u)
    {
        eax = t23;
        ecx = t24;
        edx = t25;
        goto L_101efe29;
    }
    eax = t23;
    ecx = t24;
    edx = t25;
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (4)) == 4u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (4));
        goto L_101efe19;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (4));
    if ((uint16_t)eax != 5u) goto L_101efe65;
L_101efe19: ;
    if (xi_ld8(pnx_sp0 + (-14)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-14));
        goto L_101efe65;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-14));
    t26 = arg_0x4;
    xi_st8(pnx_sp0 + (-15), (uint8_t)((uint8_t)t26));
    eax = (eax & 0xffffff00u) | t26;
L_101efe29: ;
    t29 = xi_ld8(XI_PTR(unsigned char *, esi) + (435));
    t30 = xi_ld8(pnx_sp0 + (-13));
    xi_st8(XI_PTR(unsigned char *, esi) + (435), (uint8_t)((uint8_t)(t29 - 1u)));
    eax = (eax & 0xffffff00u) | (uint8_t)(t29 - 1u);
    ebx = (ebx & 0xffffff00u) | t30;
L_101efe3b: ;
    t31 = arg_0x4;
    arg_0x4 = (uint32_t)((uint8_t)(t31 + 1u));
    if ((uint8_t)(t31 + 1u) < (uint8_t)ebx)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)(t31 + 1u);
        edi = edi + 0x2cu;
        goto L_101efd7a;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)(t31 + 1u);
L_101efe50: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x20u;
    t32 = (XiString_dtor((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return (t32 & 0xffffff00u) | xi_ld8(pnx_sp0 + (-15));
L_101efe65: ;
    t27 = xi_ld8(XI_PTR(unsigned char *, esi) + (435));
    xi_st8(XI_PTR(unsigned char *, esi) + (435), (uint8_t)((uint8_t)(t27 - 1u)));
    *out_eax = (eax & 0xffffff00u) | (uint8_t)(t27 - 1u);
    pnx_esp = pnx_sp0_src - 0x20u;
    t28 = (XiString_dtor((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return (t28 & 0xffffff00u) | arg_0x4;
L_101efe88: ;
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
    return eax;
}
