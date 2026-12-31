/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101daa10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_wepsort_OnCreate_101daa10.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndAuctionItem_Open_101d8140.h"
#include "YkWndAuctionMain_fn_101da6a0_101da6a0.h"
#include "YkWndAuctionMarket_OnKeyDown_shared_step_101d76f0.h"
#include "YkWndAuctionMarket_OnKeyDown_shared_step_a_101d7660.h"
#include "YkWndAuctionMarket_OnKeyDown_shared_step_b_10104170.h"
#include "YkWndAuctionMarket_set_query_inner_step_shared_step_a_101040e0.h"
#include "YmSePlayBeep_10037c50.h"

uint32_t menu_wepsort_OnCreate(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_10;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101daa2fu: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_101daa2f;
    case 0x101daa36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101daa36;
    case 0x101daa67u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_101daa67;
    case 0x101daa82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101daa82;
    case 0x101daa8bu: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_101daa8b;
    case 0x101daaa6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101daaa6;
    case 0x101daaafu: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_101daaaf;
    case 0x101daacau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101daaca;
    case 0x101daad3u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_101daad3;
    case 0x101daadcu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101daadc;
    case 0x101daae6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_101daae6;
    case 0x101dab0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dab0c;
    case 0x101dab1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dab1d;
    case 0x101dab37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dab37;
    case 0x101dab41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dab41;
    case 0x101dab62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dab62;
    case 0x101dab6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dab6c;
    case 0x101dab81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dab81;
    default: break;
    }
E_101daa10:
    if ((uint32_t)(int16_t)arg1 - 1u > 5u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663428u)) + 0x7ecu;
        edx = (XI_GLOBAL(uint32_t, 0x10663428u));
        goto L_101dab81;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10663428u)) + 0x7ecu;
    edx = (XI_GLOBAL(uint32_t, 0x10663428u));
E_101daa2f:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101dabb4u + (uint32_t)(int16_t)arg1 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x101daa36u: goto L_101daa36;
    case 0x101daa67u: goto L_101daa67;
    case 0x101daa8bu: goto L_101daa8b;
    case 0x101daaafu: goto L_101daaaf;
    case 0x101daad3u: goto L_101daad3;
    case 0x101dab1du: goto L_101dab1d;
    default: XI_TRAP(0x101daa2fu, "switch");
    }
    return 0;
L_101daa36: ;
E_101daa36:
    t24 = xi_ld16(XI_PTR(unsigned char *, edx) + (2248));
    *out_eax = t24;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t25 = (YkWndAuctionMarket_OnKeyDown_shared_step_a(t24, t24, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t26 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663428u))) + (2248));
    *out_edx = (XI_GLOBAL(uint32_t, 0x10663428u));
    t27 = (XI_GLOBAL(uint32_t, 0x10663428u));
    t28 = (YkWndAuctionMain_fn_101da6a0(t26, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
L_101dab81: ;
E_101dab81:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t30 = (YkWndAuctionItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663428u))), 0u, 0u, in_df, in_ebp, in_ebx, in_edi, (*out_edx), esi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t31 = (*out_edx);
    *out_edx = t31;
    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ee64u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t32 = (*out_edx);
    t33 = xi_ld32(self + (8));
    *out_edx = t32;
    t34 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t33, 1u, t33, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t35 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t35;
    return t34;
L_101daa67: ;
E_101daa67:
    *out_esi = in_esi;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t18 = YkWndAuctionMarket_OnKeyDown_shared_step_b(eax, 5u, 0xffffffffu, esi);
    t19 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10663448u)) == 0u)
    {
        eax = t18;
        edx = t19;
        goto L_101dab81;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10663448u));
E_101daa82:
    loc_c = 0u;
    loc_10 = 5u;
L_101dab6c: ;
E_101dab6c:
    t20 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663428u))) + (2248));
    *out_eax = t20;
    *out_edx = (XI_GLOBAL(uint32_t, 0x10663428u));
    t21 = (XI_GLOBAL(uint32_t, 0x10663428u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t22 = (YkWndAuctionMarket_OnKeyDown_shared_step(ecx, t20, loc_10, loc_c, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
    goto L_101dab81;
L_101daa8b: ;
E_101daa8b:
    *out_esi = in_esi;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t16 = YkWndAuctionMarket_OnKeyDown_shared_step_b(eax, 6u, 0u, esi);
    t17 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10663448u)) == 0u)
    {
        eax = t16;
        edx = t17;
        goto L_101dab81;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10663448u));
E_101daaa6:
    loc_c = 0u;
    loc_10 = 6u;
    goto L_101dab6c;
L_101daaaf: ;
E_101daaaf:
    *out_esi = in_esi;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t14 = YkWndAuctionMarket_OnKeyDown_shared_step_b(eax, 2u, 0xffffffffu, esi);
    t15 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10663448u)) == 0u)
    {
        eax = t14;
        edx = t15;
        goto L_101dab81;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10663448u));
E_101daaca:
    loc_c = 0u;
    loc_10 = 2u;
    goto L_101dab6c;
L_101daad3: ;
E_101daad3:
    if ((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u) goto L_101daae6;
E_101daadc:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t8 = YmSePlayBeep(XI_CAST(unsigned char *, (uint32_t)(int16_t)arg1 - 1u), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t9;
    return t8;
L_101daae6: ;
E_101daae6:
    t10 = (uint8_t)(XI_GLOBAL(uint32_t, 0x10485640u));
    *out_esi = in_esi;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t11 = (YkWndAuctionMarket_set_query_inner_step_shared_step_a(eax, 4u, t10, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t12 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10663448u)) == 0u)
    {
        eax = t11;
        edx = t12;
        goto L_101dab81;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10663448u));
E_101dab0c:
    t13 = (uint8_t)(XI_GLOBAL(uint32_t, 0x10485640u));
    loc_c = t13;
    loc_10 = 4u;
    goto L_101dab6c;
L_101dab1d: ;
E_101dab1d:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265640)) * 4u)) != 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        esi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265640)) * 4u));
        goto L_101dab41;
    }
    ecx = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265640));
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_101dab37:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t2 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t3;
    return t2;
L_101dab41: ;
E_101dab41:
    t4 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (239));
    *out_esi = esi;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t5 = (YkWndAuctionMarket_set_query_inner_step_shared_step_a(eax, 3u, t4, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t6 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10663448u)) == 0u)
    {
        eax = t5;
        edx = t6;
        goto L_101dab81;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10663448u));
E_101dab62:
    t7 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (239));
    loc_c = t7;
    loc_10 = 3u;
    goto L_101dab6c;
}
