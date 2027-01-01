/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10244990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "save_data_slot_write_step_pol_viewer_api_slot_740_10244990.h"
#include "StringPageDestroyAll_10152f20.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkZip_ctor_102441e0.h"
#include "operator_delete_10311bf0.h"
#include "pol_viewer_api_slot_17fc_fragment_10311be5.h"
#include "pol_viewer_api_slot_740_10310929.h"
#include "save_data_show_progress_menu_10244aa0.h"

uint32_t save_data_slot_write_step_pol_viewer_api_slot_740(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_114;
    uint32_t loc_118;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102449afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_102449af;
    case 0x102449cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102449cd;
    case 0x102449d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102449d5;
    case 0x102449e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102449e1;
    case 0x102449f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102449f2;
    case 0x102449feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102449fe;
    case 0x10244a19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10244a19;
    case 0x10244a33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10244a33;
    case 0x10244a51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10244a51;
    case 0x10244a61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10244a61;
    case 0x10244a6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10244a6c;
    case 0x10244a73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10244a73;
    case 0x10244a83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); goto E_10244a83;
    default: break;
    }

    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-272))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-272));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = pol_viewer_api_slot_740(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((int32_t)t1 < 0)
    {
        loc_114 = in_esi;
        loc_118 = in_edi;
        goto L_10244a83;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
    E_102449af: ;
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0xf1u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0xf1u, (*out_edx), (pnx_sp0_src - 0x124u), 8u, 0xf1u, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(esi));
    *out_edx = t6;
    { pnx_callee_eax = (*out_eax); t7 = save_data_show_progress_menu(0u, esi, reg_ebx, (*out_edi), (*out_edx), (*out_esi), 0u, (*out_edi), (*out_esi), (pnx_sp0_src - 0x12cu), t4, &pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t8 = (*out_edx);
    if ((int32_t)t7 < 0)
    {
        loc_114 = in_esi;
        loc_118 = in_edi;
        goto L_10244a83;
    }
    edx = t8;
    E_102449cd: ;
    if (xi_ld32(pnx_sp0 + (-272)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-272));
        goto L_102449e1;
    }
    eax = xi_ld32(pnx_sp0 + (-272));
    E_102449d5: ;
    *out_esi = xi_ld32(pnx_sp0 + (-276));
    *out_edi = xi_ld32(pnx_sp0 + (-280));
    return 0xffffffffu;
L_102449e1: ;
    E_102449e1: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x10u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 4u), (uint32_t)(eax));
    if (t9 == 0u)
    {
        ecx = t9;
    E_102449f2: ;
        xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-280), (uint32_t)(xi_ld32(pnx_sp0 + (-280)))); xi_st32(pnx_sp0 + (-276), (uint32_t)(xi_ld32(pnx_sp0 + (-276)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t10 = Allocator_Generic(eax, (pnx_sp0_src - 0x120u), &pnx_callee_eax, out_ecx, out_edx); }
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x10u), (uint32_t)(t10));
    }
    E_102449fe: ;
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-272))));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x10u));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t12));
    *out_eax = t12;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-272));
    *out_edx = t11;
    t13 = pol_viewer_api_slot_17fc_fragment(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((int32_t)t13 < 0)
    {
        ecx = t14;
        edx = t15;
        goto L_10244a6c;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    edi = t13;
    E_10244a19: ;
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0xf3u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t16 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0xf3u, (*out_edx), (pnx_sp0_src - 0x124u), 8u, 0xf3u, &pnx_callee_eax, out_ecx, out_edx);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(edi));
    *out_ecx = t17;
    *out_edx = t18;
    { pnx_callee_eax = (*out_eax); t19 = save_data_show_progress_menu(0u, edi, reg_ebx, (*out_edi), (*out_edx), (*out_esi), 0u, (*out_edi), (*out_esi), (pnx_sp0_src - 0x12cu), t16, &pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if ((int32_t)t19 < 0)
    {
        ecx = t20;
        edx = t21;
        goto L_10244a6c;
    }
    eax = t19;
    ecx = t20;
    E_10244a33: ;
    t22 = (ecx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-259)) == 2u;
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t22));
    t23 = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(arg1));
    *out_ecx = t22;
    *out_edx = t23;
    YkZip_ctor(XI_CAST(unsigned char *, (*out_ecx)), arg1, t23, t22, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x128u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x10u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x10u));
        ecx = t24;
        edx = t25;
    E_10244a51: ;
        xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
        operator_delete(eax, (pnx_sp0_src - 0x120u), &pnx_callee_eax, out_ecx);
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x10u), (uint32_t)(0u));
    }
    E_10244a61: ;
    *out_esi = xi_ld32(pnx_sp0 + (-276));
    *out_edi = xi_ld32(pnx_sp0 + (-280));
    return 0u;
L_10244a6c: ;
    E_10244a6c: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x10u)) == 0u)
    {
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x10u));
    E_10244a73: ;
        xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
        operator_delete(eax, (pnx_sp0_src - 0x120u), &pnx_callee_eax, out_ecx);
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x10u), (uint32_t)(0u));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
    }
L_10244a83: ;
    E_10244a83: ;
    *out_esi = loc_114;
    *out_edi = loc_118;
    return 0xfffffffeu;
}
