/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dabd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_armsort_OnCreate_101dabd0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndAuctionItem_Open_101d8140.h"
#include "YkWndAuctionMain_fn_101da6a0_101da6a0.h"
#include "YkWndAuctionMarket_OnKeyDown_shared_step_101d76f0.h"
#include "YkWndAuctionMarket_OnKeyDown_shared_step_a_101d7660.h"
#include "YkWndAuctionMarket_OnKeyDown_shared_step_b_10104170.h"
#include "YkWndAuctionMarket_set_query_inner_step_shared_step_a_101040e0.h"
#include "YmSePlayBeep_10037c50.h"

uint32_t menu_armsort_OnCreate(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    switch (pnx_entry)
    {
    case 0x101dabefu: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_101dabef;
    case 0x101dabf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dabf6;
    case 0x101dac27u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_101dac27;
    case 0x101dac42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dac42;
    case 0x101dac4bu: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_101dac4b;
    case 0x101dac66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dac66;
    case 0x101dac6fu: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_101dac6f;
    case 0x101dac8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dac8a;
    case 0x101dac93u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_101dac93;
    case 0x101dac9cu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dac9c;
    case 0x101daca6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_101daca6;
    case 0x101dacccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101daccc;
    case 0x101dacddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dacdd;
    case 0x101dacf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dacf7;
    case 0x101dad01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dad01;
    case 0x101dad22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dad22;
    case 0x101dad2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dad2c;
    case 0x101dad41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dad41;
    default: break;
    }

    if ((uint32_t)(int16_t)arg1 - 1u > 5u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663428u)) + 0x7ecu;
        edx = (XI_GLOBAL(uint32_t, 0x10663428u));
        goto L_101dad41;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10663428u)) + 0x7ecu;
    edx = (XI_GLOBAL(uint32_t, 0x10663428u));
    E_101dabef: ;
    switch ((uint32_t)(int16_t)arg1 - 1u)
    {
    case 0: goto L_101dabf6;
    case 1: goto L_101dac27;
    case 2: goto L_101dac4b;
    case 3: goto L_101dac6f;
    case 4: goto L_101dac93;
    case 5: goto L_101dacdd;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_101dabf6: ;
    E_101dabf6: ;
    t24 = xi_ld16(XI_PTR(unsigned char *, edx + 0x8c8u));
    *out_eax = t24;
    t25 = YkWndAuctionMarket_OnKeyDown_shared_step_a((*out_ecx), t24, (*out_eax), out_ecx, out_edx);
    t26 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663428u)) + 0x8c8u));
    *out_edx = (XI_GLOBAL(uint32_t, 0x10663428u));
    t27 = (XI_GLOBAL(uint32_t, 0x10663428u));
    t28 = (YkWndAuctionMain_fn_101da6a0(t26, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
L_101dad41: ;
    E_101dad41: ;
    *out_edx = edx;
    { pnx_callee_eax = eax; t30 = (YkWndAuctionItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663428u))), 0u, 0u, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t31 = (*out_edx);
    *out_edx = t31;
    CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037ee50u, (*out_esi), (pnx_sp0_src - 0x10u), out_edx);
    t32 = (*out_edx);
    t33 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = t32;
    t34 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t33, 1u, t33, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx);
    t35 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t35;
    return t34;
L_101dac27: ;
    E_101dac27: ;
    *out_esi = in_esi;
    *out_eax = eax;
    *out_edx = edx;
    t18 = YkWndAuctionMarket_OnKeyDown_shared_step_b(eax, 7u, 0xffffffffu, (*out_esi));
    t19 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10663448u)) == 0u)
    {
        eax = t18;
        edx = t19;
        goto L_101dad41;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10663448u));
    E_101dac42: ;
    loc_c = 0u;
    loc_10 = 7u;
L_101dad2c: ;
    E_101dad2c: ;
    t20 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663428u)) + 0x8c8u));
    *out_eax = t20;
    *out_edx = (XI_GLOBAL(uint32_t, 0x10663428u));
    t21 = (XI_GLOBAL(uint32_t, 0x10663428u));
    t22 = YkWndAuctionMarket_OnKeyDown_shared_step(ecx, t20, loc_10, loc_c, (*out_eax), out_edx);
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
    goto L_101dad41;
L_101dac4b: ;
    E_101dac4b: ;
    *out_esi = in_esi;
    *out_eax = eax;
    *out_edx = edx;
    t16 = YkWndAuctionMarket_OnKeyDown_shared_step_b(eax, 8u, 0xffffffffu, (*out_esi));
    t17 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10663448u)) == 0u)
    {
        eax = t16;
        edx = t17;
        goto L_101dad41;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10663448u));
    E_101dac66: ;
    loc_c = 0u;
    loc_10 = 8u;
    goto L_101dad2c;
L_101dac6f: ;
    E_101dac6f: ;
    *out_esi = in_esi;
    *out_eax = eax;
    *out_edx = edx;
    t14 = YkWndAuctionMarket_OnKeyDown_shared_step_b(eax, 2u, 0xffffffffu, (*out_esi));
    t15 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10663448u)) == 0u)
    {
        eax = t14;
        edx = t15;
        goto L_101dad41;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10663448u));
    E_101dac8a: ;
    loc_c = 0u;
    loc_10 = 2u;
    goto L_101dad2c;
L_101dac93: ;
    E_101dac93: ;
    if ((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u) goto L_101daca6;
    E_101dac9c: ;
    *out_eax = eax;
    *out_edx = edx;
    t8 = YmSePlayBeep(XI_CAST(unsigned char *, (uint32_t)(int16_t)arg1 - 1u), (*out_edx), (*out_esi), (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t9 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t9;
    return t8;
L_101daca6: ;
    E_101daca6: ;
    t10 = (uint8_t)(XI_GLOBAL(uint32_t, 0x10485640u));
    *out_esi = in_esi;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t11 = (YkWndAuctionMarket_set_query_inner_step_shared_step_a(eax, 4u, t10, 0u, 0u, &pnx_callee_eax), pnx_callee_eax); }
    t12 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10663448u)) == 0u)
    {
        eax = t11;
        edx = t12;
        goto L_101dad41;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10663448u));
    E_101daccc: ;
    t13 = (uint8_t)(XI_GLOBAL(uint32_t, 0x10485640u));
    loc_c = t13;
    loc_10 = 4u;
    goto L_101dad2c;
L_101dacdd: ;
    E_101dacdd: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x40da8u)) * 4u)) != 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        esi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x40da8u)) * 4u));
        goto L_101dad01;
    }
    ecx = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x40da8u));
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    E_101dacf7: ;
    *out_eax = eax;
    *out_edx = edx;
    t2 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), (*out_edx), (*out_esi), (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t3 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t3;
    return t2;
L_101dad01: ;
    E_101dad01: ;
    t4 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi + 0xefu));
    *out_esi = esi;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t5 = (YkWndAuctionMarket_set_query_inner_step_shared_step_a(eax, 3u, t4, 0u, 0u, &pnx_callee_eax), pnx_callee_eax); }
    t6 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10663448u)) == 0u)
    {
        eax = t5;
        edx = t6;
        goto L_101dad41;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10663448u));
    E_101dad22: ;
    t7 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi + 0xefu));
    loc_c = t7;
    loc_10 = 3u;
    goto L_101dad2c;
    return 0u;
}
