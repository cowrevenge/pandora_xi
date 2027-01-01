/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102140a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_call_helper_indirect_h_shared_step_102140a0.h"
#include "CTkHelp_SetHelpString_wrapper_shared_step_10216a50.h"
#include "fn_10312031_10312031.h"
#include "game_call_helper_indirect_h_shared_step_inner_step_10214820.h"
#include "game_call_helper_indirect_h_shared_step_inner_step_a_10214470.h"
#include "game_call_helper_indirect_h_shared_step_shared_step_10211ec0.h"
#include "game_call_helper_indirect_h_shared_step_shared_step_a_10215050.h"
#include "game_call_helper_indirect_h_shared_step_shared_step_b_10215030.h"
#include "game_call_helper_indirect_h_shared_step_step_C_10214b30.h"
#include "game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step_10212050.h"

void game_call_helper_indirect_h_shared_step(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_a0;
    uint32_t loc_a4;
    uint32_t loc_a8;
    uint32_t loc_ac;
    uint32_t loc_c0;
    uint32_t loc_c4;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    switch (pnx_entry)
    {
    case 0x102140bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-172)); *out_ebp = xi_ld32(pnx_sp0 + (-172)); goto E_102140ba;
    case 0x102140d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102140d4;
    case 0x102140ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); goto E_102140eb;
    case 0x1021417bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1021417b;
    case 0x1021418cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_1021418c;
    case 0x10214197u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10214197;
    case 0x102141acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c0 = xi_ld32(pnx_sp0 + (-192)); goto E_102141ac;
    case 0x102141b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102141b1;
    case 0x102141bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102141bc;
    case 0x102141e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102141e1;
    case 0x10214212u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c0 = xi_ld32(pnx_sp0 + (-192)); goto E_10214212;
    case 0x10214217u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10214217;
    case 0x1021421du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); goto E_1021421d;
    case 0x10214222u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10214222;
    case 0x10214225u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10214225;
    case 0x102142a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102142a1;
    case 0x102142b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_102142b6;
    case 0x102142c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_102142c4;
    case 0x102142cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_102142cf;
    case 0x102142d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_102142d7;
    case 0x102142dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_102142df;
    case 0x102142e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_102142e5;
    case 0x102142fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102142fd;
    case 0x1021435fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1021435f;
    case 0x10214373u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10214373;
    case 0x1021437cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1021437c;
    case 0x102143e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102143e1;
    case 0x102143e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102143e5;
    case 0x102143f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102143f9;
    case 0x1021440au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a8 = xi_ld32(pnx_sp0 + (-168)); goto E_1021440a;
    case 0x10214410u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_10214410;
    case 0x1021442bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_1021442b;
    case 0x10214432u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10214432;
    case 0x10214439u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10214439;
    case 0x10214445u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10214445;
    case 0x1021444eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1021444e;
    case 0x10214456u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10214456;
    case 0x1021445du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1021445d;
    case 0x10214464u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10214464;
    default: break;
    }

    xi_st32(pnx_sp0 + (-172), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        loc_ac = in_ebp;
        loc_a8 = 0u;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    E_102140ba: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-156))));
        t2 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t2));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-156));
        t3 = game_call_helper_indirect_h_shared_step_shared_step_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-156)));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
    E_102140d4: ;
        t6 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x178u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x178u), (uint16_t)((uint16_t)(((t6 ^ eax) & 0xfu) ^ t6)));
        edx = ((t6 ^ eax) & 0xfu) ^ ((ecx & 0xffff0000u) | t6);
        ecx = (ecx & 0xffff0000u) | t6;
        loc_ac = xi_ld32(pnx_sp0 + (-172));
        loc_a8 = xi_ld32(pnx_sp0 + (-168));
    }
    E_102140eb: ;
    t7 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16au));
    t8 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17au));
    t9 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x166u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18eu), (uint16_t)((uint16_t)t9));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(in_esi));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x190u), (uint16_t)((uint16_t)(t7 + t8)));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(in_edi));
    t10 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18au), (uint16_t)((uint16_t)((uint16_t)t9 + t10)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18cu), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17eu)) + (uint16_t)(t7 + t8))));
    t11 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x184u));
    t12 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x168u));
    t13 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x166u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x194u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16au)) + (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x186u)) - xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu))))));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x192u), (uint16_t)((uint16_t)((uint16_t)(t11 - t12) - t13)));
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x130u)) - 1u) > 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x130u)) - 1u;
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x130u));
        edx = (edx & 0xffff0000u) | (uint16_t)((uint16_t)(t11 - t12) - t13);
        ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        goto L_10214197;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x130u)) - 1u;
    edx = (edx & 0xffff0000u) | (uint16_t)((uint16_t)(t11 - t12) - t13);
    ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    E_1021417b: ;
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
    *out_edx = edx;
    t14 = (XI_GLOBAL(uint32_t, 0x10664530u));
    t15 = CTkHelp_SetHelpString_wrapper_shared_step(XI_CAST(unsigned char *, (*out_ecx)), 8u, (*out_edx), (pnx_sp0_src - 0xc8u), out_ecx, out_edx);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
    E_1021418c: ;
    xi_st32(pnx_sp0 + (-196), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-148))));
    loc_c0 = 0u;
    loc_c4 = eax;
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-148));
L_1021421d: ;
    E_1021421d: ;
    *out_ebx = ebx;
    { xi_st32(pnx_sp0 + (-192), (uint32_t)(loc_c0)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-148)), loc_c4, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xccu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    E_10214222: ;
L_10214225: ;
    E_10214225: ;
    t33 = xi_ld32(XI_PTR(unsigned char *, ebx + 0xcu)) - 1u;
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0x80808000u));
    t34 = xi_ld32(XI_PTR(unsigned char *, ebx + 8u));
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-148));
    edi = t34;
    ecx = t33 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t33 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t35 = xi_ld32(XI_PTR(unsigned char *, ebx + 0xcu));
    t36 = xi_ld32(XI_PTR(unsigned char *, ebx + 8u));
    xi_st8(XI_PTR(unsigned char *, t35 + t36 - 1u), (uint8_t)(0u));
    t37 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16au));
    t38 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x166u));
    xi_st16(XI_PTR(unsigned char *, ebx + 0x16u), (uint16_t)((uint16_t)t37));
    xi_st16(XI_PTR(unsigned char *, ebx + 0x14u), (uint16_t)((uint16_t)t38));
    t39 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18au));
    xi_st16(XI_PTR(unsigned char *, ebx + 0x10u), (uint16_t)((uint16_t)((uint16_t)t38 + t39)));
    xi_st16(XI_PTR(unsigned char *, ebx + 0x12u), (uint16_t)((uint16_t)((uint16_t)t37 + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18cu)))));
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x17cu));
    t40 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x184u));
    xi_st16(XI_PTR(unsigned char *, ebx + 0x18u), (uint16_t)((uint16_t)t40));
    xi_st16(XI_PTR(unsigned char *, ebx + 0x1au), (uint16_t)(0u));
    { *out_edx = (t36 & 0xffff0000u) | t40; game_call_helper_indirect_h_shared_step_shared_step(ebx, xi_ld32(pnx_sp0 + (-192)), xi_ld32(pnx_sp0 + (-188)), (*out_eax), (*out_esi), (pnx_sp0_src - 0xc4u), out_ecx, out_edx, &pnx_callee_esi); }
    esi = ebx + 0x10u;
    E_102142a1: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x10u));
    eax = 0u;
    edx = esi;
    edi = 0u;
    loc_a4 = 0u;
    loc_a0 = (uint32_t)(uintptr_t)(self) + 0x10u;
    loc_a8 = xi_ld32(pnx_sp0 + (-168));
L_102142b6: ;
    E_102142b6: ;
    if (xi_ld32(XI_PTR(unsigned char *, loc_a0)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, loc_a0));
    E_102142c4: ;
        if ((uint8_t)arg1 == 0u)
        {
            ebx = (ebx & 0xffffff00u) | (uint8_t)arg1;
            goto L_102142df;
        }
        ebx = (ebx & 0xffffff00u) | (uint8_t)arg1;
    E_102142cf: ;
        if (eax != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u))) goto L_102142df;
    E_102142d7: ;
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 0x28u)) | 2u;
L_102142e5: ;
    E_102142e5: ;
        xi_st8(XI_PTR(unsigned char *, ecx + 0x28u), (uint8_t)((uint8_t)ebx));
        if (eax != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x130u)) - 1u)
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x174u));
            ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x130u)) - 1u;
            esi = ecx + 0x10u;
    E_1021437c: ;
            t52 = xi_ld16(XI_PTR(unsigned char *, edx + 6u));
            t53 = xi_ld16(XI_PTR(unsigned char *, edx + 0xau));
            t54 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
            xi_st16(XI_PTR(unsigned char *, esi + 4u), (uint16_t)((uint16_t)t54));
            xi_st16(XI_PTR(unsigned char *, esi + 6u), (uint16_t)((uint16_t)(t52 + (uint16_t)((uint16_t)eax + t53))));
            t55 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18au));
            xi_st16(XI_PTR(unsigned char *, esi), (uint16_t)((uint16_t)((uint16_t)t54 + t55)));
            xi_st16(XI_PTR(unsigned char *, esi + 2u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18cu)) + (uint16_t)(t52 + (uint16_t)((uint16_t)eax + t53)))));
            xi_st32(pnx_sp0 + (-188), (uint32_t)(arg2));
            t56 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x192u));
            t57 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x172u));
            t58 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
            xi_st16(XI_PTR(unsigned char *, esi + 0xau), (uint16_t)(0u));
            xi_st16(XI_PTR(unsigned char *, esi + 8u), (uint16_t)((uint16_t)((uint16_t)(t56 - t57) - t58)));
            xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x17cu));
            *out_eax = (uint32_t)(uintptr_t)(self) + 0x17cu;
            t59 = game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(self) + 0x17cu, xi_ld32(pnx_sp0 + (-188)), (*out_ebp), (*out_ebx), (*out_edi), arg2, (*out_esi), 0u, (pnx_sp0_src - 0xc4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t60 = (*out_edx);
            eax = t59;
            edx = t60;
            ebx = (ebx & 0xffff0000u) | (uint16_t)((uint16_t)t54 + t55);
    E_102143e1: ;
            if ((uint8_t)eax != 1u)
            {
                loc_a8 = xi_ld32(pnx_sp0 + (-168));
            }
            else
            {
    E_102143e5: ;
                xi_st32(pnx_sp0 + (-188), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (-192), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-196), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-156))));
                t61 = xi_ld32(pnx_sp0 + (-168));
                xi_st32(pnx_sp0 + (-204), (uint32_t)(t61));
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-156));
                t62 = game_call_helper_indirect_h_shared_step_step_C(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), esi, edi, esi, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xd0u), t61, (uint32_t)(pnx_sp0_src + (uint32_t)(-156)), &pnx_callee_eax, out_edx);
                eax = t62;
    E_102143f9: ;
                xi_st32(pnx_sp0 + (-168), (uint32_t)(eax));
                t63 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u)) + 1u;
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u), (uint32_t)(t63));
                loc_a8 = xi_ld32(pnx_sp0 + (-168));
            }
        }
        else
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x174u));
            ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x130u)) - 1u;
            esi = ecx + 0x10u;
    E_102142fd: ;
            xi_st32(pnx_sp0 + (-188), (uint32_t)(0x80808080u));
            t41 = xi_ld16(XI_PTR(unsigned char *, edx + 6u));
            t42 = xi_ld16(XI_PTR(unsigned char *, edx + 0xau));
            t43 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
            xi_st16(XI_PTR(unsigned char *, esi + 4u), (uint16_t)((uint16_t)t43));
            xi_st16(XI_PTR(unsigned char *, esi + 6u), (uint16_t)((uint16_t)(t41 + (uint16_t)((uint16_t)eax + t42))));
            t44 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18au));
            xi_st16(XI_PTR(unsigned char *, esi), (uint16_t)((uint16_t)((uint16_t)t43 + t44)));
            t45 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18cu));
            xi_st16(XI_PTR(unsigned char *, esi + 2u), (uint16_t)((uint16_t)(t45 + (uint16_t)(t41 + (uint16_t)((uint16_t)eax + t42)))));
            t46 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x192u));
            t47 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x172u));
            t48 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
            xi_st16(XI_PTR(unsigned char *, esi + 0xau), (uint16_t)(0u));
            xi_st16(XI_PTR(unsigned char *, esi + 8u), (uint16_t)((uint16_t)((uint16_t)(t46 - t47) - t48)));
            xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x17cu));
            *out_eax = (uint32_t)(uintptr_t)(self) + 0x17cu;
            t49 = game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(self) + 0x17cu, xi_ld32(pnx_sp0 + (-188)), (*out_ebp), (*out_ebx), (*out_edi), ((edx | t43) & 0xffff0000u) | (uint16_t)(t45 + (uint16_t)(t41 + (uint16_t)((uint16_t)eax + t42))), (*out_esi), 0u, (pnx_sp0_src - 0xc4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            eax = t49;
            ebx = (ebx & 0xffff0000u) | (uint16_t)((uint16_t)t43 + t44);
    E_1021435f: ;
            xi_st32(pnx_sp0 + (-188), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-192), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-196), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-156))));
            t50 = xi_ld32(pnx_sp0 + (-168));
            xi_st32(pnx_sp0 + (-204), (uint32_t)(t50));
            *out_eax = eax;
            t51 = game_call_helper_indirect_h_shared_step_step_C(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), esi, edi, esi, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xd0u), t50, (uint32_t)(pnx_sp0_src + (uint32_t)(-156)), &pnx_callee_eax, out_edx);
            eax = t51;
    E_10214373: ;
            xi_st32(pnx_sp0 + (-168), (uint32_t)(eax));
            loc_a8 = eax;
        }
    E_1021440a: ;
        eax = xi_ld32(pnx_sp0 + (-164));
        edx = esi;
        loc_a0 = xi_ld32(pnx_sp0 + (-160));
    }
    E_10214410: ;
    xi_st32(pnx_sp0 + (-164), (uint32_t)(eax + 1u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(loc_a0 + 4u));
    if ((int16_t)(edi + 1u) < 31)
    {
        edi = edi + 1u;
        loc_a4 = eax + 1u;
        eax = eax + 1u;
        loc_a0 = loc_a0 + 4u;
        goto L_102142b6;
    }
    eax = eax + 1u;
    esi = loc_a0 + 4u;
    edi = edi + 1u;
    E_1021442b: ;
    *out_esi = esi;
    *out_edi = edi;
    *out_edx = edx;
    t64 = game_call_helper_indirect_h_shared_step_inner_step_a((uint32_t)(uintptr_t)(self), eax, (*out_esi));
    t65 = (*out_edx);
    eax = t64;
    edx = t65;
    E_10214432: ;
    *out_edx = edx;
    { pnx_callee_esi = (*out_esi); game_call_helper_indirect_h_shared_step_inner_step((uint32_t)(uintptr_t)(self), (*out_eax), out_edx, &pnx_callee_esi); }
    t66 = (*out_edx);
    edx = t66;
    E_10214439: ;
    if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
    {
        ebx = xi_ld32(pnx_sp0 + (-176));
        esi = xi_ld32(pnx_sp0 + (-180));
        edi = xi_ld32(pnx_sp0 + (-184));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        ebx = xi_ld32(pnx_sp0 + (-176));
        esi = xi_ld32(pnx_sp0 + (-180));
        edi = xi_ld32(pnx_sp0 + (-184));
    E_10214445: ;
        t67 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x178u));
        if ((t67 & 0xfu) != 0u)
        {
    E_1021444e: ;
            t68 = xi_ld16(pnx_sp0 + (-168));
            if ((uint16_t)t68 == 0u)
            {
    E_10214456: ;
                game_call_helper_indirect_h_shared_step_shared_step_b(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)));
    E_1021445d: ;
                t69 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x178u));
                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x178u), (uint8_t)(t69 & 0xf0u));
            }
        }
    }
    E_10214464: ;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-172));
    return;
L_10214197: ;
    E_10214197: ;
    t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(8u));
    if ((int32_t)ecx < 31)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
        loc_c0 = eax;
        goto L_10214212;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
    loc_c0 = eax;
    E_102141ac: ;
    *out_eax = eax;
    *out_ecx = ecx;
    t19 = CTkHelp_SetHelpString_wrapper_shared_step(XI_CAST(unsigned char *, (*out_ecx)), 8u, (*out_edx), (pnx_sp0_src - 0xc8u), out_ecx, out_edx);
    t20 = (*out_ecx);
    eax = t19;
    ecx = t20;
    E_102141b1: ;
    xi_st32(pnx_sp0 + (-196), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-148))));
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-148));
    { xi_st32(pnx_sp0 + (-192), (uint32_t)(xi_ld32(pnx_sp0 + (-192)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-148)), eax, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xccu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    ecx = t21;
    edx = t22;
    E_102141bc: ;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-148));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = pnx_sp0_src - 0xb8u < pnx_sp0_src - 0xc8u;
    pf = PARITY((uint8_t)(pnx_sp0_src - 0xb8u));
    af = (pnx_sp0_src - 0xc8u ^ 0x10u ^ pnx_sp0_src - 0xb8u) >> 4u & 1u;
    zf = pnx_sp0_src == 0xb8u;
    sf = (int32_t)(pnx_sp0_src - 0xb8u) < 0;
    of = ((pnx_sp0_src - 0xc8u ^ pnx_sp0_src - 0xb8u) & (pnx_sp0_src - 0xb8u ^ 0x10u)) >> 0x1fu;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    xi_st32(pnx_sp0 + (-188), (uint32_t)(7u));
    t23 = (XI_GLOBAL(uint16_t, 0x10350e4cu));
    t24 = (XI_GLOBAL(uint32_t, 0x10664530u));
    xi_st16(XI_PTR(unsigned char *, edi - 1u), (uint16_t)((uint16_t)t23));
    *out_eax = (eax & 0xffff0000u) | t23;
    *out_ecx = t24;
    t25 = CTkHelp_SetHelpString_wrapper_shared_step(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(pnx_sp0 + (-188)), (*out_edx), (pnx_sp0_src - 0xc0u), out_ecx, out_edx);
    t26 = (*out_ecx);
    eax = t25;
    ecx = t26;
    E_102141e1: ;
    t27 = eax;
    edi = t27;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t28 = edi - ~ecx;
    t29 = ecx;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-148));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t30 = edi;
    esi = t28;
    edi = t30 - 1u;
    ecx = ~t29 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = ~t29 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    goto L_10214225;
L_10214212: ;
    E_10214212: ;
    *out_eax = eax;
    *out_ecx = ecx;
    t31 = CTkHelp_SetHelpString_wrapper_shared_step(XI_CAST(unsigned char *, (*out_ecx)), 8u, (*out_edx), (pnx_sp0_src - 0xc8u), out_ecx, out_edx);
    t32 = (*out_ecx);
    eax = t31;
    ecx = t32;
    E_10214217: ;
    xi_st32(pnx_sp0 + (-196), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-148))));
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-148));
    loc_c0 = xi_ld32(pnx_sp0 + (-192));
    loc_c4 = eax;
    goto L_1021421d;
L_102142df: ;
    E_102142df: ;
    ebx = (ebx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, ecx + 0x28u)) & 0xfdu);
    goto L_102142e5;
    return;
}
