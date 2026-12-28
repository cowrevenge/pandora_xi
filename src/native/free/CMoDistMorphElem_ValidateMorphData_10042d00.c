/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10042d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoDistMorphElem_ValidateMorphData_10042d00.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "CMoD3mLightmapElem_do_PopRenderTargetDefault_1006a0e0.h"
#include "CMoDistMorphElem_do_Insert_1006ae30.h"
#include "CMoVuElem_Draw_10043f40.h"
#include "DynVB_Lock_10044130.h"
#include "DynVB_Reserve_10044010.h"
#include "DynVB_Unlock_100441a0.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "fn_103134c6_103134c6.h"
#include "forward_to_CDx_PushRenderTarget_stub_1006a060.h"

uint32_t CMoDistMorphElem_ValidateMorphData(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
double d1;
    double d11;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d22;
    double d23;
    double d31;
    double d36;
    double d41;
    double d45;
    double d50;
    double d55;
    double d59;
    double d64;
    uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    double loc_c_f;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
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
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10042d49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10042d49;
    case 0x10042d61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10042d61;
    case 0x10042d86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10042d86;
    case 0x10042dc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_c_f = xi_ldf32(pnx_sp0 + (-12)); goto E_10042dc0;
    case 0x10042dd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_c_f = xi_ldf32(pnx_sp0 + (-12)); goto E_10042dd5;
    case 0x10042df7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_c_f = xi_ldf32(pnx_sp0 + (-12)); goto E_10042df7;
    case 0x10042dfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_c_f = xi_ldf32(pnx_sp0 + (-12)); goto E_10042dfa;
    case 0x10042e1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_c_f = xi_ldf32(pnx_sp0 + (-12)); goto E_10042e1c;
    case 0x10042e30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_c_f = xi_ldf32(pnx_sp0 + (-12)); goto E_10042e30;
    case 0x10042e3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10042e3d;
    case 0x10042e48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10042e48;
    case 0x10042e5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10042e5a;
    case 0x10042e7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10042e7c;
    case 0x10042e9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10042e9e;
    case 0x10042ec0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10042ec0;
    case 0x10042ee2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10042ee2;
    case 0x10042f04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10042f04;
    case 0x10042f26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10042f26;
    case 0x10042f48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10042f48;
    case 0x10042f9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10042f9e;
    case 0x10042fbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10042fba;
    case 0x10042fd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10042fd1;
    case 0x10042fdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10042fdf;
    case 0x10042ff3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10042ff3;
    case 0x10042ffdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10042ffd;
    case 0x10043000u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10043000;
    case 0x10043014u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10043014;
    case 0x10043027u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10043027;
    case 0x10043034u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10043034;
    case 0x1004304bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1004304b;
    case 0x10043062u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10043062;
    case 0x10043085u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10043085;
    case 0x10043090u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_c_f = xi_ldf32(pnx_sp0 + (-12)); goto E_10043090;
    default: break;
    }
E_10042d00:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    d1 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3524));
    xi_stf32(pnx_sp0 + (-32), (float)((float)d1));
    d2 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3520));
    xi_stf32(pnx_sp0 + (-36), (float)((float)d2));
    t3 = (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xb10u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t3));
    t4 = arg_0xc;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t4));
    t5 = arg_0x8;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t6 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (132))), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(cow_f2bits(d2)), (uint32_t)(uintptr_t)(cow_f2bits(d1)));
    t7 = (*out_edx);
    edx = t7;
    esi = t5;
E_10042d49:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xbf000000u));
    *out_eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    *out_edx = edx;
    t8 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t9 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t8) + (3528)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_10042d61:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xbf000000u));
    d11 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (8)) - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d11));
    *out_eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    *out_edx = edx;
    t12 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t13 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t12) + (3528)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_10042d86:
    d15 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (12)) - (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d15));
    d16 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) - (double)xi_ldf32(pnx_sp0 + (-16)));
    arg_0xc = xi_as_u32((float)((float)d16));
    d17 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) - (double)(float)d15);
    arg_0x8 = (float)((float)d17);
    d18 = (double)xi_as_f32(arg_0xc);
    if (d18 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d18, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_10043090;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d18, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    loc_c_f = (double)(float)d15;
E_10042dc0:
    d19 = (double)arg_0x8;
    if (d19 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d19, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_10043090;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d19, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10042dd5:
    d20 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)xi_as_f32(arg_0xc));
    arg_0xc = xi_as_u32((float)((float)d20));
    d21 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)arg_0x8);
    arg_0x8 = (float)((float)d21);
    if ((int32_t)esi > 0)
    {
E_10042df7:
        eax = arg1 + 0x20u;
L_10042dfa: ;
E_10042dfa:
        d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-4)) - (double)xi_ldf32(pnx_sp0 + (-16))) * (double)xi_as_f32(arg_0xc));
        xi_stf32(XI_PTR(unsigned char *, eax) + (-4), (float)((float)d22));
        d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) - (double)xi_ldf32(pnx_sp0 + (-12))) * (double)arg_0x8);
        xi_stf32(XI_PTR(unsigned char *, eax) + (0), (float)((float)d23));
        if (esi != 1u)
        {
            eax = eax + 0x24u;
            esi = esi - 1u;
            loc_c_f = (double)xi_ldf32(pnx_sp0 + (-12));
            goto L_10042dfa;
        }
        eax = eax + 0x24u;
        loc_c_f = (double)xi_ldf32(pnx_sp0 + (-12));
    }
E_10042e1c:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (404)) == 0u) goto L_10043090;
    ebx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (404));
E_10042e30:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t24 = (DynVB_Reserve(XI_CAST(unsigned char *, (*out_ecx)), 4u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
E_10042e3d:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t26 = DynVB_Lock(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bba8u))), eax, ebx, in_edi, esi, ebx, in_edi, esi, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
E_10042e48:
    *out_eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    t28 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t29 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t28) + (3528)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    esi = eax;
    eax = t29;
E_10042e5a:
    t30 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    arg_0xc = (uint32_t)(t30);
    d31 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) / (double)(int32_t)arg_0xc);
    xi_stf32(XI_PTR(unsigned char *, esi) + (20), (float)((float)d31));
    *out_eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    *out_edx = t30;
    t32 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t33 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t32) + (3528)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
E_10042e7c:
    t35 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    arg_0xc = (uint32_t)(t35);
    d36 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) / (double)(int32_t)arg_0xc);
    xi_stf32(XI_PTR(unsigned char *, esi) + (24), (float)((float)d36));
    *out_eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    *out_edx = edx;
    t37 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t38 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t37) + (3528)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_10042e9e:
    t40 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    arg_0xc = (uint32_t)(t40);
    d41 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) / (double)(int32_t)arg_0xc);
    xi_stf32(XI_PTR(unsigned char *, esi) + (48), (float)((float)d41));
    *out_eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    t42 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t43 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t42) + (3528)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t43;
E_10042ec0:
    t44 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    arg_0xc = (uint32_t)(t44);
    d45 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) / (double)(int32_t)arg_0xc);
    xi_stf32(XI_PTR(unsigned char *, esi) + (52), (float)((float)d45));
    *out_eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    *out_edx = t44;
    t46 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t47 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t46) + (3528)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t48 = (*out_edx);
    eax = t47;
    edx = t48;
E_10042ee2:
    t49 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    arg_0xc = (uint32_t)(t49);
    d50 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) / (double)(int32_t)arg_0xc);
    xi_stf32(XI_PTR(unsigned char *, esi) + (76), (float)((float)d50));
    *out_eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    *out_edx = edx;
    t51 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t52 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t51) + (3528)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t53 = (*out_edx);
    eax = t52;
    edx = t53;
E_10042f04:
    t54 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    arg_0xc = (uint32_t)(t54);
    d55 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) / (double)(int32_t)arg_0xc);
    xi_stf32(XI_PTR(unsigned char *, esi) + (80), (float)((float)d55));
    *out_eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    t56 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t57 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t56) + (3528)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t57;
E_10042f26:
    t58 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    arg_0xc = (uint32_t)(t58);
    d59 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) / (double)(int32_t)arg_0xc);
    xi_stf32(XI_PTR(unsigned char *, esi) + (104), (float)((float)d59));
    *out_eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    *out_edx = t58;
    t60 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t61 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t60) + (3528)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t62 = (*out_edx);
    eax = t61;
    edx = t62;
E_10042f48:
    t63 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    arg_0xc = (uint32_t)(t63);
    d64 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) / (double)(int32_t)arg_0xc);
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0x43800000u));
    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (40), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, esi) + (56), (uint32_t)(0u));
    xi_stf32(XI_PTR(unsigned char *, esi) + (108), (float)((float)d64));
    xi_st32(XI_PTR(unsigned char *, esi) + (60), (uint32_t)(0x43800000u));
    xi_st32(XI_PTR(unsigned char *, esi) + (64), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (68), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, esi) + (84), (uint32_t)(0x43800000u));
    xi_st32(XI_PTR(unsigned char *, esi) + (88), (uint32_t)(0x43800000u));
    xi_st32(XI_PTR(unsigned char *, esi) + (92), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (96), (uint32_t)(0x3f800000u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    (DynVB_Unlock(XI_CAST(unsigned char *, (*out_ecx))), 0u);
E_10042f9e:
    t65 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bb88u))) + (12));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t65));
    t66 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bb88u))) + (8));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t66));
    t67 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bb88u))) + (4));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t67));
    *out_ebx = ebx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    (forward_to_CDx_PushRenderTarget_stub((XI_GLOBAL(uint32_t, 0x1047bfa8u)), (pnx_esp - 0x10u), t67, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10042fba:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    t68 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t68));
    *out_eax = t68;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t68) + (0));
    t69 = xi_ld32(XI_PTR(unsigned char *, t68) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t70 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t69) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047bfa8u))), (uint32_t)(uintptr_t)(t68), 0u, (uint32_t)(uintptr_t)(ebx));
    t71 = (*out_edx);
    eax = t70;
    edx = t71;
E_10042fd1:
    if ((XI_GLOBAL(uint8_t, 0x1047bb41u)) & 1u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bb41u));
    }
    else
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bb41u));
E_10042fdf:
        XI_GLOBAL(uint8_t, 0x1047bb41u) = (uint8_t)((uint8_t)(eax | 1u));
;
        *out_eax = eax;
        *out_edx = (edx & 0xffffff00u) | (uint8_t)(eax | 1u);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        t72 = (MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047bb5cu)), 0u);
        t73 = (*out_ecx);
        t74 = (*out_edx);
        eax = t72;
        ecx = t73;
        edx = t74;
E_10042ff3:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x100430a0u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        t75 = fn_103134c6(0x100430a0u, eax, edx, eax, ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t76 = (*out_edx);
        eax = t75;
        edx = t76;
E_10042ffd: ;
    }
E_10043000:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103531c0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1035322cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t77 = (CMoDistMorphElem_do_Insert(0u, XI_CAST(unsigned char *, 0x1047bb5cu), 0x1035322cu, 0x103531c0u, in_edi, edx, esi, in_ebp, ebx, in_edi, esi, (pnx_esp - 0xcu), 0x1035322cu, 0x103531c0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t78 = (*out_edx);
    eax = t77;
    edx = t78;
E_10043014:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t79 = (CMoVuElem_Draw(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bba8u))), 0u, 2u, 5u, 0u, ebx, (pnx_esp - 0x18u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t80 = (*out_edx);
    eax = t79;
    edx = t80;
E_10043027:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    CMoD3mLightmapElem_do_PopRenderTargetDefault(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))), 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t81 = (*out_edx);
    edx = t81;
E_10043034:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1bu));
    t82 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t82));
    t83 = xi_ld32(XI_PTR(unsigned char *, t82) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t83) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t83), (uint32_t)(uintptr_t)(t82), 0x1bu, 1u);
    t84 = (*out_ecx);
    ecx = t84;
E_1004304b:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(7u));
    t85 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t85));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t85) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t85), 7u, 1u);
E_10043062:
    t86 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bb88u))) + (4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t86));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg4));
    t87 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t87));
    *out_eax = t87;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t88 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772))) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772))) + (0))), (uint32_t)(uintptr_t)(t87), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(t86));
    eax = t88;
E_10043085:
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    return (eax & 0xffffff00u) | 1u;
L_10043090: ;
E_10043090:
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    return eax & 0xffffff00u;
    return eax;
}
