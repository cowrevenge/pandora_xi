/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e3b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItem_MakeList_101e3b40.h"
#include "StringPageDestroyAll_10152f20.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkChat_OnDrawPrimitive_shared_step_c_101c8fb0.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "FaqHelp_GetSlotForEntry_1021cb80.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "YkWndClinkItem_MakeList_inner_step_101e3b10.h"
#include "YkWndClinkItem_YkWndClinkItem_free_lists_101e35b0.h"
#include "YkWndClinkItem_build_rows_101e3a20.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "item_container_is_accessible_101cb7a0.h"
#include "item_list_row_reset_colors_101f4af0.h"
#include "linkshell_item_icon_by_kind_101e3ac0.h"

void YkWndClinkItem_MakeList(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x48u;
uint32_t eax = (*out_eax);
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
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
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101e3b5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); goto E_101e3b5d;
    case 0x101e3b70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e3b70;
    case 0x101e3b77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e3b77;
    case 0x101e3b84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e3b84;
    case 0x101e3b86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_101e3b86;
    case 0x101e3b88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e3b88;
    case 0x101e3b8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101e3b8b;
    case 0x101e3b92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101e3b92;
    case 0x101e3ba2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101e3ba2;
    case 0x101e3bbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e3bbc;
    case 0x101e3bc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e3bc6;
    case 0x101e3be0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e3be0;
    case 0x101e3beau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e3bea;
    case 0x101e3bf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101e3bf6;
    case 0x101e3c00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101e3c00;
    case 0x101e3c1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101e3c1b;
    case 0x101e3c27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e3c27;
    case 0x101e3c31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e3c31;
    case 0x101e3c35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e3c35;
    case 0x101e3c3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e3c3e;
    case 0x101e3c53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101e3c53;
    case 0x101e3c5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101e3c5d;
    case 0x101e3c73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_101e3c73;
    case 0x101e3c85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e3c85;
    case 0x101e3cbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101e3cbf;
    case 0x101e3cc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101e3cc9;
    case 0x101e3ce2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101e3ce2;
    case 0x101e3d03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101e3d03;
    case 0x101e3d12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101e3d12;
    case 0x101e3d18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101e3d18;
    case 0x101e3d20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101e3d20;
    case 0x101e3d26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101e3d26;
    case 0x101e3d2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101e3d2c;
    case 0x101e3d34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101e3d34;
    case 0x101e3d59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101e3d59;
    case 0x101e3d6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101e3d6b;
    case 0x101e3d88u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101e3d88;
    case 0x101e3d8cu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101e3d8c;
    case 0x101e3d96u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101e3d96;
    case 0x101e3d9du: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101e3d9d;
    case 0x101e3dbcu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101e3dbc;
    case 0x101e3dc5u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101e3dc5;
    case 0x101e3dd9u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101e3dd9;
    case 0x101e3ddfu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101e3ddf;
    case 0x101e3de3u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101e3de3;
    case 0x101e3e12u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101e3e12;
    case 0x101e3e1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_101e3e1f;
    case 0x101e3e3eu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101e3e3e;
    case 0x101e3e78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101e3e78;
    case 0x101e3ed4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101e3ed4;
    case 0x101e3ed8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101e3ed8;
    case 0x101e3eedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101e3eed;
    case 0x101e3effu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101e3eff;
    case 0x101e3f2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e3f2f;
    case 0x101e3f33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101e3f33;
    default: break;
    }
E_101e3b40:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st8(self + (100), (uint8_t)(1u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    *out_eax = (uint32_t)(uintptr_t)(YkWndClinkItem_YkWndClinkItem_free_lists((struct YkWndClinkItem *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (xi_ld32(self + (84)) != 0u)
    {
        ecx = t1;
        edx = t2;
        esi = in_esi;
        edi = in_edi;
        loc_2c = in_ebx;
        loc_30 = in_ebp;
        loc_34 = in_esi;
        loc_38 = in_edi;
    loc_10 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        eax = xi_ld32(self + (84));
        ecx = t1;
        edx = t2;
E_101e3b5d:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x1a94u));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x30u;
        t3 = Allocator_Generic(0x1a94u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0u)
        {
            ecx = t4;
            edx = t5;
E_101e3b86:
            ebp = 0u;
            esi = in_esi;
            edi = in_edi;
        }
        else
        {
            eax = t3;
            edx = t5;
            ebp = t3;
E_101e3b70:
            esi = ebp;
            edi = 0x51u;
L_101e3b77: ;
E_101e3b77:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
            t6 = item_list_row_reset_colors(XI_CAST(unsigned char *, esi), (uint32_t *)(uintptr_t)(out_edx));
            t7 = (*out_ecx);
            t8 = (*out_edx);
            if (edi != 1u)
            {
                eax = t6;
                edx = t8;
                esi = esi + 0x54u;
                edi = edi - 1u;
                goto L_101e3b77;
            }
            ecx = t7;
            edx = t8;
            esi = esi + 0x54u;
            edi = edi - 1u;
E_101e3b84: ;
        }
E_101e3b88:
        xi_st32(self + (84), (uint32_t)(ebp));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
E_101e3b8b:
    if (xi_ld32(self + (88)) == 0u)
    {
        eax = xi_ld32(self + (88));
E_101e3b92:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x747u));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x30u;
        t9 = Allocator_Generic(0x747u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t10 = (*out_edx);
        xi_st32(self + (88), (uint32_t)(t9));
        edx = t10;
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
E_101e3ba2:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-39))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-39));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    t11 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-40))), 1u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), (uint32_t)(pnx_sp0_src + (uint32_t)(-39)), eax, (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    if ((uint8_t)t11 != 0u)
    {
        ecx = t12;
    }
    else
    {
        ecx = t12;
E_101e3bbc:
        xi_st8(pnx_sp0 + (-40), (uint8_t)(0xffu));
        xi_st8(pnx_sp0 + (-39), (uint8_t)(0xffu));
    }
E_101e3bc6:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-37))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-38))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-38));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-37));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    t13 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, ecx), 2u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-38)), (uint32_t)(pnx_sp0_src + (uint32_t)(-37)), eax, (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    if ((uint8_t)t13 != 0u)
    {
        eax = t13;
        edx = t14;
    }
    else
    {
        eax = t13;
        edx = t14;
E_101e3be0:
        xi_st8(pnx_sp0 + (-38), (uint8_t)(0xffu));
        xi_st8(pnx_sp0 + (-37), (uint8_t)(0xffu));
    }
E_101e3bea:
    xi_st32(self + (80), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-36), (uint8_t)(0u));
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_101e3bf6: ;
E_101e3bf6:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (80)) >= 81) goto L_101e3eff;
E_101e3c00:
    t15 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t15));
    *out_eax = eax;
    *out_ecx = t15;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    t16 = linkshell_item_icon_by_kind(t15);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t16));
    if (t16 == 0u)
    {
        eax = t16;
        edx = t18;
        esi = t16;
        goto L_101e3eed;
    }
    eax = t16;
    ecx = t17;
    edx = t18;
    esi = t16;
    loc_14 = t16;
E_101e3c1b:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    t19 = KmItem_fn_100fc160();
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if ((t19 & 0x200000u) != 0u)
    {
        eax = t19;
        goto L_101e3c35;
    }
    eax = t19;
    ecx = t20;
    edx = t21;
E_101e3c27:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    t22 = KmItem_fn_100fc160();
    t23 = (*out_edx);
    if ((t22 >> 8u & 8u) != 0u)
    {
        eax = t22;
        goto L_101e3c35;
    }
    edx = t23;
E_101e3c31:
    eax = 0u;
L_101e3c3e: ;
E_101e3c3e:
    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(int16_t)eax));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    if ((int16_t)eax <= 0)
    {
        eax = (uint32_t)(int16_t)eax;
        goto L_101e3eed;
    }
    ecx = 0u;
    loc_4 = (uint32_t)(int16_t)eax;
    eax = (uint32_t)(int16_t)eax;
    loc_c = 0u;
L_101e3c53: ;
E_101e3c53:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (80)) >= 81) goto L_101e3eed;
E_101e3c5d:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(ecx));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    t24 = (FaqHelp_GetSlotForEntry(esi, ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t24));
    if (t24 == 0u)
    {
        edx = t26;
        edi = t24;
        goto L_101e3ed8;
    }
    eax = t24;
    ecx = t25;
    edx = t26;
    edi = t24;
    loc_20 = t24;
E_101e3c73:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    t27 = YkWndClinkItem_MakeList_inner_step(esi, edi, eax, (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_edx);
    if ((uint8_t)t27 == 0u)
    {
        edx = t28;
        goto L_101e3ed8;
    }
E_101e3c85:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80808080u));
    t29 = xi_ld32(XI_PTR(unsigned char *, ebx) + (80)) * 0x54u + xi_ld32(XI_PTR(unsigned char *, ebx) + (84));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t29));
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (2)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (84));
        goto L_101e3ed4;
    }
    eax = (xi_ld32(XI_PTR(unsigned char *, ebx) + (80)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (2));
    edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (84));
    ebp = xi_ld32(XI_PTR(unsigned char *, ebx) + (80)) * 0x17u + xi_ld32(XI_PTR(unsigned char *, ebx) + (88));
    loc_8 = t29;
E_101e3cbf:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (8)) == 0x19u) goto L_101e3ed4;
E_101e3cc9:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-60), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (0))));
    *out_eax = eax;
    *out_edx = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
    t30 = (XI_GLOBAL(uint32_t, 0x10621808u));
    t31 = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    t32 = CTkItemData_LoadItemDataNow_NOICON(0u, XI_CAST(unsigned char *, t30), t31, edi, edx, esi, edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    if (t32 == 0u)
    {
        edx = t34;
        goto L_101e3ed4;
    }
    eax = t32;
    ecx = t33;
    edx = t34;
E_101e3ce2:
    t35 = xi_ld8(XI_PTR(unsigned char *, eax) + (435));
    xi_st8(XI_PTR(unsigned char *, eax) + (435), (uint8_t)((uint8_t)(t35 + 1u)));
    t36 = xi_ld16(XI_PTR(unsigned char *, eax) + (4));
    xi_st8(XI_PTR(unsigned char *, eax) + (435), (uint8_t)((uint8_t)((uint8_t)(t35 + 1u) - 1u)));
    if ((uint16_t)t36 != 6u) goto L_101e3ed4;
    ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)(t35 + 1u) - 1u);
E_101e3d03:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (2)) != xi_ld8(pnx_sp0 + (-40)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (2));
        ecx = (ecx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-36));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (2));
        ecx = (ecx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-36));
E_101e3d12:
        if ((uint8_t)ecx != xi_ld8(pnx_sp0 + (-39)))
        {
            loc_1c = xi_ld32(pnx_sp0 + (-28));
        }
        else
        {
E_101e3d18:
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80509050u));
            loc_1c = 0x80509050u;
        }
    }
E_101e3d20:
    if ((uint8_t)eax == xi_ld8(pnx_sp0 + (-38)))
    {
E_101e3d26:
        if ((uint8_t)ecx == xi_ld8(pnx_sp0 + (-37)))
        {
E_101e3d2c:
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80509050u));
            loc_1c = 0x80509050u;
        }
    }
E_101e3d34:
    xi_st8(XI_PTR(unsigned char *, ebp) + (0), (uint8_t)((uint8_t)eax));
    xi_st8(XI_PTR(unsigned char *, ebp) + (1), (uint8_t)((uint8_t)ecx));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-60), (uint32_t)(xi_ld8(XI_PTR(unsigned char *, ebp) + (0))));
    t37 = (uint8_t)xi_ld32(pnx_sp0 + (-36));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t37));
    *out_eax = xi_ld8(XI_PTR(unsigned char *, ebp) + (0));
    *out_ecx = t37;
    *out_edx = edx;
    t38 = xi_ld8(XI_PTR(unsigned char *, ebp) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    t39 = item_container_is_accessible(t37, t38);
    t40 = (*out_ecx);
    t41 = (*out_edx);
    if (t39 != 0u)
    {
        ecx = t40;
        ebx = t39;
        goto L_101e3d6b;
    }
    edx = t41;
    ebx = t39;
E_101e3d59:
    xi_st8(XI_PTR(unsigned char *, ebp) + (2), (uint8_t)(5u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebp + 3u));
    xi_st8(XI_PTR(unsigned char *, ebp) + (3), (uint8_t)((uint8_t)ebx));
    eax = ebp + 3u;
    esi = 0x80808080u;
    loc_18 = ebp + 3u;
    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_101e3e78: ;
E_101e3e78:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(esi));
    t55 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, t55) + (72), (uint32_t)(ebp));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-64), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (0))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x46u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    *out_eax = YkWndListItem_Set(XI_CAST(unsigned char *, t55), esi, 0u, 0x46u, (uint32_t)(xi_ld16((const unsigned char *)(uintptr_t)(edi))), edx, (uint32_t *)(uintptr_t)(out_edx));
    t56 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t56));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-64), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, edi) + (0))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x19u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
    *out_eax = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
    t57 = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
    t58 = YkWndListItem_Set(XI_CAST(unsigned char *, t55), t56, 1u, 0x19u, t57, t56, (uint32_t *)(uintptr_t)(out_edx));
    t59 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x80808080u));
    t60 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t60));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x27u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(2u));
    t61 = YkWndListItem_Set(XI_CAST(unsigned char *, t55), 0x80808080u, 2u, 0x27u, t60, t59, (uint32_t *)(uintptr_t)(out_edx));
    t62 = (*out_ecx);
    t63 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0xeu));
    *out_edx = t63;
    t64 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0u, 0u, pnx_esp, 0xeu, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t65 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t55) + (76), (uint32_t)(t64));
    t66 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, t66) + (80), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t66) + (80)) + 1u));
    edx = t65;
    ebx = t66;
L_101e3ed4: ;
E_101e3ed4:
    esi = xi_ld32(pnx_sp0 + (-20));
L_101e3ed8: ;
E_101e3ed8:
    t67 = xi_ld32(pnx_sp0 + (-12)) + 1u;
    t68 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t67));
    if ((int32_t)(t68 + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-4)))
    {
        eax = xi_ld32(pnx_sp0 + (-4));
        ecx = t67;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_c = t67;
        goto L_101e3c53;
    }
    eax = xi_ld32(pnx_sp0 + (-4));
L_101e3eed: ;
E_101e3eed:
    t69 = xi_ld8(pnx_sp0 + (-36));
    xi_st8(pnx_sp0 + (-36), (uint8_t)((uint8_t)(t69 + 1u)));
    if ((uint8_t)(t69 + 1u) < 0x12u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)(t69 + 1u);
        goto L_101e3bf6;
    }
L_101e3eff: ;
E_101e3eff:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
    t70 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (80));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t70));
    t71 = xi_ld32(XI_PTR(unsigned char *, ebx) + (84));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t71));
    *out_esi = esi;
    *out_edi = edi;
    *out_eax = t71;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    t72 = YkWndList_SetItem(XI_CAST(unsigned char *, ebx), t71, t70, 1u, t70, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t73 = (*out_ecx);
    t74 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x68u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(7u));
    t75 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x68u, 0u, pnx_esp, 7u, 0x68u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    xi_st32(XI_PTR(unsigned char *, ebx) + (60), (uint32_t)(t75));
    t76 = xi_ld8(XI_PTR(unsigned char *, ebx) + (100));
    xi_st8(XI_PTR(unsigned char *, ebx) + (68), (uint8_t)(0x20u));
    xi_st8(XI_PTR(unsigned char *, ebx) + (69), (uint8_t)(0x18u));
    if ((uint8_t)t76 != 0u)
    {
E_101e3f2f:
        xi_st8(XI_PTR(unsigned char *, ebx) + (101), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebx) + (101)) & 0xfdu));
    }
E_101e3f33:
    *out_ebx = xi_ld32(pnx_sp0 + (-44));
    *out_esi = xi_ld32(pnx_sp0 + (-52));
    *out_edi = xi_ld32(pnx_sp0 + (-56));
    *out_ebp = xi_ld32(pnx_sp0 + (-48));
    return;
L_101e3c35: ;
E_101e3c35:
    eax = (eax & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, esi) + (12)) + 0x18u));
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    goto L_101e3c3e;
L_101e3d6b: ;
E_101e3d6b:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-60), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    t42 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t42));
    t43 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (0));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t43));
    *out_ebx = ebx;
    *out_eax = t42;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    t44 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    t45 = YkWndClinkItem_build_rows(t43, t42, t44, ebx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t46 = (*out_edx);
    if ((uint8_t)t45 == 0u)
    {
        edx = t46;
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
    else
    {
        edx = t46;
E_101e3d88:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80404040u));
        loc_1c = 0x80404040u;
    }
E_101e3d8c:
    if (xi_ld8(XI_PTR(unsigned char *, ebx) + (8)) > 3u) goto L_101e3e12;
    ecx = xi_ld8(XI_PTR(unsigned char *, ebx) + (8));
E_101e3d96:
    switch (ecx)
    {
    case 0: goto L_101e3d9d;
    case 1: goto L_101e3dc5;
    case 2: goto L_101e3dd9;
    case 3: goto L_101e3ddf;
    default: XI_TRAP(0x1e3d96u, "switch");
    }
    return;
L_101e3d9d: ;
E_101e3d9d:
    t52 = xi_ld32(pnx_sp0 + (-32));
    xi_st8(XI_PTR(unsigned char *, ebp) + (2), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebp + 3u));
    xi_st8(XI_PTR(unsigned char *, ebp) + (3), (uint8_t)(0u));
    if (xi_ld8(pnx_sp0 + (-40)) == 0xffu)
    {
        eax = 0x80404040u;
        esi = 0x80808080u;
        edi = t52;
        loc_18 = ebp + 3u;
    }
    else
    {
        edi = t52;
        loc_18 = ebp + 3u;
E_101e3dbc:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80404040u));
        eax = 0x80404040u;
        esi = 0x80808080u;
        loc_1c = 0x80404040u;
    }
    goto L_101e3e78;
L_101e3dc5: ;
E_101e3dc5:
    xi_st8(XI_PTR(unsigned char *, ebp) + (2), (uint8_t)(1u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx + 9u));
    *out_eax = 0x80404040u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    t51 = (CTkChat_OnDrawPrimitive_shared_step_c(ecx, ebx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    esi = t51;
    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_101e3e1f: ;
E_101e3e1f:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebp + 3u));
    edi = ebp + 3u;
    ecx = 5u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t53 = xi_ld8(XI_PTR(unsigned char *, ebx) + (7)) & 0xfu;
    esi = t53 * 0xdu + 0x38u;
    loc_18 = ebp + 3u;
L_101e3e3e: ;
E_101e3e3e:
    t54 = xi_ld16(XI_PTR(unsigned char *, ebx) + (6));
    eax = ((t54 & 0xfu) * 0xdu << 0x10u) + 0x380000u;
    edx = (t54 & 0xfu) * 3u;
    esi = esi | (t54 >> 4u & 0xfu) * 0xd00u + 0x3800u | ((t54 & 0xfu) * 0xdu << 0x10u) + 0x380000u | 0x80000000u;
    edi = xi_ld32(pnx_sp0 + (-32));
    goto L_101e3e78;
L_101e3dd9: ;
E_101e3dd9:
    xi_st8(XI_PTR(unsigned char *, ebp) + (2), (uint8_t)(2u));
L_101e3de3: ;
E_101e3de3:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx + 9u));
    *out_eax = 0x80404040u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    t48 = (CTkChat_OnDrawPrimitive_shared_step_c(ebx + 9u, ebx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t49 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebp + 3u));
    esi = t48;
    edi = ebp + 3u;
    ecx = 5u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t50 = xi_ld8(XI_PTR(unsigned char *, ebx) + (7)) & 0xfu;
    esi = t50 * 0xdu + 0x38u;
    loc_18 = ebp + 3u;
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    goto L_101e3e3e;
L_101e3ddf: ;
E_101e3ddf:
    xi_st8(XI_PTR(unsigned char *, ebp) + (2), (uint8_t)(3u));
    goto L_101e3de3;
L_101e3e12: ;
E_101e3e12:
    xi_st8(XI_PTR(unsigned char *, ebp) + (2), (uint8_t)(4u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80404040u));
    esi = 0x1037f328u;
    loc_1c = 0x80404040u;
    goto L_101e3e1f;
}
