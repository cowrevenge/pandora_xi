/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f30c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemUse_DeleteCallBack_101f30c0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step_101cb990.h"
#include "CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step_a_101cb8a0.h"
#include "YkWndItemUse_DeleteCallBackLast_101f2ff0.h"
#include "fn_10312031_10312031.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uint32_t YkWndItemUse_DeleteCallBack(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t loc_28;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101f30cdu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_101f30cd;
    case 0x101f30d9u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_101f30d9;
    case 0x101f30e5u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_101f30e5;
    case 0x101f311eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f311e;
    case 0x101f3122u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f3122;
    case 0x101f313cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f313c;
    case 0x101f3156u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f3156;
    case 0x101f3173u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f3173;
    case 0x101f31b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f31b0;
    case 0x101f31b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f31b7;
    case 0x101f31bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f31bc;
    case 0x101f31d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_101f31d1;
    default: break;
    }
E_101f30c0:
    if (arg_0x8 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | arg_0x8;
        edx = in_edx;
        goto L_101f31d1;
    }
    eax = (in_eax & 0xffffff00u) | arg_0x8;
E_101f30cd:
    if (arg1 == 0u)
    {
        edx = in_edx;
        goto L_101f31d1;
    }
E_101f30d9:
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
        edx = in_edx;
        goto L_101f31d1;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
E_101f30e5:
    *out_eax = (uint16_t)eax;
    t1 = (XI_GLOBAL(uint32_t, 0x10621808u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t2 = CTkItemData_LoadItemDataNow_NOICON(0u, XI_CAST(unsigned char *, t1), (uint16_t)eax, in_edi, edx, esi, in_edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = xi_ld8(XI_PTR(unsigned char *, t2) + (435));
    t5 = xi_ld32(XI_PTR(unsigned char *, t2) + (8));
    xi_st8(XI_PTR(unsigned char *, t2) + (435), (uint8_t)((uint8_t)(t4 + 1u)));
    t6 = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    arg_0x8 = (uint32_t)(t6 == 0x201u);
    if ((t5 >> 8u & 0xc0u) != 0u)
    {
        eax = (t2 & 0xffff0000u) | t6;
        edx = t5;
        esi = t2;
        goto L_101f3173;
    }
    eax = (t2 & 0xffff0000u) | t6;
    ecx = (t3 & 0xffffff00u) | t6 == 0x201u;
    edx = t5;
    esi = t2;
E_101f311e:
    if ((uint8_t)ecx != 0u) goto L_101f3173;
E_101f3122:
    t7 = xi_ld16(XI_PTR(unsigned char *, esi) + (4));
    *out_eax = eax;
    *out_ecx = t7;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t8 = CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step_a(0u, eax, t7, arg1 + 0x10u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((uint8_t)t8 != 0u)
    {
        eax = t8;
        edx = t10;
        goto L_101f3173;
    }
    eax = t8;
    ecx = t9;
E_101f313c:
    t11 = xi_ld16(XI_PTR(unsigned char *, esi) + (4));
    t12 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    *out_eax = t12;
    *out_ecx = ecx;
    *out_edx = t11;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t13 = CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step(0u, t12, t11, arg1 + 0x10u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((uint8_t)t13 != 0u)
    {
        eax = t13;
        edx = t15;
        goto L_101f3173;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
E_101f3156:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t16 = YkWndItemUse_DeleteCallBackLast(arg1, 1u, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    t18 = xi_ld8(XI_PTR(unsigned char *, esi) + (435));
    xi_st8(XI_PTR(unsigned char *, esi) + (435), (uint8_t)((uint8_t)(t18 - 1u)));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t17;
    (t16 & 0xffffff00u) | (uint8_t)(t18 - 1u); return (uint32_t)((t16 & 0xffffff00u) | (uint8_t)(t18 - 1u));
L_101f3173: ;
E_101f3173:
    *out_eax = eax;
    *out_ecx = esi + 0x1b4u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t19 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x30u, 0u, pnx_esp, 0xau, 0x30u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    *out_edx = t21;
    pnx_esp = pnx_sp0_src - 0x4u;
    t22 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x106636c0u, t19, in_ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t23 = (*out_edx);
    if (arg_0x8 == 0u)
    {
        eax = (t22 & 0xffffff00u) | arg_0x8;
        ecx = (XI_GLOBAL(uint32_t, 0x10664520u));
        edx = t23;
E_101f31b7:
        loc_28 = 0x101f2ff0u;
    }
    else
    {
        eax = (t22 & 0xffffff00u) | arg_0x8;
        ecx = (XI_GLOBAL(uint32_t, 0x10664520u));
        edx = t23;
E_101f31b0:
        loc_28 = 0x101f3040u;
    }
E_101f31bc:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t24 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, ecx), 0u, 0u, 1u, 0u, loc_28, arg1, 0x106636c0u, 0u, 0u, 0u, 0u, 0u, 0u, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_edx);
    t26 = xi_ld8(XI_PTR(unsigned char *, esi) + (435));
    xi_st8(XI_PTR(unsigned char *, esi) + (435), (uint8_t)((uint8_t)(t26 - 1u)));
    eax = (t24 & 0xffffff00u) | (uint8_t)(t26 - 1u);
    edx = t25;
L_101f31d1: ;
E_101f31d1:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
}
