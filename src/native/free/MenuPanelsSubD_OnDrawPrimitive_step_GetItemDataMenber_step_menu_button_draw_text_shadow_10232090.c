/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10232090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_10232090.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_a_102309d0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_10230a80.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_b_102308a0.h"
#include "MenuPanelsSubD_do_GetItemDataMenber_10230930.h"
#include "fn_10312031_10312031.h"
#include "menu_button_draw_text_shadow_101171b0.h"

void MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18c;
    uint32_t loc_190;
    uint32_t loc_194;
    uint32_t loc_198;
    uint32_t loc_19c;
    uint32_t loc_1a0;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102320b0u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-416)); in_ebp = xi_ld32(pnx_sp0 + (-412)); in_ebx = xi_ld32(pnx_sp0 + (-408)); *out_ebp = xi_ld32(pnx_sp0 + (-412)); *out_ebx = xi_ld32(pnx_sp0 + (-408)); *out_esi = xi_ld32(pnx_sp0 + (-416)); goto E_102320b0;
    case 0x1023210fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-420)); in_esi = xi_ld32(pnx_sp0 + (-416)); in_ebp = xi_ld32(pnx_sp0 + (-412)); in_ebx = xi_ld32(pnx_sp0 + (-408)); *out_ebp = xi_ld32(pnx_sp0 + (-412)); *out_ebx = xi_ld32(pnx_sp0 + (-408)); *out_edi = xi_ld32(pnx_sp0 + (-420)); *out_esi = xi_ld32(pnx_sp0 + (-416)); goto E_1023210f;
    case 0x10232113u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-420)); in_esi = xi_ld32(pnx_sp0 + (-416)); in_ebp = xi_ld32(pnx_sp0 + (-412)); in_ebx = xi_ld32(pnx_sp0 + (-408)); *out_ebp = xi_ld32(pnx_sp0 + (-412)); *out_ebx = xi_ld32(pnx_sp0 + (-408)); *out_edi = xi_ld32(pnx_sp0 + (-420)); *out_esi = xi_ld32(pnx_sp0 + (-416)); goto E_10232113;
    case 0x10232142u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-420)); in_esi = xi_ld32(pnx_sp0 + (-416)); in_ebp = xi_ld32(pnx_sp0 + (-412)); in_ebx = xi_ld32(pnx_sp0 + (-408)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-404))); *out_ebp = xi_ld32(pnx_sp0 + (-412)); *out_ebx = xi_ld32(pnx_sp0 + (-408)); *out_edi = xi_ld32(pnx_sp0 + (-420)); *out_esi = xi_ld32(pnx_sp0 + (-416)); goto E_10232142;
    case 0x10232160u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_190 = xi_ld32(pnx_sp0 + (-400)); goto E_10232160;
    case 0x10232162u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_190 = xi_ld32(pnx_sp0 + (-400)); goto E_10232162;
    case 0x10232174u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_10232174;
    case 0x10232189u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_10232189;
    case 0x1023219du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_1023219d;
    case 0x102321a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_190 = xi_ld32(pnx_sp0 + (-400)); goto E_102321a6;
    case 0x102321b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_190 = xi_ld32(pnx_sp0 + (-400)); goto E_102321b0;
    case 0x102321c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102321c5;
    case 0x102321cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102321cb;
    case 0x102321d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_190 = xi_ld32(pnx_sp0 + (-400)); goto E_102321d0;
    case 0x102322a0u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102322a0;
    case 0x102322a8u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102322a8;
    case 0x102322acu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); goto E_102322ac;
    case 0x102322b6u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); goto E_102322b6;
    case 0x102322beu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); goto E_102322be;
    case 0x102322c2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); goto E_102322c2;
    case 0x102322ccu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); goto E_102322cc;
    case 0x102322d0u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); goto E_102322d0;
    case 0x102322d2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); goto E_102322d2;
    case 0x102322dcu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); goto E_102322dc;
    case 0x102322e0u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); goto E_102322e0;
    case 0x102322e2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); goto E_102322e2;
    case 0x102322e6u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); goto E_102322e6;
    case 0x10232312u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); goto E_10232312;
    case 0x10232316u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); goto E_10232316;
    case 0x1023231bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); goto E_1023231b;
    case 0x10232340u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); goto E_10232340;
    case 0x10232348u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); goto E_10232348;
    case 0x1023234du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); goto E_1023234d;
    case 0x10232355u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); goto E_10232355;
    case 0x1023235au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); goto E_1023235a;
    case 0x102323b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1a0 = xi_ld32(pnx_sp0 + (-416)); loc_19c = xi_ld32(pnx_sp0 + (-412)); loc_198 = xi_ld32(pnx_sp0 + (-408)); loc_194 = xi_ld32(pnx_sp0 + (-404)); goto E_102323b7;
    default: break;
    }

    xi_st32(pnx_sp0 + (-408), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-412), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-416), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-404), (uint32_t)((uint32_t)(uintptr_t)(self)));
    if (arg2 == 0u)
    {
        edi = in_edi;
        loc_198 = in_ebx;
        loc_19c = in_ebp;
        loc_1a0 = in_esi;
    }
    else
    {
    E_102320b0: ;
        xi_st32(pnx_sp0 + (-420), (uint32_t)(in_edi));
        t1 = (XI_GLOBAL(uint8_t, 0x103d3c84u));
        xi_st8(pnx_sp0 + (-256), (uint8_t)((uint8_t)t1));
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-255));
        eax = 0u;
        ecx = 0x3fu;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st16(XI_PTR(unsigned char *, edi), (uint16_t)((uint16_t)(uint16_t)eax));
        xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)((uint8_t)(uint8_t)eax));
        xi_st8(pnx_sp0 + (-384), (uint8_t)((uint8_t)t1));
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-383));
        eax = 0u;
        ecx = 0xfu;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st16(XI_PTR(unsigned char *, edi), (uint16_t)((uint16_t)(uint16_t)eax));
        xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)((uint8_t)(uint8_t)eax));
        xi_st8(pnx_sp0 + (-320), (uint8_t)((uint8_t)t1));
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-319));
        eax = 0u;
        ecx = 0xfu;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st16(XI_PTR(unsigned char *, edi), (uint16_t)((uint16_t)(uint16_t)eax));
        xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)((uint8_t)(uint8_t)eax));
        xi_st32(pnx_sp0 + (-396), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-392), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-388), (uint32_t)(0u));
        if (xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1560u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1560u));
            edx = (in_edx & 0xffffff00u) | t1;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1560u));
            edx = (in_edx & 0xffffff00u) | t1;
    E_1023210f: ;
            if (xi_ld32(XI_PTR(unsigned char *, eax)) == 0u)
            {
    E_10232113: ;
                xi_st32(pnx_sp0 + (-424), (uint32_t)(0x80804040u));
                xi_st32(pnx_sp0 + (-428), (uint32_t)(0x84u));
                xi_st32(pnx_sp0 + (-432), (uint32_t)(0xcu));
                *out_eax = eax;
                *out_edx = edx;
                t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
                t3 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x84u, (*out_edx), (pnx_sp0_src - 0x1b4u), 0xcu, 0x84u, &pnx_callee_eax, out_ecx, out_edx);
                t4 = (*out_edx);
                xi_st32(pnx_sp0 + (-428), (uint32_t)(t3));
                xi_st32(pnx_sp0 + (-432), (uint32_t)(0xc8u));
                xi_st32(pnx_sp0 + (-436), (uint32_t)(0xdcu));
                *out_ebx = 0u;
                *out_edi = t2 + 0xc4u;
                *out_edx = t4;
                t5 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, t2 + 0xc4u), 0x80804040u, 0xdcu, 0xc8u, t3, (*out_esi), (pnx_sp0_src - 0x1b8u));
                t6 = (*out_ecx);
                t7 = (*out_edx);
                eax = t5;
                ecx = t6;
                edx = t7;
            }
        }
    E_10232142: ;
        xi_st32(pnx_sp0 + (-424), (uint32_t)(arg1));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t8 = (MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step(arg1, &pnx_callee_eax), pnx_callee_eax); }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        xi_st32(pnx_sp0 + (-400), (uint32_t)(t8));
        if (xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1564u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1564u));
            ecx = t9;
            edx = t10;
            ebx = 0u;
            loc_190 = t8;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1564u));
            ecx = t9;
            edx = t10;
            loc_190 = t8;
    E_10232160: ;
            ebx = xi_ld32(XI_PTR(unsigned char *, eax));
        }
    E_10232162: ;
        xi_st32(pnx_sp0 + (-424), (uint32_t)(arg1));
        *out_ecx = ecx;
        *out_edx = edx;
        t11 = MenuPanelsSubD_do_GetItemDataMenber(0u, arg1, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (pnx_sp0_src - 0x1acu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, &pnx_callee_esi);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        if ((uint8_t)t11 != 0u)
        {
            eax = t11;
            ecx = t12;
            edx = t13;
            edi = 0x80808080u;
            loc_190 = xi_ld32(pnx_sp0 + (-400));
        }
        else
        {
            ecx = t12;
            edx = t13;
    E_10232174: ;
            xi_st32(pnx_sp0 + (-424), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-428), (uint32_t)(arg1));
            *out_eax = arg1;
            *out_ecx = ecx;
            *out_edx = edx;
            { xi_st32(pnx_sp0 + (-420), (uint32_t)(xi_ld32(pnx_sp0 + (-420)))); xi_st32(pnx_sp0 + (-416), (uint32_t)(xi_ld32(pnx_sp0 + (-416)))); t14 = MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_a(0u, arg1, arg2, (*out_eax), (*out_ecx), 0u, 0u, 0u, 0u, (*out_eax), (pnx_sp0_src - 0x1b0u), &pnx_callee_esi); }
            t15 = (*out_ecx);
            t16 = (*out_edx);
            if ((uint8_t)t14 != 1u)
            {
                eax = t14;
                ecx = t15;
                edx = t16;
                edi = 0x80808080u;
                loc_190 = xi_ld32(pnx_sp0 + (-400));
            }
            else
            {
                eax = t14;
                edx = t16;
    E_10232189: ;
                xi_st32(pnx_sp0 + (-424), (uint32_t)(arg1));
                *out_eax = eax;
                *out_ecx = arg1;
                *out_edx = edx;
                t17 = MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_b(arg1, (*out_eax));
                t18 = (*out_ecx);
                t19 = (*out_edx);
                if ((uint8_t)t17 != 0u)
                {
                    eax = t17;
                    ecx = t18;
                    edx = t19;
                    edi = 0x80808080u;
                    loc_190 = xi_ld32(pnx_sp0 + (-400));
                }
                else
                {
                    eax = t17;
                    ecx = t18;
                    edx = t19;
    E_1023219d: ;
                    xi_st32(pnx_sp0 + (-400), (uint32_t)(ebx));
                    edi = 0x802060a0u;
                    loc_190 = ebx;
                }
            }
        }
    E_102321a6: ;
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-404)) + 0x68u)) != 4u)
        {
            ebp = xi_ld32(pnx_sp0 + (-404));
        }
        else
        {
            ebp = xi_ld32(pnx_sp0 + (-404));
    E_102321b0: ;
            xi_st32(pnx_sp0 + (-424), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-428), (uint32_t)(arg1));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = arg1;
            { xi_st32(pnx_sp0 + (-420), (uint32_t)(xi_ld32(pnx_sp0 + (-420)))); xi_st32(pnx_sp0 + (-416), (uint32_t)(xi_ld32(pnx_sp0 + (-416)))); t20 = MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_a(0u, arg1, arg2, (*out_eax), (*out_ecx), 0u, 0u, 0u, 0u, (*out_eax), (pnx_sp0_src - 0x1b0u), &pnx_callee_esi); }
            t21 = (*out_ecx);
            t22 = (*out_edx);
            if ((uint8_t)t20 == 0u)
            {
                eax = t20;
                ecx = t21;
                edx = t22;
                loc_190 = xi_ld32(pnx_sp0 + (-400));
            }
            else
            {
                eax = t20;
                ecx = t21;
                edx = t22;
    E_102321c5: ;
                if (xi_ld32(pnx_sp0 + (-400)) != ebx)
                {
                    loc_190 = xi_ld32(pnx_sp0 + (-400));
                }
                else
                {
    E_102321cb: ;
                    edi = 0x802060a0u;
                    loc_190 = xi_ld32(pnx_sp0 + (-400));
                }
            }
        }
    E_102321d0: ;
        xi_st32(pnx_sp0 + (-424), (uint32_t)(0x81u));
        xi_st32(pnx_sp0 + (-428), (uint32_t)(0xcu));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t23 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x81u, (*out_edx), (pnx_sp0_src - 0x1b0u), 0xcu, 0x81u, &pnx_callee_eax, out_ecx, out_edx);
        t24 = (*out_ecx);
        t25 = (*out_edx);
        xi_st32(pnx_sp0 + (-432), (uint32_t)(t23));
        xi_st32(pnx_sp0 + (-436), (uint32_t)(0x10386a14u));
        xi_st32(pnx_sp0 + (-440), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        *out_ebx = ebx;
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
        *out_edx = t25;
        { xi_st32(pnx_sp0 + (-432), (uint32_t)(t23)); xi_st32(pnx_sp0 + (-428), (uint32_t)(0xcu)); xi_st32(pnx_sp0 + (-424), (uint32_t)(0x81u)); pnx_callee_eax = (*out_eax); t26 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x10386a14u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x1bcu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t27 = (*out_edx);
        xi_st32(pnx_sp0 + (-424), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-428), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        xi_st32(pnx_sp0 + (-432), (uint32_t)(0xb4u));
        xi_st32(pnx_sp0 + (-436), (uint32_t)(0x14u));
        *out_ebx = ebx;
        *out_edi = edi;
        t28 = xi_ld32(XI_PTR(unsigned char *, ebp + 8u));
        menu_button_draw_text_shadow(XI_CAST(unsigned char *, t28 + 0xc4u), 0x80808080u, 0x14u, 0xb4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), (*out_esi), (pnx_sp0_src - 0x1b8u));
        t29 = (*out_ecx);
        xi_st32(pnx_sp0 + (-424), (uint32_t)(ebx));
        t30 = xi_ld32(pnx_sp0 + (-400));
        xi_st32(pnx_sp0 + (-428), (uint32_t)(t30));
        xi_st32(pnx_sp0 + (-432), (uint32_t)(0x10357fbcu));
        xi_st32(pnx_sp0 + (-436), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        *out_ebx = ebx;
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
        *out_edx = t30;
        { xi_st32(pnx_sp0 + (-428), (uint32_t)(t30)); xi_st32(pnx_sp0 + (-424), (uint32_t)(ebx)); xi_st32(pnx_sp0 + (-420), (uint32_t)(xi_ld32(pnx_sp0 + (-420)))); pnx_callee_eax = (*out_eax); t31 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x10357fbcu, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x1b8u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t32 = (*out_edx);
        xi_st32(pnx_sp0 + (-424), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-428), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        xi_st32(pnx_sp0 + (-432), (uint32_t)(0xb4u));
        xi_st32(pnx_sp0 + (-436), (uint32_t)(0xb4u));
        *out_ebx = ebx;
        *out_edi = edi;
        *out_edx = t32;
        t33 = xi_ld32(XI_PTR(unsigned char *, ebp + 8u));
        t34 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, t33 + 0xc4u), edi, 0xb4u, 0xb4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), (*out_esi), (pnx_sp0_src - 0x1b8u));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        xi_st32(pnx_sp0 + (-424), (uint32_t)(0x83u));
        xi_st32(pnx_sp0 + (-428), (uint32_t)(0xcu));
        *out_ecx = t35;
        t37 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x83u, (*out_edx), (pnx_sp0_src - 0x1b0u), 0xcu, 0x83u, &pnx_callee_eax, out_ecx, out_edx);
        t38 = (*out_ecx);
        xi_st32(pnx_sp0 + (-432), (uint32_t)(t37));
        xi_st32(pnx_sp0 + (-436), (uint32_t)(0x1034f7e0u));
        xi_st32(pnx_sp0 + (-440), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        *out_ebx = ebx;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
        { xi_st32(pnx_sp0 + (-432), (uint32_t)(t37)); xi_st32(pnx_sp0 + (-428), (uint32_t)(0xcu)); xi_st32(pnx_sp0 + (-424), (uint32_t)(0x83u)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x1034f7e0u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x1bcu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t39 = (*out_edx);
        xi_st32(pnx_sp0 + (-424), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-428), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        xi_st32(pnx_sp0 + (-432), (uint32_t)(0xc8u));
        xi_st32(pnx_sp0 + (-436), (uint32_t)(0x14u));
        *out_ebx = ebx;
        *out_edi = edi;
        *out_edx = t39;
        menu_button_draw_text_shadow(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp + 8u)) + 0xc4u), 0x80808080u, 0x14u, 0xc8u, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), (*out_esi), (pnx_sp0_src - 0x1b8u));
        t40 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1568u)) == 0u)
        {
            edx = t40;
    E_102322a8: ;
            xi_st32(pnx_sp0 + (-404), (uint32_t)(0u));
            loc_194 = 0u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1568u));
    E_102322a0: ;
            xi_st32(pnx_sp0 + (-404), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax))));
            edx = xi_ld32(XI_PTR(unsigned char *, eax));
            loc_194 = xi_ld32(XI_PTR(unsigned char *, eax));
        }
    E_102322ac: ;
        if (xi_ld32(XI_PTR(unsigned char *, arg2 + 0x156cu)) == 0u)
        {
    E_102322be: ;
            xi_st32(pnx_sp0 + (-400), (uint32_t)(0u));
            loc_190 = 0u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x156cu));
    E_102322b6: ;
            xi_st32(pnx_sp0 + (-400), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax))));
            loc_190 = xi_ld32(XI_PTR(unsigned char *, eax));
        }
    E_102322c2: ;
        if (xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1570u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1570u));
    E_102322d0: ;
            edi = 0u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1570u));
    E_102322cc: ;
            edi = xi_ld32(XI_PTR(unsigned char *, eax));
        }
    E_102322d2: ;
        if (xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1574u)) == 0u)
        {
    E_102322e0: ;
            ebx = 0u;
        }
        else
        {
            esi = xi_ld32(XI_PTR(unsigned char *, arg2 + 0x1574u));
    E_102322dc: ;
            ebx = xi_ld32(XI_PTR(unsigned char *, esi));
        }
    E_102322e2: ;
        if (edi == 0u)
        {
    E_10232312: ;
            ecx = 0u;
            esi = xi_ld32(pnx_sp0 + (-388));
            loc_18c = xi_ld32(pnx_sp0 + (-396));
        }
        else
        {
    E_102322e6: ;
            xi_st32(pnx_sp0 + (-424), (uint32_t)(0x7du));
            xi_st32(pnx_sp0 + (-428), (uint32_t)(0xcu));
            *out_eax = eax;
            *out_edx = edx;
            t41 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x7du, (*out_edx), (pnx_sp0_src - 0x1b0u), 0xcu, 0x7du, &pnx_callee_eax, out_ecx, out_edx);
            t42 = (*out_edx);
            xi_st32(pnx_sp0 + (-432), (uint32_t)(t41));
            xi_st32(pnx_sp0 + (-436), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-440), (uint32_t)(0x10386a0cu));
            xi_st32(pnx_sp0 + (-444), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-384))));
            *out_ebx = ebx;
            *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-384));
            { xi_st32(pnx_sp0 + (-436), (uint32_t)(edi)); xi_st32(pnx_sp0 + (-432), (uint32_t)(t41)); xi_st32(pnx_sp0 + (-428), (uint32_t)(0xcu)); pnx_callee_eax = (*out_eax); t43 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-384)), 0x10386a0cu, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x1c0u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t44 = (*out_ecx);
            xi_st32(pnx_sp0 + (-396), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-384))));
            eax = t43;
            ecx = t44;
            edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-384));
            esi = 1u;
            loc_18c = (uint32_t)(pnx_sp0_src + (uint32_t)(-384));
            loc_194 = xi_ld32(pnx_sp0 + (-404));
            loc_190 = xi_ld32(pnx_sp0 + (-400));
        }
    E_10232316: ;
        if (ebx == 0u)
        {
            edi = xi_ld32(pnx_sp0 + (-420));
        }
        else
        {
            edi = xi_ld32(pnx_sp0 + (-420));
    E_1023231b: ;
            xi_st32(pnx_sp0 + (-420), (uint32_t)(0x7eu));
            xi_st32(pnx_sp0 + (-424), (uint32_t)(0xcu));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t45 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x7eu, (*out_edx), (pnx_sp0_src - 0x1acu), 0xcu, 0x7eu, &pnx_callee_eax, out_ecx, out_edx);
            t46 = (*out_ecx);
            t47 = (*out_edx);
            xi_st32(pnx_sp0 + (-428), (uint32_t)(t45));
            xi_st32(pnx_sp0 + (-432), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-436), (uint32_t)(0x10386a0cu));
            xi_st32(pnx_sp0 + (-440), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-320))));
            *out_ebx = ebx;
            *out_edx = t47;
            { xi_st32(pnx_sp0 + (-432), (uint32_t)(ebx)); xi_st32(pnx_sp0 + (-428), (uint32_t)(t45)); xi_st32(pnx_sp0 + (-424), (uint32_t)(0xcu)); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-320)), 0x10386a0cu, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x1bcu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            t48 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi * 4u + pnx_sp0_src - 0x18cu), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-320))));
            edx = t48;
            loc_18c = xi_ld32(pnx_sp0 + (-396));
            loc_194 = xi_ld32(pnx_sp0 + (-404));
            loc_190 = xi_ld32(pnx_sp0 + (-400));
        }
    E_10232340: ;
        if (xi_ld32(pnx_sp0 + (-392)) != 0u)
        {
            ecx = xi_ld32(pnx_sp0 + (-392));
        }
        else
        {
    E_10232348: ;
            ecx = 0x103d3c84u;
        }
    E_1023234d: ;
        if (loc_18c != 0u)
        {
            eax = loc_18c;
        }
        else
        {
    E_10232355: ;
            eax = 0x103d3c84u;
        }
    E_1023235a: ;
        xi_st32(pnx_sp0 + (-420), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-424), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-428), (uint32_t)(0x7cu));
        xi_st32(pnx_sp0 + (-432), (uint32_t)(0xcu));
        *out_eax = eax;
        *out_ecx = ecx;
        t49 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x7cu, (*out_edx), (pnx_sp0_src - 0x1b4u), 0xcu, 0x7cu, &pnx_callee_eax, out_ecx, out_edx);
        t50 = (*out_ecx);
        xi_st32(pnx_sp0 + (-428), (uint32_t)(t49));
        t51 = xi_ld32(pnx_sp0 + (-400));
        xi_st32(pnx_sp0 + (-432), (uint32_t)(t51));
        xi_st32(pnx_sp0 + (-436), (uint32_t)(0x7bu));
        xi_st32(pnx_sp0 + (-440), (uint32_t)(0xcu));
        *out_edx = t51;
        t52 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x7bu, (*out_edx), (pnx_sp0_src - 0x1bcu), 0xcu, 0x7bu, &pnx_callee_eax, out_ecx, out_edx);
        t53 = (*out_edx);
        xi_st32(pnx_sp0 + (-436), (uint32_t)(t52));
        t54 = xi_ld32(pnx_sp0 + (-404));
        xi_st32(pnx_sp0 + (-440), (uint32_t)(t54));
        xi_st32(pnx_sp0 + (-444), (uint32_t)(0x103869f8u));
        xi_st32(pnx_sp0 + (-448), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        *out_ebx = ebx;
        *out_eax = t54;
        { xi_st32(pnx_sp0 + (-440), (uint32_t)(t54)); xi_st32(pnx_sp0 + (-436), (uint32_t)(t52)); xi_st32(pnx_sp0 + (-432), (uint32_t)(xi_ld32(pnx_sp0 + (-432)))); pnx_callee_eax = (*out_eax); t55 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x103869f8u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x1c4u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        xi_st32(pnx_sp0 + (-420), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-424), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        xi_st32(pnx_sp0 + (-428), (uint32_t)(0xdcu));
        xi_st32(pnx_sp0 + (-432), (uint32_t)(0x14u));
        *out_ebx = ebx;
        *out_edi = edi;
        menu_button_draw_text_shadow(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp + 8u)) + 0xc4u), 0x80808080u, 0x14u, 0xdcu, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), (*out_esi), (pnx_sp0_src - 0x1b4u));
        loc_198 = xi_ld32(pnx_sp0 + (-408));
        loc_19c = xi_ld32(pnx_sp0 + (-412));
        loc_1a0 = xi_ld32(pnx_sp0 + (-416));
    }
    E_102323b7: ;
    *out_ebx = loc_198;
    *out_esi = loc_1a0;
    *out_edi = edi;
    *out_ebp = loc_19c;
    return;
}
