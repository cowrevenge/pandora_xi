/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003ebf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "flare_draw_pieces_1003ebf0.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "CMoDistMorphElem_do_Insert_1006ae30.h"
#include "CMoVuElem_Draw_10043f40.h"
#include "DynVB_Lock_10044130.h"
#include "DynVB_Reserve_10044010.h"
#include "DynVB_Unlock_100441a0.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "StateBlockHolder_ApplyRenderStates_1006af00.h"
#include "fn_103134c6_103134c6.h"
#include "texture_find_by_name_10075690.h"

void flare_draw_pieces(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, float arg_0x8, float arg_0xc, uint32_t arg_0x10, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x44u;
double d13;
    double d19;
    double d20;
    double d22;
    double d23;
    double d25;
    double d3;
    double d6;
    double d9;
    uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    double loc_18_f;
    double loc_20_f;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t21;
    uint32_t t24;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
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
    uint32_t t7;
    uint32_t t8;
    ;
;
    switch (pnx_entry)
    {
    case 0x1003ec10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_1003ec10;
    case 0x1003ec3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_1003ec3b;
    case 0x1003ec58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_1003ec58;
    case 0x1003ec70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_1003ec70;
    case 0x1003ec78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_1003ec78;
    case 0x1003ec8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_1003ec8b;
    case 0x1003ec92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_1003ec92;
    case 0x1003ecc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_1003ecc2;
    case 0x1003ecd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_1003ecd7;
    case 0x1003ecdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_1003ecdc;
    case 0x1003ed32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003ed32;
    case 0x1003ed36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_1003ed36;
    case 0x1003ed4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_1003ed4d;
    case 0x1003ed4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_1003ed4f;
    case 0x1003ed5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003ed5a;
    case 0x1003ed61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003ed61;
    case 0x1003ed7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003ed7c;
    case 0x1003ed91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1003ed91;
    case 0x1003ed9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1003ed9d;
    case 0x1003edb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003edb1;
    case 0x1003edbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1003edbb;
    case 0x1003edbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1003edbe;
    case 0x1003edd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1003edd2;
    case 0x1003edecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1003edec;
    case 0x1003edf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1003edf8;
    case 0x1003ee0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003ee0c;
    case 0x1003ee16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1003ee16;
    case 0x1003ee19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1003ee19;
    case 0x1003ee28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1003ee28;
    default: break;
    }
E_1003ebf0:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
    t1 = (uint32_t)(int8_t)xi_ld8(self + (54)) * 6u;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t1));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

    (DynVB_Reserve(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bba8u))), t1, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t2 = (*out_edx);
    edx = t2;
E_1003ec10:
    d3 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x10) - (double)arg_0x8);
    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d3));
    t4 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3528));
    d6 = xi_fr(pnx_fcw, (double)arg_0x14 - (double)arg_0xc);
    arg_0x14 = (float)((float)d6);
    *out_eax = t4;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

    t7 = (CAcc_fn_10009e00(t5, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_1003ec3b:
    d9 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (8)) * (double)(XI_GLOBAL(float, 0x1032a9f0u)));
    xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d9));
    *out_eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    *out_edx = edx;
    t10 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

    t11 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t10) + (3528)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_1003ec58:
    d13 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (12)) * (double)(XI_GLOBAL(float, 0x1032a9f0u)));
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d13));
    *out_eax = eax;
    *out_edx = edx;
    t14 = (XI_GLOBAL(uint32_t, 0x1047bba8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

    t15 = DynVB_Lock(0u, XI_CAST(unsigned char *, t14), eax, ebx, edi, esi, ebx, edi, esi, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_1003ec70:
    if (eax == 0u)
    {
        ebx = in_ebx;
        edi = in_edi;
    }
    else
    {
E_1003ec78:
        t18 = xi_ld8(self + (53));
        arg_0x10 = (uint32_t)(0u);
        if ((int8_t)t18 <= 0)
        {
            ebx = in_ebx;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edi = in_edi;
        }
        else
        {
E_1003ec8b:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x48u);
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            loc_34 = in_ebx;
            loc_38 = in_edi;
L_1003ec92: ;
E_1003ec92:
            d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (4))) + (double)arg_0x8);
            xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d19));
            d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x14 * (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (4))) + (double)arg_0xc);
            xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d20));
            if ((int32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp) + (2)) * 6u) <= 0)
            {
                ecx = ebp + 0x14u;
                goto L_1003ed36;
            }
            ecx = ebp + 0x14u;
            edi = 0u;
            loc_20_f = (double)(float)d19;
            loc_18_f = (double)(float)d20;
L_1003ecc2: ;
E_1003ecc2:
            if (xi_ld8(XI_PTR(unsigned char *, ecx) + (15)) * arg_0x4 >> 8u <= 0xffu)
            {
                edx = xi_ld8(XI_PTR(unsigned char *, ecx) + (15)) * arg_0x4 >> 8u;
            }
            else
            {
E_1003ecd7:
                edx = 0xffu;
            }
E_1003ecdc:
            t21 = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
            d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-36)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) + loc_20_f);
            xi_stf32(XI_PTR(unsigned char *, eax) + (0), (float)((float)d22));
            d23 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-28)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)));
            xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(0x3f800000u));
            t24 = (t21 & 0xffffffu) | edx << 0x18u;
            xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(t24));
            d25 = xi_fr(pnx_fcw, d23 + (double)xi_ldf32(pnx_sp0 + (-24)));
            xi_stf32(XI_PTR(unsigned char *, eax) + (4), (float)((float)d25));
            t26 = xi_ld32(XI_PTR(unsigned char *, ecx) + (16));
            xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(t26));
            t27 = xi_ld32(XI_PTR(unsigned char *, ecx) + (20));
            xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(t27));
            if ((int32_t)(edi + 1u) < (int32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp) + (2)) * 6u))
            {
                eax = eax + 0x1cu;
                ecx = ecx + 0x18u;
                edi = edi + 1u;
                loc_34 = xi_ld32(pnx_sp0 + (-52));
                loc_38 = xi_ld32(pnx_sp0 + (-56));
                loc_20_f = (double)xi_ldf32(pnx_sp0 + (-32));
                loc_18_f = (double)xi_ldf32(pnx_sp0 + (-24));
                goto L_1003ecc2;
            }
            eax = eax + 0x1cu;
            ecx = ecx + 0x18u;
E_1003ed32:
            esi = xi_ld32(pnx_sp0 + (-20));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
L_1003ed36: ;
E_1003ed36:
            t28 = arg_0x10 + 1u;
            t29 = xi_ld8(XI_PTR(unsigned char *, esi) + (53));
            t30 = arg_0x10;
            arg_0x10 = (uint32_t)(t28);
            if ((int32_t)(t30 + 1u) < (int8_t)t29)
            {
                ebp = ecx;
                goto L_1003ec92;
            }
            edx = (uint32_t)(int8_t)t29;
E_1003ed4d:
            ebx = loc_34;
            edi = loc_38;
        }
E_1003ed4f:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

        (DynVB_Unlock(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bba8u)))), 0u);
        t31 = (*out_edx);
        edx = t31;
E_1003ed5a:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (68)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
E_1003ed61:
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
            t32 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t32));
            t33 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t33));
            t34 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t34));
            edx = t34;
        }
E_1003ed7c:
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

        t35 = (texture_find_by_name(XI_CAST(unsigned char *, esi + 0x38u), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, 0u, 0u, eax, edi, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t36 = (*out_ecx);
        t37 = (*out_edx);
        eax = t35;
        ecx = t36;
        edx = t37;
E_1003ed91:
        if ((XI_GLOBAL(uint8_t, 0x1047b9c5u)) & 1u)
        {
            eax = (eax & 0xffffff00u) | 1u;
        }
        else
        {
            eax = (eax & 0xffffff00u) | 1u;
            ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047b9c5u));
E_1003ed9d:
            XI_GLOBAL(uint8_t, 0x1047b9c5u) = (uint8_t)((uint8_t)(ecx | eax));
;
            *out_eax = eax;
            *out_edx = (edx & 0xffffff00u) | (uint8_t)(ecx | eax);
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

            t38 = (MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047b9acu)), 0u);
            t39 = (*out_ecx);
            t40 = (*out_edx);
            eax = t38;
            ecx = t39;
            edx = t40;
E_1003edb1:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x1003ee40u));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

            t41 = fn_103134c6(0x1003ee40u, eax, edx, eax, ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t42 = (*out_edx);
            eax = t41;
            edx = t42;
E_1003edbb: ;
        }
E_1003edbe:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103520a8u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x10352180u));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

        t43 = (CMoDistMorphElem_do_Insert(0u, XI_CAST(unsigned char *, 0x1047b9acu), 0x10352180u, 0x103520a8u, edi, edx, esi, ebp, ebx, edi, esi, (pnx_esp - 0xcu), 0x10352180u, 0x103520a8u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t44 = (*out_edx);
        eax = t43;
        edx = t44;
E_1003edd2:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(4u));
        t45 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (54)) * 2u;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t45));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        t46 = (XI_GLOBAL(uint32_t, 0x1047bba8u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

        t47 = (CMoVuElem_Draw(XI_CAST(unsigned char *, t46), 0u, 0u, t45, 4u, ebx, (pnx_esp - 0x18u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t48 = (*out_ecx);
        t49 = (*out_edx);
        eax = t47;
        ecx = t48;
        edx = t49;
E_1003edec:
        if (((XI_GLOBAL(uint8_t, 0x1047b9c5u)) & 2u) != 0u)
        {
            eax = (eax & 0xffffff00u) | 2u;
        }
        else
        {
            eax = (eax & 0xffffff00u) | 2u;
            ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047b9c5u));
E_1003edf8:
            XI_GLOBAL(uint8_t, 0x1047b9c5u) = (uint8_t)((uint8_t)(ecx | eax));
;
            *out_eax = eax;
            *out_edx = (edx & 0xffffff00u) | (uint8_t)(ecx | eax);
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

            t50 = (MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047b9a0u)), 0u);
            t51 = (*out_ecx);
            t52 = (*out_edx);
            eax = t50;
            ecx = t51;
            edx = t52;
E_1003ee0c:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x1003ee30u));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

            t53 = fn_103134c6(0x1003ee30u, eax, edx, eax, ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t54 = (*out_edx);
            eax = t53;
            edx = t54;
E_1003ee16: ;
        }
E_1003ee19:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103521d0u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

        (StateBlockHolder_ApplyRenderStates(0u, XI_CAST(unsigned char *, 0x1047b9a0u), 0x103521d0u, ebx, edi, edx, esi, ebx, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    }
E_1003ee28:
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-44));
    return;
}
