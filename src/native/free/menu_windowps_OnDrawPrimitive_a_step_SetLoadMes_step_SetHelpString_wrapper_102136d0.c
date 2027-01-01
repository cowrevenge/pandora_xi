/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102136d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_102136d0.h"
#include "CTkHelp_SetHelpString_wrapper_10216970.h"
#include "CTkHelp_SetHelpString_wrapper_shared_step_10216a50.h"
#include "KaHelpMes_ClearHelpMes_wrapper_102169c0.h"
#include "YkBuffer_do_getDisplayStringLen_10211f00.h"
#include "game_call_helper_indirect_h_shared_step_shared_step_a_10215050.h"
#include "game_call_helper_indirect_h_shared_step_shared_step_b_10215030.h"
#include "game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step_10212050.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_inner_step_102147e0.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_inner_step_a_10213bd0.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_step_C_10214980.h"

void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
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
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102136e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); goto E_102136e7;
    case 0x10213718u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); goto E_10213718;
    case 0x10213721u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); goto E_10213721;
    case 0x10213730u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); goto E_10213730;
    case 0x1021373du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); goto E_1021373d;
    case 0x1021382du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1021382d;
    case 0x10213835u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_10213835;
    case 0x1021383du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1021383d;
    case 0x10213843u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_10213843;
    case 0x102138b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_102138b4;
    case 0x102138cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102138ca;
    case 0x102138dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102138dc;
    case 0x102138e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102138e4;
    case 0x102138ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102138eb;
    case 0x102138f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102138f5;
    case 0x10213980u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10213980;
    case 0x1021398eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1021398e;
    case 0x10213996u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10213996;
    case 0x102139a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102139a0;
    case 0x102139a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102139a8;
    case 0x102139aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102139ae;
    case 0x102139c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102139c8;
    case 0x10213a2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10213a2a;
    case 0x10213a8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10213a8e;
    case 0x10213aa6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10213aa6;
    case 0x10213aacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10213aac;
    case 0x10213ac7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10213ac7;
    case 0x10213ae1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10213ae1;
    case 0x10213aeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10213aea;
    case 0x10213af2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10213af2;
    case 0x10213b00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10213b00;
    case 0x10213b0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10213b0a;
    case 0x10213b18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10213b18;
    case 0x10213b24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10213b24;
    case 0x10213b2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10213b2f;
    case 0x10213b36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10213b36;
    case 0x10213b40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10213b40;
    case 0x10213b4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10213b4c;
    case 0x10213b56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10213b56;
    case 0x10213b62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10213b62;
    case 0x10213b6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10213b6c;
    case 0x10213b78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10213b78;
    case 0x10213b82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10213b82;
    case 0x10213b8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10213b8e;
    case 0x10213b98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10213b98;
    case 0x10213ba4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10213ba4;
    case 0x10213baeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10213bae;
    case 0x10213bb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10213bb3;
    default: break;
    }

    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    E_102136e7: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        t2 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t2));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
        t3 = game_call_helper_indirect_h_shared_step_shared_step_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        t6 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x178u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x178u), (uint16_t)((uint16_t)(((t6 ^ t3) & 0xfu) ^ t6)));
        eax = t3;
        ecx = (t4 & 0xffff0000u) | t6;
        edx = ((t6 ^ t3) & 0xfu) ^ ((t4 & 0xffff0000u) | t6);
    }
    E_10213718: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c2u)) != 1u)
    {
    E_10213730: ;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0x80404040u));
        xi_st8(pnx_sp0 + (-16), (uint8_t)(0u));
        loc_c = 0x80404040u;
    }
    else
    {
    E_10213721: ;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0x80808080u));
        xi_st8(pnx_sp0 + (-16), (uint8_t)(1u));
        loc_c = 0x80808080u;
    }
    E_1021373d: ;
    t7 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16au));
    t8 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17au));
    t9 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x166u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18eu), (uint16_t)((uint16_t)t9));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x190u), (uint16_t)((uint16_t)(t7 + t8)));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    t10 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18au), (uint16_t)((uint16_t)((uint16_t)t9 + t10)));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18cu), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17eu)) + (uint16_t)(t7 + t8))));
    t11 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16au));
    t12 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x186u));
    t13 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu));
    t14 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x184u));
    t15 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x168u));
    t16 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x166u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x194u), (uint16_t)((uint16_t)(t11 + (uint16_t)(t12 - t13))));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x192u), (uint16_t)((uint16_t)((uint16_t)(t14 - t15) - t16)));
    *out_eax = (eax & 0xffff0000u) | (uint16_t)(t11 + (uint16_t)(t12 - t13));
    t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    t18 = CTkHelp_SetHelpString_wrapper_shared_step(XI_CAST(unsigned char *, (*out_ecx)), 0u, (*out_edx), (pnx_sp0_src - 0x2cu), out_ecx, out_edx);
    t19 = xi_ld32(XI_PTR(unsigned char *, t17 + 0xcu)) - 1u;
    t20 = xi_ld32(XI_PTR(unsigned char *, t17 + 8u));
    esi = t18;
    edi = t20;
    ecx = t19 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t19 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t21 = xi_ld32(XI_PTR(unsigned char *, t17 + 0xcu));
    t22 = xi_ld32(XI_PTR(unsigned char *, t17 + 8u));
    xi_st8(XI_PTR(unsigned char *, t21 + t22 - 1u), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, t17 + 0x14u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, t17 + 0x16u), (uint16_t)(0u));
    t23 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18au));
    xi_st16(XI_PTR(unsigned char *, t17 + 0x10u), (uint16_t)((uint16_t)t23));
    xi_st16(XI_PTR(unsigned char *, t17 + 0x12u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18cu))));
    xi_st16(XI_PTR(unsigned char *, t17 + 0x18u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x192u))));
    xi_st16(XI_PTR(unsigned char *, t17 + 0x1au), (uint16_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u)) != 0u)
    {
        eax = t17 + 0x10u;
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u));
        ebx = t17;
        goto L_1021383d;
    }
    eax = t17 + 0x10u;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u));
    ebx = t17;
    E_1021382d: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu)) != 0u) goto L_1021383d;
    E_10213835: ;
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 0x28u)) | 2u;
L_10213843: ;
    E_10213843: ;
    xi_st8(XI_PTR(unsigned char *, ecx + 0x28u), (uint8_t)((uint8_t)edx));
    t24 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    t25 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x174u));
    t26 = xi_ld16(XI_PTR(unsigned char *, eax + 0xau));
    t27 = xi_ld16(XI_PTR(unsigned char *, eax + 6u));
    xi_st16(XI_PTR(unsigned char *, ecx + 0x14u), (uint16_t)((uint16_t)t24));
    xi_st16(XI_PTR(unsigned char *, ecx + 0x16u), (uint16_t)((uint16_t)(t25 + (uint16_t)(t26 + t27))));
    t28 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18au));
    xi_st16(XI_PTR(unsigned char *, ecx + 0x10u), (uint16_t)((uint16_t)((uint16_t)t24 + t28)));
    xi_st16(XI_PTR(unsigned char *, ecx + 0x12u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18cu)) + (uint16_t)(t25 + (uint16_t)(t26 + t27)))));
    t29 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t29));
    t30 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x192u));
    t31 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x172u));
    t32 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    xi_st16(XI_PTR(unsigned char *, ecx + 0x1au), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x17cu));
    xi_st16(XI_PTR(unsigned char *, ecx + 0x18u), (uint16_t)((uint16_t)((uint16_t)(t30 - t31) - t32)));
    *out_eax = t29;
    t33 = game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(self) + 0x17cu, t29, (*out_ebp), (*out_ebx), (*out_edi), (edx & 0xffff0000u) | (uint16_t)((uint16_t)(t30 - t31) - t32), (*out_esi), 0u, (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t34 = (*out_edx);
    if ((uint8_t)t33 != 1u)
    {
        ebx = (ebx & 0xffff0000u) | (uint16_t)((uint16_t)t24 + t28);
        esi = ecx + 0x10u;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
    else
    {
        eax = t33;
        edx = t34;
        ebx = (ebx & 0xffff0000u) | (uint16_t)((uint16_t)t24 + t28);
        esi = ecx + 0x10u;
    E_102138b4: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        *out_eax = eax;
        t35 = menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_step_C(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), esi, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), esi, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x3cu), 0u, &pnx_callee_eax, out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t35));
        loc_14 = t35;
    }
    E_102138ca: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu)) != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu));
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u));
        edx = esi;
        goto L_102138eb;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu));
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u));
    edx = esi;
    E_102138dc: ;
    if (xi_ld8(pnx_sp0 + (-16)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-16));
        goto L_102138eb;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-16));
    E_102138e4: ;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 0x36u)) | 2u;
L_102138f5: ;
    E_102138f5: ;
    xi_st8(XI_PTR(unsigned char *, ecx + 0x36u), (uint8_t)((uint8_t)eax));
    t37 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x174u));
    t38 = xi_ld16(XI_PTR(unsigned char *, edx + 0xau));
    t39 = xi_ld16(XI_PTR(unsigned char *, edx + 6u));
    t40 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    xi_st16(XI_PTR(unsigned char *, ecx + 0x14u), (uint16_t)((uint16_t)(t40 * 2u)));
    xi_st16(XI_PTR(unsigned char *, ecx + 0x16u), (uint16_t)((uint16_t)(t37 + (uint16_t)(t38 + t39))));
    t41 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18au));
    xi_st16(XI_PTR(unsigned char *, ecx + 0x10u), (uint16_t)((uint16_t)(t41 + (uint16_t)(t40 * 2u))));
    t42 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18cu));
    xi_st16(XI_PTR(unsigned char *, ecx + 0x12u), (uint16_t)((uint16_t)(t42 + (uint16_t)(t37 + (uint16_t)(t38 + t39)))));
    t43 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t43));
    t44 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x192u));
    t45 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    t46 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x172u));
    xi_st16(XI_PTR(unsigned char *, ecx + 0x1au), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, ecx + 0x18u), (uint16_t)((uint16_t)((uint16_t)(t44 - (uint16_t)(t45 * 2u)) - t46)));
    t47 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t47));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x17cu));
    (YkBuffer_do_getDisplayStringLen(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(self) + 0x17cu, t43, (*out_ebp), (*out_ebx), (*out_edi), t47, (*out_esi), 0u, (pnx_sp0_src - 0x34u), t47, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    eax = 1u;
    edx = ecx + 0x10u;
    ebx = (ebx & 0xffff0000u) | (uint16_t)(t41 + (uint16_t)(t40 * 2u));
    edi = 1u;
    loc_10 = 1u;
    loc_c = (uint32_t)(uintptr_t)(self) + 0x14u;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_10213980: ;
    E_10213980: ;
    if (xi_ld32(XI_PTR(unsigned char *, loc_c)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, loc_c));
    E_1021398e: ;
        if (eax != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u))) goto L_102139a8;
    E_10213996: ;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu)) != 0u) goto L_102139a8;
    E_102139a0: ;
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 0x28u)) | 2u;
L_102139ae: ;
    E_102139ae: ;
        xi_st8(XI_PTR(unsigned char *, ecx + 0x28u), (uint8_t)((uint8_t)ebx));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
        if (eax != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x124u)) - 1u)
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edx + 0xau));
            ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x124u)) - 1u;
            esi = ecx + 0x10u;
            goto L_10213a2a;
        }
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edx + 0xau));
        ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x124u)) - 1u;
        esi = ecx + 0x10u;
    E_102139c8: ;
        t48 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x174u));
        t49 = xi_ld16(XI_PTR(unsigned char *, edx + 6u));
        t50 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
        xi_st16(XI_PTR(unsigned char *, esi + 4u), (uint16_t)((uint16_t)t50));
        xi_st16(XI_PTR(unsigned char *, esi + 6u), (uint16_t)((uint16_t)(t48 + (uint16_t)((uint16_t)eax + t49))));
        t51 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18au));
        xi_st16(XI_PTR(unsigned char *, esi), (uint16_t)((uint16_t)((uint16_t)t50 + t51)));
        t52 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18cu));
        xi_st16(XI_PTR(unsigned char *, esi + 2u), (uint16_t)((uint16_t)(t52 + (uint16_t)(t48 + (uint16_t)((uint16_t)eax + t49)))));
        t53 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x192u));
        t54 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x172u));
        t55 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
        xi_st16(XI_PTR(unsigned char *, esi + 0xau), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, esi + 8u), (uint16_t)((uint16_t)((uint16_t)(t53 - t54) - t55)));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x17cu));
        *out_eax = (uint32_t)(uintptr_t)(self) + 0x17cu;
        t56 = game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(self) + 0x17cu, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), ((edx | t50) & 0xffff0000u) | (uint16_t)(t52 + (uint16_t)(t48 + (uint16_t)((uint16_t)eax + t49))), (*out_esi), 0u, (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        eax = t56;
        ebx = (ebx & 0xffff0000u) | (uint16_t)((uint16_t)t50 + t51);
L_10213a8e: ;
    E_10213a8e: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        t66 = xi_ld32(pnx_sp0 + (-20));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t66));
        *out_eax = eax;
        t67 = menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_step_C(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), esi, edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), esi, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x3cu), t66, &pnx_callee_eax, out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t67));
        loc_14 = t67;
L_10213aa6: ;
    E_10213aa6: ;
        eax = xi_ld32(pnx_sp0 + (-16));
        edx = esi;
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
    E_10213aac: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax + 1u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c + 4u));
    if ((int16_t)(edi + 1u) < 31)
    {
        edi = edi + 1u;
        loc_10 = eax + 1u;
        eax = eax + 1u;
        loc_c = loc_c + 4u;
        goto L_10213980;
    }
    eax = eax + 1u;
    esi = loc_c + 4u;
    edi = edi + 1u;
    E_10213ac7: ;
    *out_esi = esi;
    *out_edi = edi;
    *out_edx = edx;
    menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_inner_step_a((uint32_t)(uintptr_t)(self)); t68 = 0u;
    t69 = (*out_edx);
    *out_edx = t69;
    menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_inner_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0x28u));
    t70 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
    {
        edx = t70;
        ebx = xi_ld32(pnx_sp0 + (-28));
        esi = xi_ld32(pnx_sp0 + (-32));
        edi = xi_ld32(pnx_sp0 + (-36));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        edx = t70;
        ebx = xi_ld32(pnx_sp0 + (-28));
        esi = xi_ld32(pnx_sp0 + (-32));
        edi = xi_ld32(pnx_sp0 + (-36));
    E_10213ae1: ;
        if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x178u)) & 0xfu) != 0u)
        {
    E_10213aea: ;
            if (xi_ld16(pnx_sp0 + (-20)) == 0u)
            {
    E_10213af2: ;
                *out_edx = edx;
                game_call_helper_indirect_h_shared_step_shared_step_b(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)));
                t71 = (*out_edx);
                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x178u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x178u)) & 0xf0u));
                edx = t71;
            }
        }
    }
    E_10213b00: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu));
        goto L_10213b24;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu));
    E_10213b0a: ;
    if ((XI_GLOBAL(uint32_t, 0x10664530u)) == 0u) goto L_10213bb3;
    ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
    E_10213b18: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x11u));
    *out_edi = edi;
    CTkHelp_SetHelpString_wrapper(XI_CAST(unsigned char *, ecx), 0x11u, (*out_edx), (pnx_sp0_src - 0x20u), out_ecx, out_edx);
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_1021383d: ;
    E_1021383d: ;
    edx = (edx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, ecx + 0x28u)) & 0xfdu);
    goto L_10213843;
L_102138eb: ;
    E_102138eb: ;
    t36 = xi_ld8(XI_PTR(unsigned char *, ecx + 0x36u));
    xi_st8(pnx_sp0 + (-16), (uint8_t)(0u));
    eax = ((eax | t36) & 0xffffff00u) | (t36 & 0xfdu);
    goto L_102138f5;
L_102139a8: ;
    E_102139a8: ;
    ebx = (ebx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, ecx + 0x28u)) & 0xfdu);
    goto L_102139ae;
L_10213a2a: ;
    E_10213a2a: ;
    t57 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x174u));
    t58 = xi_ld16(XI_PTR(unsigned char *, edx + 6u));
    t59 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    xi_st16(XI_PTR(unsigned char *, esi + 4u), (uint16_t)((uint16_t)t59));
    xi_st16(XI_PTR(unsigned char *, esi + 6u), (uint16_t)((uint16_t)(t57 + (uint16_t)((uint16_t)eax + t58))));
    t60 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18au));
    xi_st16(XI_PTR(unsigned char *, esi), (uint16_t)((uint16_t)((uint16_t)t59 + t60)));
    t61 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18cu));
    xi_st16(XI_PTR(unsigned char *, esi + 2u), (uint16_t)((uint16_t)(t61 + (uint16_t)(t57 + (uint16_t)((uint16_t)eax + t58)))));
    t62 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x192u));
    t63 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x172u));
    t64 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u));
    xi_st16(XI_PTR(unsigned char *, esi + 0xau), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, esi + 8u), (uint16_t)((uint16_t)((uint16_t)(t62 - t63) - t64)));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x17cu));
    *out_eax = (uint32_t)(uintptr_t)(self) + 0x17cu;
    t65 = game_do_menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_shared_step(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(self) + 0x17cu, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), ((edx | t59) & 0xffff0000u) | (uint16_t)(t61 + (uint16_t)(t57 + (uint16_t)((uint16_t)eax + t58))), (*out_esi), 0u, (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    if ((uint8_t)t65 != 1u)
    {
        ebx = (ebx & 0xffff0000u) | (uint16_t)((uint16_t)t59 + t60);
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_10213aa6;
    }
    eax = t65;
    ebx = (ebx & 0xffff0000u) | (uint16_t)((uint16_t)t59 + t60);
    goto L_10213a8e;
L_10213b24: ;
    E_10213b24: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u)) > 4u) goto L_10213ba4;
    ebp = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x128u));
    E_10213b2f: ;
    switch (ebp)
    {
    case 0: goto L_10213b36;
    case 1: goto L_10213b4c;
    case 2: goto L_10213b62;
    case 3: goto L_10213b78;
    case 4: goto L_10213b8e;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_10213b36: ;
    E_10213b36: ;
    if ((XI_GLOBAL(uint32_t, 0x10664530u)) == 0u) goto L_10213bb3;
    ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
    E_10213b40: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10u));
    *out_edi = edi;
    CTkHelp_SetHelpString_wrapper(XI_CAST(unsigned char *, ecx), 0x10u, (*out_edx), (pnx_sp0_src - 0x20u), out_ecx, out_edx);
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_10213b4c: ;
    E_10213b4c: ;
    if ((XI_GLOBAL(uint32_t, 0x10664530u)) == 0u) goto L_10213bb3;
    ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
    E_10213b56: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x18u));
    *out_edi = edi;
    CTkHelp_SetHelpString_wrapper(XI_CAST(unsigned char *, ecx), 0x18u, (*out_edx), (pnx_sp0_src - 0x20u), out_ecx, out_edx);
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_10213b62: ;
    E_10213b62: ;
    if ((XI_GLOBAL(uint32_t, 0x10664530u)) == 0u) goto L_10213bb3;
    ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
    E_10213b6c: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x12u));
    *out_edi = edi;
    CTkHelp_SetHelpString_wrapper(XI_CAST(unsigned char *, ecx), 0x12u, (*out_edx), (pnx_sp0_src - 0x20u), out_ecx, out_edx);
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_10213b78: ;
    E_10213b78: ;
    if ((XI_GLOBAL(uint32_t, 0x10664530u)) == 0u) goto L_10213bb3;
    ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
    E_10213b82: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x13u));
    *out_edi = edi;
    CTkHelp_SetHelpString_wrapper(XI_CAST(unsigned char *, ecx), 0x13u, (*out_edx), (pnx_sp0_src - 0x20u), out_ecx, out_edx);
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_10213b8e: ;
    E_10213b8e: ;
    if ((XI_GLOBAL(uint32_t, 0x10664530u)) == 0u) goto L_10213bb3;
    ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
    E_10213b98: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x14u));
    *out_edi = edi;
    CTkHelp_SetHelpString_wrapper(XI_CAST(unsigned char *, ecx), 0x14u, (*out_edx), (pnx_sp0_src - 0x20u), out_ecx, out_edx);
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_10213ba4: ;
    E_10213ba4: ;
    if ((XI_GLOBAL(uint32_t, 0x10664530u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
    E_10213bae: ;
        (KaHelpMes_ClearHelpMes_wrapper(XI_CAST(unsigned char *, ecx), (pnx_sp0_src - 0x1cu), &pnx_callee_eax), pnx_callee_eax);
    }
L_10213bb3: ;
    E_10213bb3: ;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
}
