/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10142940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubA_make_list_10142940.h"
#include "Allocator_Generic_10311bfb.h"
#include "SynthFavoriteToggleMenuSubA_make_list_inner_step_10087bc0.h"
#include "SynthFavoriteToggleMenuSubA_make_list_inner_step_a_10087b70.h"
#include "SynthFavoriteToggleMenuSubA_make_list_inner_step_b_10087b30.h"
#include "SynthFavoriteToggleMenuSubA_make_list_step_SetCurPos_101428f0.h"
#include "SynthFavoriteToggleMenuSubA_wraps_zone_is_monstrosity_lobby_10141f50.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "get_font_by_index_101c8c30.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "operator_delete_10311bf0.h"

uint32_t SynthFavoriteToggleMenuSubA_make_list(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_4;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10142959u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10142959;
    case 0x10142965u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10142965;
    case 0x1014296au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1014296a;
    case 0x1014298bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1014298b;
    case 0x10142994u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10142994;
    case 0x10142997u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10142997;
    case 0x101429a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101429a4;
    case 0x101429a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101429a6;
    case 0x101429a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101429a8;
    case 0x101429adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101429ad;
    case 0x101429bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101429bc;
    case 0x101429d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101429d4;
    case 0x101429eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_101429ea;
    case 0x10142a0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10142a0b;
    case 0x10142a19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10142a19;
    case 0x10142a2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10142a2d;
    case 0x10142a35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10142a35;
    case 0x10142a46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10142a46;
    case 0x10142a4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10142a4d;
    case 0x10142a5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10142a5d;
    case 0x10142a7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10142a7f;
    case 0x10142a92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10142a92;
    case 0x10142a99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10142a99;
    case 0x10142aa5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10142aa5;
    case 0x10142ac5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10142ac5;
    case 0x10142b07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10142b07;
    case 0x10142b1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10142b1d;
    case 0x10142b38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10142b38;
    case 0x10142b3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10142b3f;
    default: break;
    }

    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = SynthFavoriteToggleMenuSubA_make_list_inner_step(in_eax, (*out_edx), out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(t1 + 1u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) == 0u)
    {
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        ecx = t2;
        edx = t3;
    E_10142959: ;
        operator_delete(eax, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(0u));
        ecx = t4;
        edx = t5;
    }
    E_10142965: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) == 0u)
    {
    E_1014296a: ;
        t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) * 0x54u;
        *out_eax = t6;
        t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t8 = Allocator_Generic(t6, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if (t8 == 0u)
        {
            ecx = t9;
            edx = t10;
    E_101429a6: ;
            ebp = 0u;
        }
        else
        {
            ecx = t9;
            edx = t10;
            ebp = t8;
            edi = t7;
    E_1014298b: ;
            if ((int32_t)(edi - 1u) >= 0)
            {
                eax = edi - 1u;
                ebx = ebp;
    E_10142994: ;
                edi = eax + 1u;
L_10142997: ;
    E_10142997: ;
                *out_eax = eax;
                *out_edx = edx;
                t11 = item_list_row_reset_colors(XI_CAST(unsigned char *, ebx), out_edx);
                t12 = (*out_ecx);
                t13 = (*out_edx);
                if (edi != 1u)
                {
                    eax = t11;
                    edx = t13;
                    ebx = ebx + 0x54u;
                    edi = edi - 1u;
                    goto L_10142997;
                }
                ecx = t12;
                edx = t13;
    E_101429a4: ;
            }
        }
    E_101429a8: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(ebp));
    }
    E_101429ad: ;
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(0u));
    if ((int32_t)t14 < 0)
    {
        eax = t14;
        edi = t15;
    E_101429d4: ;
        *out_eax = eax;
        *out_edx = edx;
        t18 = (get_font_by_index(4u, &pnx_callee_eax), pnx_callee_eax);
        t19 = (*out_edx);
        t20 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t18)) + 0x208u));
        eax = xi_ld32(XI_PTR(unsigned char *, t18));
        edx = t19;
        loc_18 = 0x80808080u;
        loc_1c = t20;
    }
    else
    {
        eax = t14;
        edi = t15;
    E_101429bc: ;
        *out_eax = eax;
        t16 = (get_font_by_index(4u, &pnx_callee_eax), pnx_callee_eax);
        t17 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t16)) + 0x208u));
        eax = t16;
        edx = t17;
        loc_18 = 0x80509050u;
        loc_1c = t17;
    }
    E_101429ea: ;
    YkWndListItem_Set(XI_CAST(unsigned char *, edi), loc_18, 0u, 0xeu, loc_1c, edx, out_edx);
    xi_st32(XI_PTR(unsigned char *, edi + 0x4cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edi + 0x48u), (uint32_t)(0xffffffffu));
    t21 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(t21));
    eax = 0u;
    loc_4 = 0u;
L_10142a0b: ;
    E_10142a0b: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        goto L_10142b1d;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    E_10142a19: ;
    if (xi_ld16(XI_PTR(unsigned char *, eax + (XI_GLOBAL(uint32_t, 0x1057829cu)))) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057829cu));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057829cu));
        ebx = xi_ld16(XI_PTR(unsigned char *, eax + (XI_GLOBAL(uint32_t, 0x1057829cu))));
    E_10142a2d: ;
        if ((int32_t)ebx >= 256) goto L_10142a7f;
    E_10142a35: ;
        *out_ecx = ecx;
        *out_edx = edx;
        { pnx_callee_eax = eax; t22 = (SynthFavoriteToggleMenuSubA_make_list_inner_step_b(ebx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t23 = (*out_ecx);
        t24 = (*out_edx);
        if ((uint8_t)t22 < 1u)
        {
            ecx = t23;
            goto L_10142b07;
        }
        ecx = t23;
        edx = t24;
    E_10142a46: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) < 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
            goto L_10142a5d;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    E_10142a4d: ;
        if (xi_ld8(XI_PTR(unsigned char *, 0x10370280u + ebx)) != eax) goto L_10142b07;
        edx = xi_ld8(XI_PTR(unsigned char *, 0x10370280u + ebx));
L_10142a5d: ;
    E_10142a5d: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t25 = (SynthFavoriteToggleMenuSubA_wraps_zone_is_monstrosity_lobby(ebx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t26 = (*out_edx);
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) * 0x15u;
        edx = t26;
        ebp = t25;
        edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) * 0x54u;
L_10142ac5: ;
    E_10142ac5: ;
        *out_eax = eax;
        t31 = YkWndListItem_Set(XI_CAST(unsigned char *, edi), 0x80808080u, 0u, 0x15u, ebx + 0xf000u, edx, out_edx);
        t32 = (*out_edx);
        t33 = YkWndListItem_Set(XI_CAST(unsigned char *, edi), ebp, 1u, 0x2au, ebx + 0xf000u, t32, out_edx);
        t34 = (*out_edx);
        YkWndListItem_Set(XI_CAST(unsigned char *, edi), 0x80808080u, 2u, 0x2bu, ebx + 0xf000u, t34, out_edx);
        t35 = (*out_ecx);
        xi_st32(XI_PTR(unsigned char *, edi + 0x48u), (uint32_t)(ebx + 0xf000u));
        xi_st32(XI_PTR(unsigned char *, edi + 0x4cu), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 1u));
        ecx = t35;
    }
L_10142b07: ;
    E_10142b07: ;
    if ((int32_t)(loc_4 + 2u) < 1024)
    {
        eax = loc_4 + 2u;
        loc_4 = loc_4 + 2u;
        goto L_10142a0b;
    }
    eax = loc_4 + 2u;
    loc_4 = loc_4 + 2u;
L_10142b1d: ;
    E_10142b1d: ;
    t36 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    t37 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edi = edi;
    YkWndList_SetItem(XI_CAST(unsigned char *, arg1), t37, t36, 0u, t37, (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx);
    t38 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) != 0u)
    {
        edx = t38;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        edx = t38;
    E_10142b38: ;
        *out_edi = edi;
        *out_edx = edx;
        SynthFavoriteToggleMenuSubA_make_list_step_SetCurPos((*out_edi), (*out_edx), (pnx_sp0_src - 0x18u), out_edx);
        t39 = (*out_edx);
        edx = t39;
    }
    E_10142b3f: ;
    t40 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(t40));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return t40;
L_10142a7f: ;
    E_10142a7f: ;
    *out_ecx = ecx;
    *out_edx = ebx - 0x100u;
    t27 = SynthFavoriteToggleMenuSubA_make_list_inner_step_a(0u, ebx - 0x100u, eax, (*out_esi), eax, (*out_esi), (pnx_sp0_src - 0x1cu), out_ecx, out_edx, &pnx_callee_esi);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if ((uint8_t)t27 == 0u)
    {
        ecx = t28;
        goto L_10142b07;
    }
    ecx = t28;
    edx = t29;
    E_10142a92: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) < 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        goto L_10142aa5;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    E_10142a99: ;
    if (xi_ld8(XI_PTR(unsigned char *, 0x10370280u + ebx)) != eax)
    {
        ecx = xi_ld8(XI_PTR(unsigned char *, 0x10370280u + ebx));
        goto L_10142b07;
    }
    ecx = xi_ld8(XI_PTR(unsigned char *, 0x10370280u + ebx));
L_10142aa5: ;
    E_10142aa5: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t30 = (SynthFavoriteToggleMenuSubA_wraps_zone_is_monstrosity_lobby(ebx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) * 0x15u;
    ebp = t30;
    edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) * 0x54u;
    goto L_10142ac5;
    return 0u;
}
