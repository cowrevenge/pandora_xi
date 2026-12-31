/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fcae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_maplist_fn_101fcae0_101fcae0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "Allocator_Generic_10311bfb.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "menu_do_marker_display_enabled_101f7340.h"
#include "menu_maplist_fn_101fc5c0_101fc5c0.h"
#include "menu_maplist_menu_maplist_step_Set_101fc9d0.h"
#include "menu_maplist_menu_maplist_step_Set_a_101fc7e0.h"
#include "menu_maplist_menu_maplist_step_Set_b_101fc600.h"
#include "search_menu_column_width_get_1020a3f0.h"
#include "search_menu_get_string_id_1020a3e0.h"
#include "search_return_constant_indirect_1020a400.h"

void menu_maplist_fn_101fcae0(uint32_t pnx_entry, struct menu_maplist *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101fc6a0u: eax = (*out_eax); self = XI_CAST(struct menu_maplist *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101fc6a0;
    case 0x101fc6bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_maplist *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101fc6bb;
    case 0x101fc6c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_maplist *, machine_esi); edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101fc6c4;
    case 0x101fc6e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_maplist *, machine_esi); edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101fc6e2;
    case 0x101fc6e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_maplist *, machine_esi); edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101fc6e4;
    case 0x101fc6f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_maplist *, machine_esi); edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101fc6f5;
    case 0x101fc704u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_maplist *, machine_esi); edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101fc704;
    case 0x101fc708u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_maplist *, machine_esi); edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101fc708;
    case 0x101fc714u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_maplist *, machine_esi); edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101fc714;
    case 0x101fc720u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_maplist *, machine_esi); edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101fc720;
    case 0x101fc7b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_maplist *, machine_esi); edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101fc7b3;
    case 0x101fc7d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101fc7d7;
    case 0x101fc7d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101fc7d8;
    case 0x101fcb06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct menu_maplist *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101fcb06;
    case 0x101fcb1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct menu_maplist *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101fcb1a;
    case 0x101fcb1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_maplist *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101fcb1c;
    case 0x101fcb29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_maplist *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101fcb29;
    case 0x101fcb2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct menu_maplist *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101fcb2b;
    case 0x101fcb2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct menu_maplist *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101fcb2d;
    case 0x101fcb31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_maplist *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101fcb31;
    case 0x101fcb38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_maplist *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101fcb38;
    case 0x101fcb4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_maplist *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101fcb4a;
    case 0x101fcb58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_maplist *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101fcb58;
    case 0x101fcb6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_maplist *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101fcb6c;
    case 0x101fcb73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_maplist *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101fcb73;
    case 0x101fcb88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_maplist *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101fcb88;
    case 0x101fcba0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(struct menu_maplist *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101fcba0;
    default: break;
    }
E_101fcae0:
    *out_esi = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t1 = YkWndList_SetItem(XI_PTRP(unsigned char *, self), 0u, 0u, 1u, in_edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    *out_eax = menu_maplist_fn_101fc5c0(XI_PTRP(struct menu_maplist *, self), t2, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = (self->field_0x60);
    self->field_0x50 = (uint32_t)(0x202u);
;
    if (t5 != 0u)
    {
        ecx = t3;
        edx = t4;
        ebx = 0x202u;
    }
    else
    {
        eax = t5;
        ecx = t3;
        edx = t4;
E_101fcb06:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x8u;
        t6 = Allocator_Generic(0xa8a8u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (t6 == 0u)
        {
            ecx = t7;
            edx = t8;
E_101fcb2b:
            ebx = 0x202u;
            ebp = 0u;
        }
        else
        {
            eax = t6;
            edx = t8;
            ebp = t6;
E_101fcb1a:
            ebx = 0x202u;
            edi = ebp;
L_101fcb1c: ;
E_101fcb1c:
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
            t9 = item_list_row_reset_colors(XI_CAST(unsigned char *, edi), (uint32_t *)(uintptr_t)(out_edx));
            t10 = (*out_ecx);
            t11 = (*out_edx);
            if (ebx != 1u)
            {
                eax = t9;
                edx = t11;
                ebx = ebx - 1u;
                edi = edi + 0x54u;
                goto L_101fcb1c;
            }
            ecx = t10;
            edx = t11;
            ebx = ebx - 1u;
E_101fcb29: ;
        }
E_101fcb2d:
        self->field_0x60 = (uint32_t)(ebp);
;
    }
E_101fcb31:
    if ((self->field_0x64) != 0u)
    {
        eax = (self->field_0x64);
    }
    else
    {
E_101fcb38:
        t12 = (self->field_0x50) << 3u;
        *out_eax = t12;
        pnx_esp = pnx_sp0_src - 0x4u;
        t13 = Allocator_Generic(t12, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t14 = (*out_ecx);
        t15 = (*out_edx);
        self->field_0x64 = (uint32_t)(t13);
;
        eax = t13;
        ecx = t14;
        edx = t15;
    }
E_101fcb4a:
    t16 = (self->field_0x5c);
    self->field_0x54 = (uint32_t)(0u);
;
    if ((uint16_t)t16 == 0xffffu) goto L_101fcb6c;
E_101fcb58:
    t17 = (ecx & 0xffff0000u) | (uint16_t)((self->field_0x58) - 2u);
    *out_ebx = ebx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    *out_eax = menu_maplist_menu_maplist_step_Set(0u, XI_PTRP(unsigned char *, self), t17, ebp, ebx, edi, edx, in_esi, ebx, edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101fc6a0: ;
E_101fc6a0:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t26 = (search_return_constant_indirect((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if ((uint16_t)t26 != 0u)
    {
        eax = t26;
        ecx = t27;
        edx = t28;
E_101fc6bb:
        edi = 0u;
        loc_4 = 0xfffffffeu;
        loc_8 = 0u;
L_101fc6c4: ;
E_101fc6c4:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x18u;
        t29 = (search_menu_get_string_id(edi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t30 = (*out_ecx);
        t31 = (*out_edx);
        if (xi_ld16(XI_PTR(unsigned char *, t29) + (0)) == 0u)
        {
            eax = t29;
            ecx = t30;
            edx = t31;
        }
        else
        {
            eax = t29;
            ecx = t30;
            edx = t31;
            edi = xi_ld16(XI_PTR(unsigned char *, t29) + (0));
E_101fc6e2:
            ebx = eax;
            loc_c = 0u;
L_101fc6e4: ;
E_101fc6e4:
            *out_ebx = ebx;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x18u;
            t32 = menu_do_marker_display_enabled(XI_CAST(unsigned char *, (*out_ecx)), edi, 1u, eax, (*out_edx), (pnx_esp - 0x10u), 0xfffffffeu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t33 = (*out_ecx);
            t34 = (*out_edx);
            if ((uint8_t)t32 == 0u)
            {
                eax = t32;
                ecx = t33;
                edx = t34;
            }
            else
            {
                eax = t32;
                ecx = t33;
                edx = t34;
E_101fc6f5:
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x18u;
                t35 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), edi, 0u, pnx_esp, 0x14u, edi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                t36 = (*out_ecx);
                t37 = (*out_edx);
                if (t35 == 0u)
                {
                    eax = t35;
                    ecx = t36;
                    edx = t37;
                }
                else
                {
                    eax = t35;
                    ecx = t36;
                    edx = t37;
E_101fc704:
                    loc_c = loc_c + 1u;
                }
            }
E_101fc708:
            if (xi_ld16(XI_PTR(unsigned char *, ebx) + (2)) != 0u)
            {
                edi = xi_ld16(XI_PTR(unsigned char *, ebx) + (2));
                ebx = ebx + 2u;
                goto L_101fc6e4;
            }
E_101fc714:
            if (loc_c == 0u)
            {
                eax = loc_c;
            }
            else
            {
E_101fc720:
                t38 = (self->field_0x64);
                t39 = (self->field_0x54);
                t40 = (self->field_0x60);
                xi_st32(XI_PTR(unsigned char *, t38 + t39 * 8u + 4u), (uint32_t)(0xffffffffu));
                xi_st32(XI_PTR(unsigned char *, t38 + t39 * 8u), (uint32_t)(loc_4));
                *out_eax = t38;
                *out_ecx = loc_4;
                *out_edx = loc_8;
                pnx_esp = pnx_sp0_src - 0x1cu;
                t41 = search_menu_column_width_get(loc_8);
                t42 = (*out_ecx);
                t43 = (*out_edx);
                *out_eax = (uint8_t)t41;
                *out_edx = t43;
                pnx_esp = pnx_sp0_src - 0x20u;
                t44 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), (uint8_t)t41, 0u, pnx_esp, 0x13u, (uint8_t)t41, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                t45 = (*out_edx);
                t46 = t39 * 0x54u + t40;
                pnx_esp = pnx_sp0_src - 0x18u;
                *out_eax = YkWndListItem_Set(XI_CAST(unsigned char *, t46), 0x80808080u, 0u, 1u, t44, t45, (uint32_t *)(uintptr_t)(out_edx));
                t47 = (*out_edx);
                *out_eax = loc_c;
                t48 = YkWndListItem_Set(XI_CAST(unsigned char *, t46), 0x80808080u, 1u, 9u, loc_c, t47, (uint32_t *)(uintptr_t)(out_edx));
                t49 = (*out_ecx);
                t50 = (*out_edx);
                t51 = t38 + t39 * 8u;
                xi_st32(XI_PTR(unsigned char *, t46) + (72), (uint32_t)(t51));
                *out_ecx = t49;
                t52 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x14u, 0u, pnx_esp, 0xeu, 0x14u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                t53 = (*out_ecx);
                xi_st32(XI_PTR(unsigned char *, t46) + (76), (uint32_t)(t52));
                t54 = (t53 & 0xffff0000u) | (uint16_t)((self->field_0x54) + 1u);
                t55 = (self->field_0x60);
                t56 = (self->field_0x54) + 1u;
                self->field_0x54 = (uint32_t)(t56);
;
                *out_esi = (uint32_t)(uintptr_t)(self);
                *out_edi = t46;
                t57 = YkWndList_SetItem(XI_PTRP(unsigned char *, self), t55, t54, 1u, t55, 0u, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t58 = (*out_ecx);
                t59 = (*out_edx);
                eax = t57;
                ecx = t58;
                edx = t59;
            }
        }
E_101fc7b3:
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x18u;
        t60 = (search_return_constant_indirect((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t61 = (*out_ecx);
        t62 = (*out_edx);
        if ((int32_t)(loc_8 + 1u) < (int32_t)(uint16_t)t60)
        {
            eax = (uint16_t)t60;
            ecx = t61;
            edx = t62;
            edi = loc_8 + 1u;
            loc_4 = loc_4 - 1u;
            loc_8 = loc_8 + 1u;
            goto L_101fc6c4;
        }
E_101fc7d7: ;
    }
E_101fc7d8:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101fcb6c: ;
E_101fcb6c:
    if ((int16_t)(uintptr_t)(self->field_0x58) <= 0) goto L_101fcba0;
E_101fcb73:
    *out_ecx = ecx;
    *out_edx = edx;
    t18 = (self->field_0x58);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t19 = (search_return_constant_indirect((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if ((int16_t)t18 >= (int32_t)((uint16_t)t19 + 2u))
    {
        eax = (uint16_t)t19 + 2u;
        edx = t21;
        goto L_101fcba0;
    }
    eax = (uint16_t)t19 + 2u;
    ecx = t20;
    edx = t21;
    edi = (uint32_t)(int16_t)t18;
E_101fcb88:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t22 = (search_menu_get_string_id(edi - 2u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t23 = (*out_edx);
    *out_eax = menu_maplist_menu_maplist_step_Set_a(0u, XI_PTRP(unsigned char *, self), t22, ebp, ebx, edi, edx, in_esi, ebp, ebx, edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_101fcba0: ;
E_101fcba0:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t24 = menu_maplist_menu_maplist_step_Set_b(XI_PTRP(unsigned char *, self), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
    goto L_101fc6a0;
}
