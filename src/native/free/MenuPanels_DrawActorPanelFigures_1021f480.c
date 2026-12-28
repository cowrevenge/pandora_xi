/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021f480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_DrawActorPanelFigures_1021f480.h"
#include "MenuPanels_GetWindowRect_1021f360.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_101c9780.h"
#include "fn_10312031_10312031.h"
#include "get_font_by_index_101c8c30.h"

void MenuPanels_DrawActorPanelFigures(uint32_t pnx_entry, uint32_t arg1, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xf0u;
uint32_t cf;
    uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_84;
    uint32_t loc_88;
    uint32_t loc_94;
    uint32_t loc_98;
    uint32_t loc_9c;
    uint32_t loc_a0;
    uint32_t loc_a4;
    uint32_t loc_a8;
    uint32_t loc_ac;
    uint32_t loc_b0;
    uint32_t loc_b4;
    uint32_t loc_c4;
    uint32_t loc_c8;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1021f4d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-180)); in_esi = xi_ld32(pnx_sp0 + (-176)); in_ebp = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_88 = xi_ld32(pnx_sp0 + (-136)); *out_ebp = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-180)); *out_esi = xi_ld32(pnx_sp0 + (-176)); goto E_1021f4d7;
    case 0x1021f4ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-180)); in_esi = xi_ld32(pnx_sp0 + (-176)); in_ebp = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); *out_ebp = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-180)); *out_esi = xi_ld32(pnx_sp0 + (-176)); goto E_1021f4ec;
    case 0x1021f4f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-180)); in_esi = xi_ld32(pnx_sp0 + (-176)); in_ebp = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); *out_ebp = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-180)); *out_esi = xi_ld32(pnx_sp0 + (-176)); goto E_1021f4f5;
    case 0x1021f509u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-180)); in_esi = xi_ld32(pnx_sp0 + (-176)); in_ebp = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); *out_ebp = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-180)); *out_esi = xi_ld32(pnx_sp0 + (-176)); goto E_1021f509;
    case 0x1021f50cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-180)); in_esi = xi_ld32(pnx_sp0 + (-176)); in_ebp = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); *out_ebp = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-180)); *out_esi = xi_ld32(pnx_sp0 + (-176)); goto E_1021f50c;
    case 0x1021f511u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-180)); in_esi = xi_ld32(pnx_sp0 + (-176)); in_ebp = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); *out_ebp = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-180)); *out_esi = xi_ld32(pnx_sp0 + (-176)); goto E_1021f511;
    case 0x1021f517u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-180)); in_esi = xi_ld32(pnx_sp0 + (-176)); in_ebp = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); *out_ebp = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-180)); *out_esi = xi_ld32(pnx_sp0 + (-176)); goto E_1021f517;
    case 0x1021f521u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-180)); in_esi = xi_ld32(pnx_sp0 + (-176)); in_ebp = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); *out_ebp = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-180)); *out_esi = xi_ld32(pnx_sp0 + (-176)); goto E_1021f521;
    case 0x1021f52bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-180)); in_esi = xi_ld32(pnx_sp0 + (-176)); in_ebp = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_88 = xi_ld32(pnx_sp0 + (-136)); *out_ebp = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-180)); *out_esi = xi_ld32(pnx_sp0 + (-176)); goto E_1021f52b;
    case 0x1021f539u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-180)); in_esi = xi_ld32(pnx_sp0 + (-176)); in_ebp = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); *out_ebp = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-180)); *out_esi = xi_ld32(pnx_sp0 + (-176)); goto E_1021f539;
    case 0x1021f54du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-180)); in_esi = xi_ld32(pnx_sp0 + (-176)); in_ebp = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); *out_ebp = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-180)); *out_esi = xi_ld32(pnx_sp0 + (-176)); goto E_1021f54d;
    case 0x1021f562u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-180)); in_esi = xi_ld32(pnx_sp0 + (-176)); in_ebp = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); *out_ebp = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-180)); *out_esi = xi_ld32(pnx_sp0 + (-176)); goto E_1021f562;
    case 0x1021f564u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-180)); in_esi = xi_ld32(pnx_sp0 + (-176)); in_ebp = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); *out_ebp = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-180)); *out_esi = xi_ld32(pnx_sp0 + (-176)); goto E_1021f564;
    case 0x1021f574u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-180)); in_esi = xi_ld32(pnx_sp0 + (-176)); in_ebp = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); *out_ebp = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-180)); *out_esi = xi_ld32(pnx_sp0 + (-176)); goto E_1021f574;
    case 0x1021f585u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-180)); in_esi = xi_ld32(pnx_sp0 + (-176)); in_ebp = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); *out_ebp = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-180)); *out_esi = xi_ld32(pnx_sp0 + (-176)); goto E_1021f585;
    case 0x1021f587u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-180)); in_esi = xi_ld32(pnx_sp0 + (-176)); in_ebp = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); *out_ebp = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-180)); *out_esi = xi_ld32(pnx_sp0 + (-176)); goto E_1021f587;
    case 0x1021f59du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-180)); in_esi = xi_ld32(pnx_sp0 + (-176)); in_ebp = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); *out_ebp = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-180)); *out_esi = xi_ld32(pnx_sp0 + (-176)); goto E_1021f59d;
    case 0x1021f5d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); in_edi = xi_ld32(pnx_sp0 + (-180)); in_esi = xi_ld32(pnx_sp0 + (-176)); in_ebp = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); *out_ebp = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-180)); *out_esi = xi_ld32(pnx_sp0 + (-176)); goto E_1021f5d3;
    case 0x1021f5e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_1021f5e9;
    case 0x1021f602u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_1021f602;
    case 0x1021f617u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_1021f617;
    case 0x1021f61fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_1021f61f;
    case 0x1021f634u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_1021f634;
    case 0x1021f67cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_1021f67c;
    case 0x1021f691u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_1021f691;
    case 0x1021f693u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_1021f693;
    case 0x1021f699u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_1021f699;
    case 0x1021f6afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_1021f6af;
    case 0x1021f6b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_1021f6b1;
    case 0x1021f710u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c8 = xi_ld32(pnx_sp0 + (-200)); goto E_1021f710;
    case 0x1021f725u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_1021f725;
    case 0x1021f729u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_1021f729;
    case 0x1021f73eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_1021f73e;
    case 0x1021f756u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_1021f756;
    case 0x1021f75eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_1021f75e;
    case 0x1021f787u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_1021f787;
    case 0x1021f796u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_1021f796;
    case 0x1021f79bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_1021f79b;
    case 0x1021f7a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_1021f7a3;
    case 0x1021f7d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_1021f7d1;
    case 0x1021f7d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_1021f7d9;
    case 0x1021f7fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_1021f7fb;
    case 0x1021f7fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_1021f7fd;
    case 0x1021f81eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_1021f81e;
    case 0x1021f826u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_1021f826;
    case 0x1021f83du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_1021f83d;
    case 0x1021f84bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_9c = xi_ld32(pnx_sp0 + (-156)); goto E_1021f84b;
    case 0x1021f84fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_1021f84f;
    case 0x1021f86bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_1021f86b;
    case 0x1021f86du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_1021f86d;
    case 0x1021f88eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_1021f88e;
    case 0x1021f898u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_1021f898;
    case 0x1021f8aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_1021f8ae;
    case 0x1021f8c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_1021f8c2;
    case 0x1021f8e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_a0 = xi_ld32(pnx_sp0 + (-160)); goto E_1021f8e2;
    case 0x1021f91du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_1021f91d;
    case 0x1021f92du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c4 = xi_ld32(pnx_sp0 + (-196)); goto E_1021f92d;
    case 0x1021f93du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_1021f93d;
    default: break;
    }
E_1021f480:
    xi_st32(pnx_sp0 + (-168), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-144))));
    xi_st16(pnx_sp0 + (-144), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-142), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-140), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-138), (uint16_t)(0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb4u);
    (MenuPanels_GetWindowRect((uint32_t)(pnx_sp0_src + (uint32_t)(-144)), ebx, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t1 = (*out_edx);
    t2 = xi_ld16(XI_PTR(unsigned char *, arg1) + (652));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t2));
    t3 = xi_ld16(XI_PTR(unsigned char *, arg1) + (652)) == 0u;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t3));
    if ((xi_ld16(XI_PTR(unsigned char *, arg1) + (654)) & 7u) == 0u)
    {
        ebp = t2;
        edi = t3;
        loc_88 = t2;
        loc_9c = t3;
        goto L_1021f52b;
    }
    edx = (t1 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (654));
    ebp = t2;
    edi = t3;
    loc_88 = t2;
    loc_9c = t3;
E_1021f4d7:
    t4 = xi_ld8(XI_PTR(unsigned char *, arg1) + (511)) - 2u;
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t4));
    if ((int32_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (511)) - 2u) < 0)
    {
        loc_a8 = in_ebx;
        loc_ac = in_ebp;
        loc_b0 = in_esi;
        loc_b4 = in_edi;
        goto L_1021f93d;
    }
    ecx = t4;
    loc_94 = t4;
E_1021f4ec:
    if ((int32_t)ecx > 2)
    {
        loc_a8 = in_ebx;
        loc_ac = in_ebp;
        loc_b0 = in_esi;
        loc_b4 = in_edi;
        goto L_1021f93d;
    }
E_1021f4f5:
    if ((~(1u << (ecx & 0x1fu)) & (uint16_t)edx) == 1u) goto L_1021f511;
    eax = (~(1u << (ecx & 0x1fu)) & (uint16_t)edx) - 1u;
E_1021f509:
    if (eax == 1u) goto L_1021f521;
    eax = eax - 1u;
E_1021f50c:
    if (eax == 2u) goto L_1021f517;
L_1021f511: ;
E_1021f511:
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    loc_a4 = 0u;
L_1021f539: ;
E_1021f539:
    if ((uint16_t)ebp >= 3u)
    {
        eax = (uint32_t)((int32_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (659)) + 1u - (uint32_t)((int32_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (659)) + 1u) >> 0x1fu)) >> 1u);
        edx = (uint32_t)((int32_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (659)) + 1u) >> 0x1fu);
E_1021f562:
        ecx = 0u;
    }
    else
    {
        eax = (uint32_t)((int32_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (659)) + 1u - (uint32_t)((int32_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (659)) + 1u) >> 0x1fu)) >> 1u);
E_1021f54d:
        t5 = xi_ld8(XI_PTR(unsigned char *, arg1 + (uint16_t)ebp + 0x290u));
        ecx = t5;
        edx = t5;
    }
E_1021f564:
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint8_t)ecx));
    if ((uint16_t)edi >= 3u)
    {
        loc_98 = (uint8_t)ecx;
E_1021f585:
        ecx = 0u;
    }
    else
    {
        loc_98 = (uint8_t)ecx;
E_1021f574:
        ecx = xi_ld8(XI_PTR(unsigned char *, arg1 + (uint16_t)edi + 0x290u));
    }
E_1021f587:
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint8_t)ecx));
    if (eax == 0u)
    {
        esi = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-138)) + 4u;
        loc_84 = (uint8_t)ecx;
        ecx = (uint8_t)ecx;
    }
    else
    {
        esi = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-138)) + 4u;
        loc_84 = (uint8_t)ecx;
        ecx = (uint8_t)ecx;
E_1021f59d:
        xi_st32(pnx_sp0 + (-184), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-188), (uint32_t)(0x63u));
        xi_st32(pnx_sp0 + (-192), (uint32_t)(0xau));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xb8u;
        t6 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xau, 0x63u);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        xi_st32(pnx_sp0 + (-188), (uint32_t)(t6));
        xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        *out_ebx = 0u;
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        pnx_esp = pnx_sp0_src - 0xacu;
        t9 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), t6, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        xi_st32(pnx_sp0 + (-196), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        xi_st32(pnx_sp0 + (-204), (uint32_t)(esi));
        t10 = xi_ld32(pnx_sp0 + (-144)) + 0x12u;
        xi_st32(pnx_sp0 + (-208), (uint32_t)(t10));
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        *out_edx = t10;
        t11 = pnx_gcall_at(pnx_esp, 0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))), 0x80808080u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-188))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-184))), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
        esi = esi + 0xeu;
        loc_88 = xi_ld32(pnx_sp0 + (-136));
        loc_9c = xi_ld32(pnx_sp0 + (-156));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_a4 = xi_ld32(pnx_sp0 + (-164));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
    }
E_1021f5d3:
    xi_st32(pnx_sp0 + (-184), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb4u);
    t14 = (get_font_by_index(1u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t14));
    if (t14 == 0u)
    {
        loc_a8 = in_ebx;
        loc_ac = in_ebp;
        loc_b0 = in_esi;
        loc_b4 = in_edi;
    }
    else
    {
        eax = t14;
        edx = t15;
        loc_a0 = t14;
E_1021f5e9:
        if ((int32_t)xi_ld32(pnx_sp0 + (-152)) <= 1)
        {
            ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (1992));
            edi = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-144)) + 4u;
        }
        else
        {
            ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (1992));
            eax = xi_ld32(pnx_sp0 + (-152));
            edi = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-144)) + 4u;
E_1021f602:
            xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-192), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-196), (uint32_t)(esi - 1u));
            xi_st32(pnx_sp0 + (-200), (uint32_t)(edi));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb4u);
            (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ebx), edi, esi - 1u, 0x80808080u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            loc_a0 = xi_ld32(pnx_sp0 + (-160));
        }
E_1021f617:
        if ((int32_t)xi_ld32(pnx_sp0 + (-152)) > 0)
        {
            eax = xi_ld32(pnx_sp0 + (-152));
E_1021f61f:
            xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-192), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-196), (uint32_t)(esi + 7u));
            xi_st32(pnx_sp0 + (-200), (uint32_t)(edi));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb4u);
            (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ebx), edi, esi + 7u, 0x80808080u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            loc_a0 = xi_ld32(pnx_sp0 + (-160));
        }
E_1021f634:
        t16 = xi_ld32(pnx_sp0 + (-148)) + 0x9eu;
        xi_st32(pnx_sp0 + (-184), (uint32_t)(t16));
        xi_st32(pnx_sp0 + (-188), (uint32_t)(0x10370084u));
        xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        *out_ebx = ebx;
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        *out_edx = t16;
        t17 = xi_ld16(XI_PTR(unsigned char *, ebx) + (34));
        t18 = xi_ld16(XI_PTR(unsigned char *, ebx) + (32));
        pnx_esp = pnx_sp0_src - 0xacu;
        t19 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x10370084u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t20 = (*out_edx);
        xi_st32(pnx_sp0 + (-196), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        xi_st32(pnx_sp0 + (-204), (uint32_t)(esi));
        t21 = edi + (uint32_t)(int16_t)t17 - (uint32_t)(int16_t)t18 + 5u;
        xi_st32(pnx_sp0 + (-208), (uint32_t)(t21));
        *out_edx = t20;
        t22 = (draw_string(t21, esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x80808080u, ebp, ebx, edi, esi, 0u, of, pf, sf, zf, (pnx_esp - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t23 = (*out_edx);
        if ((uint16_t)xi_ld32(pnx_sp0 + (-156)) >= 3u)
        {
            edx = t23;
            edi = t22;
E_1021f691:
            ecx = 0u;
        }
        else
        {
            eax = xi_ld32(pnx_sp0 + (-156));
            edi = t22;
E_1021f67c:
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1 + (uint16_t)eax * 4u + 0x280u));
            edx = arg1;
        }
E_1021f693:
        if ((uint16_t)ebp >= 3u)
        {
E_1021f6af:
            eax = 0u;
        }
        else
        {
E_1021f699:
            eax = xi_ld32(XI_PTR(unsigned char *, arg1 + (uint16_t)ebp * 4u + 0x280u));
        }
E_1021f6b1:
        xi_st32(pnx_sp0 + (-184), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-188), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-192), (uint32_t)(0x10385f08u));
        xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        pnx_esp = pnx_sp0_src - 0xb0u;
        t24 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x10385f08u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t25 = (*out_ecx);
        xi_st32(pnx_sp0 + (-200), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        xi_st32(pnx_sp0 + (-208), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-212), (uint32_t)(edi));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        t26 = (draw_string(edi, esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x80808080u, ebp, ebx, edi, esi, 0u, of, pf, sf, zf, (pnx_esp - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t27 = (*out_edx);
        t28 = xi_ld32(pnx_sp0 + (-164)) + 0x9eu;
        xi_st32(pnx_sp0 + (-216), (uint32_t)(t28));
        xi_st32(pnx_sp0 + (-220), (uint32_t)(0x10370084u));
        xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        *out_ebx = ebx;
        *out_eax = t28;
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        pnx_esp = pnx_sp0_src - 0xccu;
        t29 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x10370084u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t30 = (*out_ecx);
        xi_st32(pnx_sp0 + (-228), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
        xi_st32(pnx_sp0 + (-236), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(t26));
        *out_ecx = t30;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
        t31 = (draw_string(t26, esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x80808080u, ebp, ebx, edi, esi, 0u, of, pf, sf, zf, (pnx_esp - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t32 = (*out_ecx);
        t33 = (*out_edx);
        if ((int32_t)xi_ld32(pnx_sp0 + (-132)) <= 1)
        {
            eax = t31;
            ecx = t32;
            edx = t33;
            ebp = xi_ld32(pnx_sp0 + (-132));
            edi = t31 + 4u;
        }
        else
        {
            edx = t33;
            ebp = xi_ld32(pnx_sp0 + (-132));
            edi = t31 + 4u;
E_1021f710:
            xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-192), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-196), (uint32_t)(esi - 1u));
            xi_st32(pnx_sp0 + (-200), (uint32_t)(edi));
            *out_eax = esi - 1u;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb4u);
            t34 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ebx), edi, esi - 1u, 0x80808080u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t35 = (*out_ecx);
            t36 = (*out_edx);
            eax = t34;
            ecx = t35;
            edx = t36;
        }
E_1021f725:
        if ((int32_t)ebp > 0)
        {
E_1021f729:
            xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-192), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-196), (uint32_t)(esi + 7u));
            xi_st32(pnx_sp0 + (-200), (uint32_t)(edi));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb4u);
            t37 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ebx), edi, esi + 7u, 0x80808080u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t38 = (*out_ecx);
            t39 = (*out_edx);
            eax = t37;
            ecx = t38;
            edx = t39;
        }
E_1021f73e:
        if (xi_ld8(XI_PTR(unsigned char *, arg1) + (511)) < 5u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (511));
            esi = esi + 0x10u;
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (511));
            esi = esi + 0x10u;
E_1021f756:
            if ((uint8_t)eax <= 6u)
            {
                cf = (uint8_t)eax < 6u;
                pf = PARITY((uint8_t)((uint8_t)eax - 6u));
                zf = (uint8_t)((uint8_t)eax - 6u) == 0u;
                sf = (int8_t)((uint8_t)eax - 6u) < 0;
                of = (((uint8_t)eax ^ 6u) & ((uint8_t)eax ^ (uint8_t)((uint8_t)eax - 6u))) >> 7u;
E_1021f75e:
                xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
                t40 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-160))) + (0))) + (1972));
                xi_st32(pnx_sp0 + (-152), (uint32_t)(t40));
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (664));
                ecx = 2u;
                ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-160))) + (0))) + (1996));
                loc_a4 = 0u;
                loc_98 = t40;
L_1021f787: ;
E_1021f787:
                if ((eax & 1u << (ecx & 0x1fu)) == 0u)
                {
                    ebp = loc_a4;
                }
                else
                {
                    ebp = loc_a4;
E_1021f796:
                    xi_st32(pnx_sp0 + (-164), (uint32_t)(ebp + 1u));
                    loc_a4 = ebp + 1u;
                    ebp = ebp + 1u;
                }
E_1021f79b:
                if ((int32_t)(ecx + 3u) < 17)
                {
                    cf = ecx + 3u < 0x11u;
                    pf = PARITY((uint8_t)(ecx - 0xeu));
                    zf = ecx == 0xeu;
                    sf = (int32_t)(ecx - 0xeu) < 0;
                    of = ((ecx + 3u ^ 0x11u) & (ecx + 3u ^ ecx - 0xeu)) >> 0x1fu;
                    ecx = ecx + 3u;
                    goto L_1021f787;
                }
E_1021f7a3:
                t41 = (uint16_t)(uint32_t)((int32_t)eax >> ((xi_ld32(pnx_sp0 + (-136)) << 4u & 0x1fu) < 0x20u ? xi_ld32(pnx_sp0 + (-136)) << 4u & 0x1fu : 0x1fu));
                xi_st32(pnx_sp0 + (-148), (uint32_t)(t41));
                t42 = (uint16_t)(uint32_t)((int32_t)eax >> ((xi_ld32(pnx_sp0 + (-156)) << 4u & 0x1fu) < 0x20u ? xi_ld32(pnx_sp0 + (-156)) << 4u & 0x1fu : 0x1fu));
                xi_st32(pnx_sp0 + (-136), (uint32_t)(t42));
                if ((int32_t)ebp <= 0)
                {
                    edx = t41;
                    loc_94 = t41;
                }
                else
                {
                    edi = edi - 8u;
                    pf = PARITY((uint8_t)ebp);
                    zf = ebp == 0u;
                    sf = (int32_t)ebp < 0;
                    loc_94 = t41;
                    loc_88 = t42;
E_1021f7d1:
                    t43 = ebp * 3u - 3u;
                    xi_st32(pnx_sp0 + (-160), (uint32_t)(t43));
                    cf = 0u;
                    of = 0u;
                    loc_a0 = t43;
L_1021f7d9: ;
E_1021f7d9:
                    xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-192), (uint32_t)(0x80808080u));
                    xi_st32(pnx_sp0 + (-196), (uint32_t)(esi));
                    xi_st32(pnx_sp0 + (-200), (uint32_t)(edi));
                    if ((loc_88 & 1u << (loc_a0 & 0x1fu)) != 0u)
                    {
                        eax = loc_88;
                        ecx = loc_98;
                        edx = 1u << (loc_a0 & 0x1fu);
                        loc_c4 = esi;
                        loc_c8 = edi;
                    }
                    else
                    {
                        eax = loc_88;
                        edx = 1u << (loc_a0 & 0x1fu);
                        loc_c4 = esi;
                        loc_c8 = edi;
E_1021f7fb:
                        ecx = ebx;
                    }
E_1021f7fd:
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb4u);
                    (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), loc_c8, loc_c4, 0x80808080u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    t44 = xi_ld32(pnx_sp0 + (-160)) - 3u;
                    t45 = xi_ld32(pnx_sp0 + (-160));
                    xi_st32(pnx_sp0 + (-160), (uint32_t)(t44));
                    if (ebp != 1u)
                    {
                        edi = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (32)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (34)) - 2u;
                        cf = t45 < 3u;
                        pf = PARITY((uint8_t)(ebp - 1u));
                        zf = ebp == 1u;
                        sf = (int32_t)(ebp - 1u) < 0;
                        of = ebp == 0x80000000u;
                        ebp = ebp - 1u;
                        loc_a4 = xi_ld32(pnx_sp0 + (-164));
                        loc_98 = xi_ld32(pnx_sp0 + (-152));
                        loc_94 = xi_ld32(pnx_sp0 + (-148));
                        loc_88 = xi_ld32(pnx_sp0 + (-136));
                        loc_a0 = t44;
                        goto L_1021f7d9;
                    }
E_1021f81e:
                    edx = xi_ld32(pnx_sp0 + (-148));
                    ebp = xi_ld32(pnx_sp0 + (-164));
                    loc_a4 = xi_ld32(pnx_sp0 + (-164));
                    loc_98 = xi_ld32(pnx_sp0 + (-152));
                    loc_94 = xi_ld32(pnx_sp0 + (-148));
                }
E_1021f826:
                if ((int32_t)ebp <= 0)
                {
                    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (32));
                    ecx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-144));
                }
                else
                {
                    edi = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (34)) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-144)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (32)) + 8u;
                    pf = PARITY((uint8_t)ebp);
                    zf = ebp == 0u;
                    sf = (int32_t)ebp < 0;
E_1021f83d:
                    xi_st32(pnx_sp0 + (-156), (uint32_t)(loc_a4));
                    ebp = ebp * 3u - 3u;
                    cf = 0u;
                    of = 0u;
                    loc_9c = loc_a4;
L_1021f84f: ;
E_1021f84f:
                    xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-192), (uint32_t)(0x80808080u));
                    xi_st32(pnx_sp0 + (-196), (uint32_t)(esi));
                    xi_st32(pnx_sp0 + (-200), (uint32_t)(edi));
                    if ((edx & 1u << (ebp & 0x1fu)) != 0u)
                    {
                        eax = 1u << (ebp & 0x1fu);
                        ecx = loc_98;
                        loc_c4 = esi;
                        loc_c8 = edi;
                    }
                    else
                    {
                        eax = 1u << (ebp & 0x1fu);
                        loc_c4 = esi;
                        loc_c8 = edi;
E_1021f86b:
                        ecx = ebx;
                    }
E_1021f86d:
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb4u);
                    (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), loc_c8, loc_c4, 0x80808080u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    t46 = xi_ld32(pnx_sp0 + (-156)) - 1u;
                    t47 = xi_ld32(pnx_sp0 + (-156));
                    xi_st32(pnx_sp0 + (-156), (uint32_t)(t46));
                    if (t47 != 1u)
                    {
                        edi = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (32)) + 2u;
                        cf = ebp < 3u;
                        ebp = ebp - 3u;
                        pf = PARITY((uint8_t)(t47 - 1u));
                        zf = t47 == 1u;
                        sf = (int32_t)(t47 - 1u) < 0;
                        of = t47 == 0x80000000u;
                        loc_9c = t46;
                        goto L_1021f84b;
                    }
                    eax = t46;
                    ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (32));
                    edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (32));
                }
E_1021f88e:
                esi = esi + 8u;
            }
        }
E_1021f898:
        xi_st32(pnx_sp0 + (-184), (uint32_t)(2u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb4u);
        t48 = (get_font_by_index(2u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t49 = (*out_edx);
        xi_st32(pnx_sp0 + (-160), (uint32_t)(t48));
        if (t48 == 0u)
        {
            loc_a8 = xi_ld32(pnx_sp0 + (-168));
            loc_ac = xi_ld32(pnx_sp0 + (-172));
            loc_b0 = xi_ld32(pnx_sp0 + (-176));
            loc_b4 = xi_ld32(pnx_sp0 + (-180));
        }
        else
        {
            eax = t48;
            edx = t49;
            loc_a0 = t48;
E_1021f8ae:
            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (1436)) == 0u)
            {
                ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (1436));
                edi = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-144)) + 0x12u;
            }
            else
            {
                ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (1436));
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                edi = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-144)) + 0x12u;
E_1021f8c2:
                xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-192), (uint32_t)(0x80808080u));
                xi_st32(pnx_sp0 + (-196), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-200), (uint32_t)(edi));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb4u);
                (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ebx), edi, esi, 0x80808080u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (32));
                edi = edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (32)) + 2u;
                loc_a0 = xi_ld32(pnx_sp0 + (-160));
            }
E_1021f8e2:
            t50 = xi_ld32(XI_PTR(unsigned char *, arg1) + (636));
            xi_st32(pnx_sp0 + (-184), (uint32_t)(t50));
            xi_st32(pnx_sp0 + (-188), (uint32_t)(0x1036f890u));
            xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
            *out_ebx = ebx;
            *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
            pnx_esp = pnx_sp0_src - 0xacu;
            fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x1036f890u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t51 = (*out_ecx);
            xi_st32(pnx_sp0 + (-196), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
            xi_st32(pnx_sp0 + (-204), (uint32_t)(esi + 4u));
            xi_st32(pnx_sp0 + (-208), (uint32_t)(edi));
            *out_eax = esi + 4u;
            t52 = (draw_string(edi, esi + 4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0x80808080u, ebp, ebx, edi, esi, 0u, of, pf, sf, zf, (pnx_esp - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            if (!(xi_ld32(XI_PTR(unsigned char *, arg1) + (304)) >> 8u & 1u))
            {
                loc_a8 = xi_ld32(pnx_sp0 + (-168));
                loc_ac = xi_ld32(pnx_sp0 + (-172));
                loc_b0 = xi_ld32(pnx_sp0 + (-176));
                loc_b4 = xi_ld32(pnx_sp0 + (-180));
            }
            else
            {
                eax = t52;
E_1021f91d:
                if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-160))) + (0))) + (1440)) == 0u)
                {
                    loc_a8 = xi_ld32(pnx_sp0 + (-168));
                    loc_ac = xi_ld32(pnx_sp0 + (-172));
                    loc_b0 = xi_ld32(pnx_sp0 + (-176));
                    loc_b4 = xi_ld32(pnx_sp0 + (-180));
                }
                else
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-160))) + (0))) + (1440));
                    edx = xi_ld32(pnx_sp0 + (-160));
E_1021f92d:
                    xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-192), (uint32_t)(0x80808080u));
                    xi_st32(pnx_sp0 + (-196), (uint32_t)(esi));
                    xi_st32(pnx_sp0 + (-200), (uint32_t)(eax));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xb4u);
                    (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), eax, esi, 0x80808080u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    loc_a8 = xi_ld32(pnx_sp0 + (-168));
                    loc_ac = xi_ld32(pnx_sp0 + (-172));
                    loc_b0 = xi_ld32(pnx_sp0 + (-176));
                    loc_b4 = xi_ld32(pnx_sp0 + (-180));
                }
            }
        }
    }
L_1021f93d: ;
E_1021f93d:
    *out_ebx = loc_a8;
    *out_esi = loc_b0;
    *out_edi = loc_b4;
    *out_ebp = loc_ac;
    return;
L_1021f517: ;
E_1021f517:
    xi_st32(pnx_sp0 + (-164), (uint32_t)(2u));
    loc_a4 = 2u;
    goto L_1021f539;
L_1021f521: ;
E_1021f521:
    xi_st32(pnx_sp0 + (-164), (uint32_t)(1u));
    loc_a4 = 1u;
    goto L_1021f539;
L_1021f52b: ;
E_1021f52b:
    xi_st32(pnx_sp0 + (-148), (uint32_t)(ebp + 5u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(edi + 5u));
    loc_94 = ebp + 5u;
    loc_a4 = edi + 5u;
    goto L_1021f539;
L_1021f84b: ;
E_1021f84b:
    edx = xi_ld32(pnx_sp0 + (-148));
    loc_98 = xi_ld32(pnx_sp0 + (-152));
    loc_94 = xi_ld32(pnx_sp0 + (-148));
    goto L_1021f84f;
}
