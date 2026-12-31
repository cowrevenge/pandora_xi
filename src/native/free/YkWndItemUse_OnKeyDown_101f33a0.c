/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f33a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemUse_OnKeyDown_101f33a0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "YkWndItemUse_SetUse_101f32a0.h"
#include "YkWndItem_GetCurData_101f1120.h"
#include "YkWndMapList_YkWndMapList_do_item_container_is_accessible_101fcf60.h"
#include "YmSePlayBeep_10037c50.h"
#include "menu_sortyn_fn_10222770_10222770.h"
#include "menu_tskill2_fn_101e0e30_101e0e30.h"

uint32_t YkWndItemUse_OnKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101f33aeu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f33ae;
    case 0x101f33b5u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f33b5;
    case 0x101f33e6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f33e6;
    case 0x101f33eeu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f33ee;
    case 0x101f33f5u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f33f5;
    case 0x101f3436u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f3436;
    case 0x101f344bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f344b;
    case 0x101f3464u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f3464;
    case 0x101f3473u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f3473;
    case 0x101f348bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f348b;
    case 0x101f3491u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f3491;
    case 0x101f34a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f34a9;
    case 0x101f34afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f34af;
    case 0x101f34bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f34bf;
    case 0x101f34c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f34c9;
    case 0x101f34e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f34e2;
    case 0x101f34ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f34ec;
    case 0x101f34f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f34f7;
    case 0x101f350au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f350a;
    case 0x101f351au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f351a;
    case 0x101f352au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f352a;
    case 0x101f352fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f352f;
    case 0x101f353fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f353f;
    default: break;
    }
E_101f33a0:
    if ((uint32_t)(int16_t)arg_0x4 == 5u) goto L_101f33e6;
    eax = (uint32_t)(int16_t)arg_0x4 - 5u;
E_101f33ae:
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
        goto L_101f353f;
    }
E_101f33b5:
    t1 = xi_ld32(self + (8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t2 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, t1, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (XI_GLOBAL(uint32_t, 0x10663740u));
    arg_0x8 = (uint32_t)(0u);
    t4 = xi_ld32(XI_PTR(unsigned char *, t3) + (8));
    arg_0x4 = (uint32_t)(t4);
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t4;
    return CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), arg_0x4, arg_0x8, t4, (uint32_t *)(uintptr_t)(out_edx));        
L_101f33e6: ;
E_101f33e6:
    if ((uint32_t)(int16_t)arg_0x8 == 1u)
    {
        eax = (uint32_t)(int16_t)arg_0x8 - 1u;
        goto L_101f3436;
    }
    eax = (uint32_t)(int16_t)arg_0x8 - 1u;
E_101f33ee:
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
        goto L_101f353f;
    }
    eax = eax - 1u;
E_101f33f5:
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t5 = (XI_GLOBAL(uint32_t, 0x10666ea4u));
    pnx_esp = pnx_sp0_src - 0x10u;
    t6 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 2u, 0u, pnx_esp, 0xdu, 2u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_edx = t8;
    pnx_esp = pnx_sp0_src - 0x14u;
    t9 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x3eu, 0u, pnx_esp, 0xcu, 0x3eu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = YkWndItem_GetCurData(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), (pnx_esp - 0x8u));
    t12 = (*out_edx);
    *out_edx = t12;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t13 = menu_sortyn_fn_10222770(XI_CAST(struct menu_sortyn *, t5), t6, 0u, 0u, 0x101f30c0u, t11, t9, 0u, 0u, 0u, in_ebp, in_ebx, 0u, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t14;
    return t13;
L_101f3436: ;
E_101f3436:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t15 = YkWndItem_GetCurData(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), (pnx_esp - 0x4u));
    t16 = (*out_edx);
    if (t15 == 0u)
    {
        eax = t15;
        edx = t16;
        goto L_101f353f;
    }
    edx = t16;
    esi = t15;
E_101f344b:
    *out_eax = xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = edx;
    t17 = xi_ld16(XI_PTR(unsigned char *, esi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t18 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), t17, eax, in_ebp, in_ebx, in_edi, edx, esi, in_ebp, in_edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t19 = (*out_edx);
    if (t18 == 0u)
    {
        eax = t18;
        edx = t19;
        goto L_101f353f;
    }
    eax = t18;
    edx = t19;
E_101f3464:
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (5300))) + (0)) != 0x16u)
    {
        ecx = (xi_ld32(XI_PTR(unsigned char *, eax) + (5300)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (5300))) + (0));
        goto L_101f348b;
    }
E_101f3473:
    t20 = xi_ld8(XI_PTR(unsigned char *, esi) + (2));
    *out_eax = eax;
    *out_edx = t20;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t21 = YkWndMapList_YkWndMapList_do_item_container_is_accessible(XI_CAST(struct YkWndMapList *, (XI_GLOBAL(uint32_t, 0x10663aacu))), 0u, t20, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
L_101f352f: ;
E_101f352f:
    t50 = xi_ld32(self + (8));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t51 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t50, 1u, eax, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
L_101f353f: ;
E_101f353f:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101f348b: ;
E_101f348b:
    if ((uint16_t)ecx != 0x17u) goto L_101f34a9;
E_101f3491:
    t23 = xi_ld8(XI_PTR(unsigned char *, esi) + (2));
    *out_eax = t23;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t24 = YkWndMapList_YkWndMapList_do_item_container_is_accessible(XI_CAST(struct YkWndMapList *, (XI_GLOBAL(uint32_t, 0x10663aacu))), 1u, t23, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
    goto L_101f352f;
L_101f34a9: ;
E_101f34a9:
    if ((uint16_t)ecx != 8u) goto L_101f34ec;
E_101f34af:
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t26 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, (*out_ecx)), 0x77u, 0u, eax, 0u, edx, (pnx_esp - 0xcu), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if ((uint8_t)t26 != 0u)
    {
        eax = t26;
        ecx = t27;
        edx = t28;
        goto L_101f34c9;
    }
    eax = t26;
    ecx = t27;
    edx = t28;
E_101f34bf:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t29 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t30 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t30;
    return t29;
L_101f34c9: ;
E_101f34c9:
    t31 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    t32 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (2));
    *out_eax = eax;
    *out_edx = t32;
    t33 = (XI_GLOBAL(uint32_t, 0x106634acu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t34 = menu_tskill2_fn_101e0e30(XI_CAST(struct menu_tskill2 *, t33), t32, t31, 0u, 0u, 0u, 0u, 0u, edx, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    if ((uint8_t)t34 != 0u)
    {
        eax = t34;
        edx = t36;
        goto L_101f352f;
    }
    eax = t34;
    ecx = t35;
    edx = t36;
E_101f34e2:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t37 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t38 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t38;
    return t37;
L_101f34ec: ;
E_101f34ec:
    if ((xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (5308))) + (0)) & 8u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (5308));
        goto L_101f351a;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (5308));
E_101f34f7:
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t39 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, (*out_ecx)), 0x80u, 1u, eax, 0u, edx, (pnx_esp - 0xcu), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t40 = (*out_ecx);
    t41 = (*out_edx);
    if ((uint8_t)t39 != 0u)
    {
        eax = t39;
        ecx = t40;
        edx = t41;
        goto L_101f351a;
    }
    eax = t39;
    ecx = t40;
    edx = t41;
E_101f350a:
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t42 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, (*out_ecx)), 0x77u, 1u, eax, 0u, edx, (pnx_esp - 0xcu), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    if ((uint8_t)t42 != 0u)
    {
        eax = t42;
        ecx = t43;
        edx = t44;
        goto L_101f352a;
    }
    eax = t42;
    ecx = t43;
    edx = t44;
L_101f351a: ;
E_101f351a:
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t45 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, (*out_ecx)), 0x7fu, 0u, eax, 0u, edx, (pnx_esp - 0xcu), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t46 = (*out_ecx);
    t47 = (*out_edx);
    if ((uint8_t)t45 == 0u)
    {
        eax = t45;
        edx = t47;
        goto L_101f352f;
    }
    eax = t45;
    ecx = t46;
    edx = t47;
L_101f352a: ;
E_101f352a:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t48 = (YkWndItemUse_SetUse(0u, 0u, edx, esi, 0u, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t49 = (*out_edx);
    eax = t48;
    edx = t49;
    goto L_101f352f;
}
