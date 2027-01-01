/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101df730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_persona_OnCalc_101df730.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "CTkPersonaMainSubB_OnCalc_shared_step_101ec330.h"
#include "CheckUse_i_shared_step_a_100fcbc0.h"
#include "KaMenuMagicSortSubA_update_cursor_help_shared_step_101df180.h"
#include "YkWindows_InitFields1CTo3C_101ec3c0.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "YkWndList_SetItem_101f7020.h"
#include "get_font_by_index_101c8c30.h"

uint32_t menu_persona_OnCalc(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_2c;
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
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101df744u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101df744;
    case 0x101df752u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101df752;
    case 0x101df75au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101df75a;
    case 0x101df76du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101df76d;
    case 0x101df772u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101df772;
    case 0x101df774u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101df774;
    case 0x101df77bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101df77b;
    case 0x101df78bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101df78b;
    case 0x101df79du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101df79d;
    case 0x101df7ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101df7dd;
    case 0x101df7e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101df7e8;
    case 0x101df7f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101df7f2;
    case 0x101df801u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101df801;
    case 0x101df812u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101df812;
    case 0x101df820u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101df820;
    case 0x101df837u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101df837;
    case 0x101df843u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_101df843;
    case 0x101df845u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101df845;
    case 0x101df86au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101df86a;
    case 0x101df877u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101df877;
    case 0x101df89fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_101df89f;
    case 0x101df8c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101df8c2;
    case 0x101df8cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101df8cb;
    case 0x101df8cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101df8cf;
    case 0x101df8e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101df8e2;
    case 0x101df8e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101df8e7;
    case 0x101df919u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101df919;
    case 0x101df923u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101df923;
    case 0x101df943u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_101df943;
    case 0x101df95cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_101df95c;
    case 0x101df9c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101df9c3;
    case 0x101df9c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101df9c6;
    case 0x101df9deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101df9de;
    case 0x101df9e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101df9e7;
    case 0x101dfa05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101dfa05;
    case 0x101dfa0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101dfa0f;
    case 0x101dfa11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101dfa11;
    case 0x101dfa1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101dfa1a;
    case 0x101dfa1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101dfa1d;
    default: break;
    }

    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    if ((uint8_t)arg_0x4 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg_0x4;
    E_101df843: ;
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        edi = in_edi;
        loc_18 = in_ebx;
        loc_1c = in_esi;
        loc_20 = in_edi;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg_0x4;
    E_101df744: ;
        *out_eax = eax;
        t1 = YkWndList_GetCurPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (uint32_t)(uintptr_t)(self), (*out_edx), out_ecx);
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) == 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
            goto L_101df772;
        }
        eax = t1;
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    E_101df752: ;
        if ((int32_t)eax >= (int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u))) goto L_101df772;
    E_101df75a: ;
        if (eax * 0x54u + edx == 0u) goto L_101df772;
        eax = eax * 0x54u + edx;
    E_101df76d: ;
        eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x48u));
L_101df774: ;
    E_101df774: ;
        if ((int32_t)(eax - 1u) <= 0)
        {
            edi = eax - 1u;
            goto L_101df7dd;
        }
        edi = eax - 1u;
    E_101df77b: ;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
        *out_eax = eax;
        t2 = (XI_GLOBAL(uint32_t, 0x106631e8u));
        { pnx_callee_eax = (*out_eax); *out_edx = edx; t3 = (CTkMenuResource_get_entry(t2, edi, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t4 = (*out_ecx);
        t5 = (*out_edx);
        if (t3 == 0u)
        {
            ecx = t4;
            edx = t5;
            goto L_101df7e8;
        }
        eax = t3;
        edx = t5;
    E_101df78b: ;
        t6 = xi_ld8(XI_PTR(unsigned char *, eax + 2u)) - 1u;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t6));
        *out_eax = eax;
        *out_edx = edx;
        t7 = KaMenuMagicSortSubA_update_cursor_help_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), t6);
        t8 = (*out_edx);
        if (t7 == 0u)
        {
            eax = t7;
            edx = t8;
            goto L_101df7dd;
        }
        eax = t7;
    E_101df79d: ;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
        xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106636a0u)) + 0x2au), (uint16_t)(0xcu));
        t9 = (XI_GLOBAL(uint32_t, 0x106636a0u));
        xi_st32(XI_PTR(unsigned char *, t9 + 0x30u), (uint32_t)(0x101dfc80u));
        xi_st32(XI_PTR(unsigned char *, t9 + 0x38u), (uint32_t)(edi + 0x200u));
        t10 = (XI_GLOBAL(uint32_t, 0x106636a0u));
        xi_st32(XI_PTR(unsigned char *, t10 + 0x34u), (uint32_t)(0x101dfd60u));
        xi_st32(XI_PTR(unsigned char *, t10 + 0x3cu), (uint32_t)(edi + 0x200u));
        *out_edx = edi + 0x200u;
        t11 = (XI_GLOBAL(uint32_t, 0x106636a0u));
        CTkPersonaMainSubB_OnCalc_shared_step(XI_CAST(unsigned char *, t11), (pnx_sp0_src - 0x28u), eax, out_edx);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        ecx = t12;
        edx = t13;
L_101df7e8: ;
    E_101df7e8: ;
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066369cu)) + 8u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1066369cu));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x1066369cu));
    E_101df7f2: ;
            *out_edx = edx;
            t17 = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
            { pnx_callee_eax = eax; t18 = (CTkMouse_IsLockedByMenu(t17, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
            t19 = (*out_ecx);
            t20 = (*out_edx);
            if ((uint8_t)t18 == 0u)
            {
                eax = t18;
                ecx = t19;
                edx = t20;
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
            }
            else
            {
                edx = t20;
    E_101df801: ;
                xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
                if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) != 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    E_101df812: ;
                    t21 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
                    xi_st32(pnx_sp0 + (-8), (uint32_t)(t21));
                    t22 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
                    xi_st32(pnx_sp0 + (-4), (uint32_t)(t22));
                    edx = t22;
                }
    E_101df820: ;
                xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
                *out_edx = edx;
                t23 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066369cu)) + 8u));
                t24 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, t23), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
                t25 = (*out_ecx);
                t26 = (*out_edx);
                if ((uint8_t)t24 == 0u)
                {
                    eax = t24;
                    ecx = t25;
                    edx = t26;
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                }
                else
                {
                    eax = t24;
    E_101df837: ;
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(8u));
                    *out_eax = eax;
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    t27 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    t28 = pnx_gcall_at((pnx_sp0_src - 0x20u), xi_ld32(XI_PTR(unsigned char *, t27 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 8u, 0u);
                    t29 = (*out_ecx);
                    t30 = (*out_edx);
                    eax = t28;
                    ecx = t29;
                    edx = t30;
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                }
            }
        }
    }
    E_101df845: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t31 = (get_font_by_index(2u, &pnx_callee_eax), pnx_callee_eax);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t31));
    t34 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5fu));
    arg_0x4 = 0u;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5du), (uint8_t)(0u));
    if ((uint8_t)t34 == 0u)
    {
        eax = (t31 & 0xffffff00u) | t34;
        edx = t33;
        ebp = in_ebp;
    }
    else
    {
        eax = (t31 & 0xffffff00u) | t34;
        ecx = t32;
        loc_8 = t31;
    E_101df86a: ;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x640u));
        ebx = 0u;
        loc_24 = in_ebp;
        loc_c = 0u;
        loc_10 = 0u;
        loc_14 = 0x640u;
L_101df877: ;
    E_101df877: ;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x1000u));
        t35 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t35));
        *out_edi = loc_10 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
        *out_eax = t35;
        *out_edx = loc_10;
        t36 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
        t37 = CheckUse_i_shared_step_a(t35, 0x1000u, ebx, (*out_eax));
        t38 = (*out_edx);
        if ((uint8_t)t37 == 0u)
        {
            eax = (uint8_t)t37;
            edx = t38;
            ebp = (uint8_t)t37;
            edi = loc_10 + t36;
    E_101df943: ;
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
            *out_eax = eax;
            t51 = YkWndListItem_Set(XI_CAST(unsigned char *, edi), 0x80808080u, 2u, 1u, 0u, edx, out_edx);
            t52 = (*out_edx);
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            eax = t51;
            edx = t52;
            loc_2c = 0u;
        }
        else
        {
            eax = (uint8_t)t37;
            edx = t38;
            ebp = (uint8_t)t37;
            edi = loc_10 + t36;
    E_101df89f: ;
            xi_st32(pnx_sp0 + (-40), (uint32_t)(ebp));
            *out_eax = eax;
            t39 = (XI_GLOBAL(uint32_t, 0x106631e8u));
            { pnx_callee_eax = (*out_eax); *out_edx = edx; t40 = (CTkMenuResource_get_entry(t39, ebp, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
            t41 = (*out_ecx);
            t42 = (*out_edx);
            t43 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5du));
            t44 = xi_ld8(XI_PTR(unsigned char *, t40 + 1u));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5du), (uint8_t)((uint8_t)(t43 + t44)));
            if ((uint8_t)(t43 + t44) <= xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + arg_0x4 + 0x60u)))
            {
                eax = arg_0x4;
                goto L_101df8cf;
            }
            eax = arg_0x4;
            ecx = ((t41 | t44) & 0xffffff00u) | (uint8_t)(t43 + t44);
            edx = t42;
L_101df8c2: ;
    E_101df8c2: ;
            if ((uint8_t)ecx > xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x61u)))
            {
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x61u));
                eax = eax + 1u;
                goto L_101df8c2;
            }
            eax = eax + 1u;
    E_101df8cb: ;
            arg_0x4 = eax;
L_101df8cf: ;
    E_101df8cf: ;
            t45 = xi_ld32(pnx_sp0 + (-12)) + 1u;
            t46 = xi_ld32(pnx_sp0 + (-12));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t45));
            if ((int32_t)(t46 + 1u) <= (int32_t)xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x69u)))
            {
                edx = xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x69u));
                loc_c = t45;
            }
            else
            {
                edx = xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x69u));
                loc_c = t45;
    E_101df8e2: ;
                arg_0x4 = eax + 1u;
            }
    E_101df8e7: ;
            t47 = (-(ebx != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u))) & 0x4060u) - 0x7f7fbfe0u;
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t47));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp + 0x201u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1cu));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
            *out_eax = t47;
            t48 = YkWndListItem_Set(XI_CAST(unsigned char *, edi), t47, 2u, 0x1cu, ebp + 0x201u, edx, out_edx);
            t49 = (*out_edx);
            if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x9cu)) == 0u)
            {
    E_101df923: ;
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
                t50 = xi_ld16(XI_PTR(unsigned char *, ebp * 0x64u + (XI_GLOBAL(uint32_t, 0x10667a74u)) + 0xc840u)) + 1u;
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t50));
                eax = t50;
                edx = ebp * 0x19u;
                loc_2c = t50;
            }
            else
            {
                edx = t49;
    E_101df919: ;
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                eax = 0u;
                loc_2c = 0u;
            }
        }
    E_101df95c: ;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1du));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
        YkWndListItem_Set(XI_CAST(unsigned char *, edi), 0x80808080u, 1u, 0x1du, loc_2c, edx, out_edx);
        t53 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + arg_0x4 * 4u + 0x74u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t53));
        t54 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))))));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t54));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0xeu));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        *out_eax = xi_ld32(pnx_sp0 + (-20));
        t55 = xi_ld32(pnx_sp0 + (-20));
        t56 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))));
        t57 = YkWndListItem_Set(XI_CAST(unsigned char *, edi), t53, 0u, 0xeu, t54, t56, out_edx);
        t58 = (*out_ecx);
        t59 = (*out_edx);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x28bu));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0xeu));
        t60 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x28bu, (*out_edx), (pnx_sp0_src - 0x30u), 0xeu, 0x28bu, &pnx_callee_eax, out_ecx, out_edx);
        t61 = xi_ld32(pnx_sp0 + (-20)) + 4u;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t61));
        t62 = xi_ld32(pnx_sp0 + (-16));
        xi_st32(XI_PTR(unsigned char *, edi + 0x4cu), (uint32_t)(t60));
        xi_st32(XI_PTR(unsigned char *, edi + 0x48u), (uint32_t)(ebp + 1u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t62 + 0x54u));
        if ((int32_t)(ebx + 1u) < (int32_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5fu)))
        {
            eax = t60;
            ecx = t62 + 0x54u;
            ebx = ebx + 1u;
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = t62 + 0x54u;
            loc_14 = t61;
            goto L_101df877;
        }
        eax = t60;
        edx = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5fu));
    E_101df9c3: ;
        ebp = xi_ld32(pnx_sp0 + (-36));
    }
    E_101df9c6: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    t63 = (eax & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5fu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t63));
    t64 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t64));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edi = edi;
    *out_eax = t63;
    t65 = YkWndList_SetItem(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t64, t63, 1u, edx, (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx);
    t66 = (*out_ecx);
    t67 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) != 0u)
    {
        eax = t65;
        ecx = t66;
        edx = t67;
    E_101df9de: ;
        if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5fu)) == 0u) goto L_101dfa1a;
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5fu));
        edi = 0u;
L_101df9e7: ;
    E_101df9e7: ;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x1000u));
        t68 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t68));
        *out_edi = edi;
        *out_eax = eax;
        *out_edx = t68;
        t69 = CheckUse_i_shared_step_a(t68, 0x1000u, edi, (*out_eax));
        t70 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) == (uint8_t)t69)
        {
            eax = (uint8_t)t69;
            edx = t70;
            goto L_101dfa11;
        }
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
        edx = t70;
    E_101dfa05: ;
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5fu)))
        {
            eax = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5fu));
            edi = edi + 1u;
            goto L_101df9e7;
        }
    E_101dfa0f: ;
L_101dfa1a: ;
    E_101dfa1a: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(0u));
    }
    E_101dfa1d: ;
    t71 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5du));
    t72 = (XI_GLOBAL(uint32_t, 0x106634a0u));
    t73 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5eu));
    t74 = xi_ld32(pnx_sp0 + (-28));
    t75 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, t72 + 0x14u), (uint32_t)(t71));
    xi_st32(XI_PTR(unsigned char *, t72 + 0x18u), (uint32_t)(t73));
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = t74;
    *out_edi = t75;
    *out_ebp = ebp;
    *out_edx = t71;
    return t72;
L_101df772: ;
    E_101df772: ;
    eax = 0u;
    goto L_101df774;
L_101df7dd: ;
    E_101df7dd: ;
    *out_edx = edx;
    t14 = (XI_GLOBAL(uint32_t, 0x106636a0u));
    YkWindows_InitFields1CTo3C(XI_CAST(uint32_t *, t14));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    ecx = t15;
    edx = t16;
    goto L_101df7e8;
L_101dfa11: ;
    E_101dfa11: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    *out_ebx = 0u;
    YkWndList_SetCurPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edi, 0u, 0u, eax, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx);
    goto L_101dfa1a;
    return 0u;
}
