/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f2bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItem_OnKey_101f2bb0.h"
#include "CTkEquip_do_ResetState_1015a680.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkItemInfo_OpenInfo_1013e410.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "YkWndItem_GetCurData_101f1120.h"
#include "YkWndItem_get_rent_message_101f2da0.h"
#include "YkWndItem_get_row_color_101f4b60.h"
#include "YkWndItem_remember_cursor_container_101f11a0.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "item_index_is_none_1013e730.h"

uint32_t YkWndItem_OnKey(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_24;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101f2bbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2bbb;
    case 0x101f2bc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2bc9;
    case 0x101f2bcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2bcf;
    case 0x101f2bd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2bd6;
    case 0x101f2bdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2bdf;
    case 0x101f2be6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2be6;
    case 0x101f2bf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2bf3;
    case 0x101f2bfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2bfd;
    case 0x101f2c06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2c06;
    case 0x101f2c0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2c0a;
    case 0x101f2c13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2c13;
    case 0x101f2c19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2c19;
    case 0x101f2c22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2c22;
    case 0x101f2c35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2c35;
    case 0x101f2c3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2c3b;
    case 0x101f2c44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2c44;
    case 0x101f2c58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2c58;
    case 0x101f2c62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2c62;
    case 0x101f2c69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2c69;
    case 0x101f2c71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2c71;
    case 0x101f2c84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2c84;
    case 0x101f2c8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2c8b;
    case 0x101f2c8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2c8d;
    case 0x101f2c9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2c9f;
    case 0x101f2ca7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2ca7;
    case 0x101f2cafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2caf;
    case 0x101f2cb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2cb7;
    case 0x101f2cc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2cc0;
    case 0x101f2cc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2cc8;
    case 0x101f2cccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2ccc;
    case 0x101f2cd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2cd3;
    case 0x101f2ce0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2ce0;
    case 0x101f2ce8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2ce8;
    case 0x101f2ceau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2cea;
    case 0x101f2cf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2cf1;
    case 0x101f2cf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2cf8;
    case 0x101f2d0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2d0f;
    case 0x101f2d1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2d1b;
    case 0x101f2d25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2d25;
    case 0x101f2d2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2d2d;
    case 0x101f2d31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2d31;
    case 0x101f2d38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2d38;
    case 0x101f2d41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2d41;
    case 0x101f2d48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2d48;
    case 0x101f2d59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2d59;
    case 0x101f2d66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2d66;
    default: break;
    }
E_101f2bb0:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t1 = (uint32_t)(uintptr_t)(YkWndItem_GetCurData((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (pnx_esp - 0x4u)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_101f2bbb:
    if (arg_0x4 != 5u)
    {
        ebx = eax;
        goto L_101f2d1b;
    }
    ebx = eax;
E_101f2bc9:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t4 = (item_index_is_none(ebx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_101f2bcf:
    if ((uint8_t)eax == 0u) goto L_101f2c06;
E_101f2bd6:
    if ((uint16_t)arg2 != 0u)
    {
        edi = arg2;
    }
    else
    {
E_101f2bdf:
        eax = xi_ld32(self + (8));
        edi = (arg2 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
    }
E_101f2be6:
    *out_eax = eax;
    *out_edx = edx;
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (92))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t7 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_ecx)));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    ebp = t6;
    loc_14 = ebx;
E_101f2bf3:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (60))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (92)))), 5u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(loc_14));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_101f2bfd:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101f2c06: ;
E_101f2c06:
    if (ebx != 0u) goto L_101f2c13;
E_101f2c0a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_101f2c13: ;
E_101f2c13:
    if (xi_ld8(XI_PTR(unsigned char *, ebx) + (8)) != 0x19u) goto L_101f2c22;
E_101f2c19:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_101f2c22: ;
E_101f2c22:
    *out_eax = eax;
    *out_edx = xi_ld16(XI_PTR(unsigned char *, ebx) + (0));
    t11 = (XI_GLOBAL(uint32_t, 0x10621808u));
    t12 = xi_ld16(XI_PTR(unsigned char *, ebx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t13 = CTkItemData_LoadItemDataNow_NOICON(0u, XI_CAST(unsigned char *, t11), t12, edi, edx, in_esi, edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_101f2c35:
    if (eax != 0u)
    {
        edi = eax;
        goto L_101f2c44;
    }
E_101f2c3b:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_101f2c44: ;
E_101f2c44:
    t16 = xi_ld8(XI_PTR(unsigned char *, edi) + (435));
    xi_st8(XI_PTR(unsigned char *, edi) + (435), (uint8_t)((uint8_t)(t16 + 1u)));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t17 = CTkEquip_do_ResetState(edi, edi, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_101f2c58:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t19 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_ecx)));
    t20 = (*out_ecx);
    eax = t19;
    ecx = t20;
E_101f2c62:
    if (xi_ld32(self + (56)) == 0u)
    {
        edx = xi_ld32(self + (56));
        ebp = 0u;
    }
    else
    {
        edx = xi_ld32(self + (56));
E_101f2c69:
        if ((int32_t)eax >= (int16_t)xi_ld16(self + (32)))
        {
            ecx = (uint32_t)(int16_t)xi_ld16(self + (32));
            ebp = 0u;
        }
        else
        {
E_101f2c71:
            if (eax * 0x54u + edx == 0u)
            {
                ecx = eax * 0x54u + edx;
                eax = eax * 0x15u;
                ebp = 0u;
            }
            else
            {
                ecx = eax * 0x54u + edx;
                eax = eax * 0x15u;
E_101f2c84:
                *out_eax = eax;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
                t21 = (YkWndItem_get_row_color(ecx, 1u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t22 = (*out_ecx);
                t23 = (*out_edx);
                eax = t21;
                ecx = t22;
                edx = t23;
E_101f2c8b:
                ebp = eax;
            }
        }
    }
E_101f2c8d:
    xi_st8(XI_PTR(unsigned char *, edi) + (435), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, edi) + (435)) - 1u)));
    if (ebp == 0u) goto L_101f2cb7;
E_101f2c9f:
    if (ebp == 0x80404040u) goto L_101f2cb7;
E_101f2ca7:
    if (ebp != 0x80602020u) goto L_101f2cc0;
E_101f2caf:
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t24 = (YkWndItem_get_rent_message(ebx, (pnx_esp - 0x8u), ebx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
L_101f2cb7: ;
E_101f2cb7:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_101f2cc0: ;
E_101f2cc0:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (92))) + (0));
    t26 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (92))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t27 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (92)))));
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
E_101f2cc8:
    if ((uint8_t)eax != 0u)
    {
E_101f2ccc:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        (YkWndItem_remember_cursor_container((uint32_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t29 = (*out_edx);
        edx = t29;
    }
E_101f2cd3:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
E_101f2cea:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t32 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 0u, eax, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t33 = (*out_edx);
        eax = t32;
        edx = t33;
E_101f2cf1:
        if ((uint8_t)eax == 0u)
        {
E_101f2cf8:
            t34 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (2));
            t35 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (0));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (92))) + (0));
            *out_edx = t35;
            t36 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (92))) + (0));
            pnx_esp = pnx_sp0_src - 0x28u;
            t37 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t36) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (92)))));
            t38 = (*out_edx);
            eax = t37;
            edx = t38;
            loc_24 = t34;
            loc_28 = t35;
E_101f2d0f:
            *out_ebx = ebx;
            *out_edi = edi;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
            t39 = (CTkItemInfo_OpenInfo(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))), 0u, 0u, 0u, 0u, eax, loc_28, loc_24, ebx, edi, 0u, 0u, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t40 = (*out_edx);
            eax = t39;
            edx = t40;
        }
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x10578204u));
E_101f2ce0:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t30 = CTkItemInfo_CTkItemInfo_show_for_item(XI_CAST(struct CTkItemInfo *, ecx), ebx, 1u, eax, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t31 = (*out_edx);
        eax = t30;
        edx = t31;
E_101f2ce8: ;
    }
L_101f2d1b: ;
E_101f2d1b:
    if ((uint16_t)arg_0x4 != 6u)
    {
        ebp = arg_0x4;
    }
    else
    {
        ebp = arg_0x4;
E_101f2d25:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (92))) + (0));
        t41 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (92))) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t42 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t41) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (92)))));
        t43 = (*out_edx);
        eax = t42;
        edx = t43;
E_101f2d2d:
        if ((uint8_t)eax != 0u)
        {
E_101f2d31:
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
            (YkWndItem_remember_cursor_container((uint32_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t44 = (*out_edx);
            edx = t44;
        }
    }
E_101f2d38:
    if ((uint16_t)arg2 != 0u)
    {
        edi = arg2;
    }
    else
    {
E_101f2d41:
        edi = (arg2 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76));
    }
E_101f2d48:
    t45 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (92))) + (0));
    arg_0x4 = (uint32_t)(t45);
    *out_eax = t45;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t46 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, (uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_ecx)));
    t47 = (*out_edx);
    eax = t46;
    edx = t47;
    loc_14 = ebx;
E_101f2d59:
    *out_eax = arg_0x4;
    *out_edx = edx;
    t48 = arg_0x4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t49 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t48) + (52))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (92)))), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(loc_14));
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
E_101f2d66:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
