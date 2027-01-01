/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuBuff_LBoxOnDrawCalc_10227bf0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkInputCtrl_ResetAllFlg_10157620.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaMenuBuff_KaMenuBuff_get_icon_texture_10227f40.h"
#include "KaMenuBuff_LBoxOnDrawCalc_call_helper_helper_10227120.h"
#include "KaMenuBuff_LBoxOnDrawCalc_get_member_helper_10227110.h"
#include "KaMenuBuff_LBoxOnDrawCalc_inner_step_10099230.h"
#include "KaMenuBuff_LBoxOnDrawCalc_step_forward_to_XiString_c_str_stub_c_10227450.h"
#include "KaMenuBuff_ResetHelp_10227ed0.h"
#include "KaMenuBuff_do_dtor_10227af0.h"
#include "KaMenuBuff_fn_10193890_10193890.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"

uint32_t KaMenuBuff_LBoxOnDrawCalc(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d43;
    double d44;
    double d47;
    double d48;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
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
    uint32_t t45;
    uint32_t t46;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
    case 0x10227c0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10227c0d;
    case 0x10227c17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10227c17;
    case 0x10227c2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10227c2a;
    case 0x10227c2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10227c2d;
    case 0x10227c46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); goto E_10227c46;
    case 0x10227c51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); goto E_10227c51;
    case 0x10227c56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); goto E_10227c56;
    case 0x10227c6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); goto E_10227c6a;
    case 0x10227c6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); goto E_10227c6f;
    case 0x10227c7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); goto E_10227c7b;
    case 0x10227c86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); goto E_10227c86;
    case 0x10227c8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); goto E_10227c8b;
    case 0x10227c9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); goto E_10227c9c;
    case 0x10227cb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10227cb8;
    case 0x10227cbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10227cbe;
    case 0x10227ccfu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10227ccf;
    case 0x10227cd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10227cd5;
    case 0x10227cdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10227cde;
    case 0x10227ce6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10227ce6;
    case 0x10227ceau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10227cea;
    case 0x10227ceeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10227cee;
    case 0x10227cf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10227cf2;
    case 0x10227d09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10227d09;
    case 0x10227d24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10227d24;
    case 0x10227d2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10227d2b;
    case 0x10227d38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10227d38;
    case 0x10227d4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10227d4e;
    case 0x10227d61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10227d61;
    case 0x10227d77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10227d77;
    case 0x10227d82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10227d82;
    case 0x10227d90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10227d90;
    case 0x10227da3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10227da3;
    case 0x10227dbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10227dbb;
    case 0x10227e23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10227e23;
    case 0x10227e38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10227e38;
    case 0x10227e46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10227e46;
    case 0x10227e4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_10227e4c;
    case 0x10227e76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10227e76;
    case 0x10227e80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10227e80;
    default: break;
    }

    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (KaMenuBuff_fn_10193890(2u, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x65u)) == ((uint8_t)t1 == 0u))
    {
        eax = (t1 & 0xffffff00u) | (uint8_t)t1 == 0u;
        ecx = (t2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x65u));
        edx = t3;
    }
    else
    {
        eax = (t1 & 0xffffff00u) | (uint8_t)t1 == 0u;
        edx = t3;
    E_10227c0d: ;
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x65u), (uint8_t)((uint8_t)eax));
        *out_eax = eax;
        t4 = KaMenuBuff_KaMenuBuff_get_icon_texture(XI_CAST(struct KaMenuBuff *, (uint32_t)(uintptr_t)(self)), (*out_eax), (uint32_t)(uintptr_t)(self), (*out_esi), (pnx_sp0_src - 0x24u), out_ecx, edx);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    E_10227c17: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    *out_edx = edx;
    t7 = KaMenuBuff_LBoxOnDrawCalc_inner_step();
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
        eax = t7;
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        edx = t8;
    E_10227c2a: ;
        xi_st8(XI_PTR(unsigned char *, ecx + 0x69u), (uint8_t)(0u));
    }
    E_10227c2d: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    t9 = 0x10485a30u - eax;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x20u));
    ecx = t9;
    ebx = 0u;
    ebp = eax + 0x40u;
    edi = eax;
    loc_18 = 0x20u;
    loc_14 = t9;
L_10227c46: ;
    E_10227c46: ;
    if (xi_ld16(XI_PTR(unsigned char *, ecx + edi)) != 0xffffu)
    {
        edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx + edi));
    E_10227c51: ;
        if ((uint16_t)edx != 0u)
        {
    E_10227c56: ;
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)ebx * 2u + 0x290u), (uint16_t)((uint16_t)edx));
            if (eax == 0u)
            {
                ecx = (uint16_t)ebx;
                goto L_10227c7b;
            }
            ecx = (uint16_t)ebx;
    E_10227c6a: ;
            if (xi_ld16(XI_PTR(unsigned char *, edi)) != (uint16_t)edx) goto L_10227c7b;
    E_10227c6f: ;
            xi_st32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)(self) + 0x2f0u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebp))));
L_10227c86: ;
    E_10227c86: ;
            ecx = loc_14;
            ebx = ebx + 1u;
        }
    }
    E_10227c8b: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18 - 1u));
    if (loc_18 != 1u)
    {
        edx = loc_18 - 1u;
        ebp = ebp + 4u;
        edi = edi + 2u;
        loc_18 = loc_18 - 1u;
        goto L_10227c46;
    }
    edx = loc_18 - 1u;
    E_10227c9c: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x68u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xfffffd98u - (uint32_t)(uintptr_t)(self)));
    eax = 0xfffffd98u - (uint32_t)(uintptr_t)(self);
    ecx = (uint32_t)(uintptr_t)(self) + 0x68u;
    ebp = (uint32_t)(uintptr_t)(self) + 0x268u;
    loc_18 = ebx;
    loc_28 = in_ebp;
    loc_14 = (uint32_t)(uintptr_t)(self) + 0x68u;
    loc_10 = 0xfffffd98u - (uint32_t)(uintptr_t)(self);
L_10227cb8: ;
    E_10227cb8: ;
    if (xi_ld8(XI_PTR(unsigned char *, ebp)) != 0u)
    {
    E_10227cbe: ;
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); t10 = (KaMenuBuff_LBoxOnDrawCalc_get_member_helper(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), pnx_callee_eax); }
        if ((int32_t)(uint16_t)ebx <= 0)
        {
            eax = t10;
            edx = 0u;
            edi = (uint16_t)ebx;
        }
        else
        {
            eax = t10;
            edi = (uint16_t)ebx;
    E_10227ccf: ;
            edx = 0u;
            ebx = (uint32_t)(uintptr_t)(self) + 0x290u;
L_10227cd5: ;
    E_10227cd5: ;
            if (eax == xi_ld16(XI_PTR(unsigned char *, ebx))) goto L_10227ce6;
    E_10227cde: ;
            if ((int32_t)(edx + 1u) < (int32_t)edi)
            {
                edx = edx + 1u;
                ebx = ebx + 2u;
                goto L_10227cd5;
            }
            edx = edx + 1u;
L_10227ce6: ;
    E_10227ce6: ;
            ebx = xi_ld32(pnx_sp0 + (-24));
        }
    E_10227cea: ;
        if (edx != edi)
        {
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
        else
        {
    E_10227cee: ;
            xi_st8(XI_PTR(unsigned char *, ebp), (uint8_t)(0u));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
    }
    E_10227cf2: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 0x10u));
    if ((int32_t)(ebp + loc_10 + 1u) < 32)
    {
        ecx = loc_14 + 0x10u;
        edx = ebp + loc_10 + 1u;
        ebp = ebp + 1u;
        loc_14 = loc_14 + 0x10u;
        goto L_10227cb8;
    }
    edx = ebp + loc_10 + 1u;
    E_10227d09: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint16_t)ebx));
    *out_eax = (uint16_t)ebx;
    t11 = KaListBox_SetListCnt(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint16_t)ebx, 0u, (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx);
    t12 = (*out_edx);
    if ((uint16_t)ebx == xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x374u)))
    {
        eax = t11;
        edx = t12;
        ebp = xi_ld32(pnx_sp0 + (-40));
    }
    else
    {
        eax = t11;
        edx = t12;
        ebp = xi_ld32(pnx_sp0 + (-40));
    E_10227d24: ;
        *out_eax = eax;
        *out_edx = edx;
        t13 = (KaMenuBuff_ResetHelp(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_edx), pnx_callee_eax);
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
    E_10227d2b: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x374u), (uint16_t)((uint16_t)ebx));
    if ((uint16_t)ebx != 0u)
    {
        ebx = xi_ld32(pnx_sp0 + (-36));
        goto L_10227d61;
    }
    ebx = xi_ld32(pnx_sp0 + (-36));
    E_10227d38: ;
    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t15));
    *out_eax = eax;
    *out_edx = edx;
    t16 = CTkMenuMng_IsCurrentWindow(XI_CAST(unsigned char *, 0x10621838u), t15);
    t17 = (*out_edx);
    if ((uint8_t)t16 != 1u)
    {
        eax = t16;
        edx = t17;
        goto L_10227e80;
    }
    eax = t16;
    edx = t17;
    E_10227d4e: ;
    *out_eax = eax;
    *out_edx = edx;
    t18 = CTkInputCtrl_ResetAllFlg(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1057876cu))), (*out_eax), (pnx_sp0_src - 0x24u), out_edx);
    t19 = (*out_edx);
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = ebp;
    *out_edx = t19;
    return t18;
L_10227c7b: ;
    E_10227c7b: ;
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)(self) + 0x2f0u), (uint32_t)(0x7fffffffu));
    goto L_10227c86;
L_10227d61: ;
    E_10227d61: ;
    t20 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t20));
    *out_eax = eax;
    *out_edx = t20;
    t21 = CTkMenuMng_IsCurrentWindow(XI_CAST(unsigned char *, 0x10621838u), t20);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if ((uint8_t)t21 == 0u)
    {
        eax = t21;
        ecx = t22;
        edx = t23;
    }
    else
    {
        ecx = t22;
        edx = t23;
    E_10227d77: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) <= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    E_10227d82: ;
            if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x376u)) != 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x376u));
            }
            else
            {
    E_10227d90: ;
                if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u)) * 2u + 0x290u)) == 0xffffu)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
    E_10227da3: ;
                    t24 = xi_ld16(XI_PTR(unsigned char *, eax * 2u + (uint32_t)(uintptr_t)(self) + 0x290u));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(t24));
                    *out_ebx = ebx;
                    *out_edx = edx;
                    t25 = KaMenuBuff_do_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t24, eax, (*out_edx), (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx);
                    t26 = (*out_ecx);
                    t27 = (*out_edx);
                    if ((int32_t)t25 < 0)
                    {
                        eax = t25;
                        ecx = t26;
                        edx = t27;
                    }
                    else
                    {
                        eax = t25;
                        edx = t27;
                        edi = t25;
    E_10227dbb: ;
                        *out_eax = eax;
                        *out_edx = edx;
                        { pnx_callee_eax = (*out_eax); t28 = (KaBuffData_ctor((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
                        t29 = (*out_edx);
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
                        *out_edx = t29;
                        { pnx_callee_eax = (*out_eax); t30 = (KaMenuBuff_LBoxOnDrawCalc_call_helper_helper(edi * 0x10u + (uint32_t)(uintptr_t)(self) + 0x68u, &pnx_callee_eax, out_edx), pnx_callee_eax); }
                        t31 = (*out_edx);
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(t30));
                        { *out_ecx = (XI_GLOBAL(uint32_t, 0x105781f8u)); CTkHelp_SetHelpString((*out_eax), (pnx_sp0_src - 0x2cu), t30, 2u, out_ecx, out_edx); }
                        t32 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u)) * 2u + 0x290u));
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(t32));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
                        *out_eax = t32;
                        t33 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
                        t34 = (KaMenuBuff_LBoxOnDrawCalc_step_forward_to_XiString_c_str_stub_c(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106671b4u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), t32, t33, (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_edx), pnx_callee_eax);
                        t35 = (*out_edx);
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
                        *out_edx = t35;
                        { pnx_callee_eax = (*out_eax); t36 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), &pnx_callee_eax), pnx_callee_eax); }
                        t37 = (*out_edx);
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(t36));
                        *out_edx = t37;
                        t38 = TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t36, 2u, (*out_eax), (*out_edx), (*out_esi), (pnx_sp0_src - 0x2cu), out_edx);
                        t39 = (*out_edx);
                        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x376u), (uint8_t)(1u));
                        { *out_edx = t39; pnx_callee_esi = (*out_esi); t40 = XiString_dtor((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (*out_eax), (pnx_sp0_src - 0x24u), out_ecx, out_edx, &pnx_callee_esi); }
                        t41 = (*out_ecx);
                        t42 = (*out_edx);
                        eax = t40;
                        ecx = t41;
                        edx = t42;
                    }
                }
            }
        }
    }
    E_10227e23: ;
    d43 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28cu));
    if ((xi_fsw(d43, (double)(XI_GLOBAL(float, 0x10329ce0u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d43, (double)(XI_GLOBAL(float, 0x10329ce0u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10227e46: ;
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28cu));
    }
    else
    {
        eax = xi_fsw(d43, (double)(XI_GLOBAL(float, 0x10329ce0u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    E_10227e38: ;
        x0 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10331380u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28cu)));
    }
    E_10227e4c: ;
    d44 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032a3e0u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x288u), (float)((float)d44));
    *out_edx = edx;
    t45 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t46 = (*out_edx);
    d47 = xi_fpop(pnx_st, pnx_top);
    d48 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28cu)) - d47);
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28cu), (float)((float)d48));
    if (!(d48 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (t45 & 0xffff0000u) | (uint16_t)xi_fsw(d48, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        edx = t46;
    }
    else
    {
        eax = (t45 & 0xffff0000u) | (uint16_t)xi_fsw(d48, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        edx = t46;
    E_10227e76: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28cu), (uint32_t)(0x42200000u));
    }
L_10227e80: ;
    E_10227e80: ;
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
}
