/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a2550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsnPlanarShadowDraw_102a2550.h"
#include "PackVec4_10274d60.h"
#include "SqPlanarShadow_do_SetCurrentIndex_1028f610.h"
#include "sqDrawableDraw_10285870.h"
#include "sqgxAlphaDstTest_102823d0.h"
#include "sqgxAmbient_102833a0.h"
#include "sqgxBlendMul_10283130.h"
#include "sqgxBlendOff_10283240.h"
#include "sqgxColor_10283350.h"
#include "sqgxContext_SelectShaderMode_10284b40.h"
#include "sqgxMatrixShape_10283e20.h"
#include "sqgxPassAdd_10283f90.h"
#include "sqgxTextureSet_10281c40.h"
#include "sqgxTextureStencilClear_10282030.h"
#include "sqgxZMask_10282490.h"
#include "sqgxZTest_10282370.h"

void sqsnPlanarShadowDraw(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x44u;
double d1;
    double d12;
    double d13;
    double d14;
    double d35;
    double d56;
    uint32_t eax = (*out_eax);
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_14;
    uint32_t t10;
    uint32_t t11;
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
    case 0x102a256cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); goto E_102a256c;
    case 0x102a2618u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_102a2618;
    case 0x102a2634u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_102a2634;
    case 0x102a2665u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_102a2665;
    case 0x102a2666u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_102a2666;
    case 0x102a2697u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_102a2697;
    case 0x102a26d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_102a26d2;
    case 0x102a26deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_102a26de;
    case 0x102a26dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_102a26df;
    case 0x102a26f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_102a26f8;
    case 0x102a2707u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_102a2707;
    case 0x102a2714u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_102a2714;
    case 0x102a273au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102a273a;
    default: break;
    }
E_102a2550:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (56));
    if (d1 < (double)(XI_GLOBAL(float, 0x1032961cu)))
    {
        ebp = in_ebp;
        esi = in_esi;
        loc_14 = in_ebx;
    }
    else
    {
        ebx = arg_0x4;
E_102a256c:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (64)) + arg_0x8 * 0x30u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t2));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
        *out_eax = t2;
        *out_ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (36));
        *out_edx = t2 * 3u;
        t3 = xi_ld32(XI_PTR(unsigned char *, ebx) + (36));
        t4 = xi_ld32(XI_PTR(unsigned char *, ebx) + (64));
        t5 = arg_0x8;
        t6 = xi_ld32(XI_PTR(unsigned char *, t2 * 0xcu + xi_ld32(XI_PTR(unsigned char *, ebx) + (36))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        t7 = (SqPlanarShadow_do_SetCurrentIndex(ebx, 1u, 1u, t2, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
        *out_ecx = t8;
        pnx_esp = pnx_sp0_src - 0x28u;
        t10 = (sqgxTextureSet(0xffffffffu), 0u);
        t11 = (*out_ecx);
        d12 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, t6) + (28)));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3f800000u));
        xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d12));
        d13 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, t6) + (24)));
        xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d13));
        d14 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, t6) + (20)));
        xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)d14));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        *out_ecx = t11;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        t15 = (PackVec4((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), cow_f2bits((double)(float)d14), cow_f2bits((double)(float)d13), cow_f2bits((double)(float)d12), 0x3f800000u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f800000u));
        *out_ecx = t16;
        *out_edx = t17;
        pnx_esp = pnx_sp0_src - 0x30u;
        t18 = (sqgxAmbient(0x3f800000u), 0u);
        t19 = (*out_ecx);
        t20 = (*out_edx);
        *out_ecx = t19;
        pnx_esp = pnx_sp0_src - 0x34u;
        *out_eax = (sqgxBlendMul((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
        *out_ecx = t21;
        *out_edx = t22;
        t23 = (sqgxColor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)))), 0u);
        t24 = (*out_ecx);
        t25 = (*out_edx);
        xi_st32(pnx_sp0 + (-60), (uint32_t)(4u));
        *out_ecx = t24;
        *out_edx = t25;
        pnx_esp = pnx_sp0_src - 0x38u;
        t26 = (sqgxPassAdd(4u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t27 = (*out_ecx);
        t28 = (*out_edx);
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
        pnx_esp = pnx_sp0_src - 0x34u;
        t29 = sqgxZMask(0u, XI_CAST(unsigned char *, t27), 0u, (*out_eax), esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi);
        t30 = (*out_ecx);
        t31 = (*out_edx);
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
        *out_ecx = t30;
        pnx_esp = pnx_sp0_src - 0x40u;
        t32 = (sqgxZTest(0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t33 = (*out_ecx);
        t34 = (*out_edx);
        d35 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (56));
        if ((xi_fsw(d35, (XI_GLOBAL(double, 0x10340b98u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            ecx = t33;
            ebp = t4 + t5 * 0x30u;
        }
        else
        {
            edx = t34;
            ebp = t4 + t5 * 0x30u;
E_102a2618:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x34u));
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
            *out_eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
            *out_edx = edx;
            t36 = (XI_GLOBAL(uint32_t, 0x1066941cu));
            t37 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
            t38 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t37) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t37), (uint32_t)(uintptr_t)(t36), 0x34u, 1u);
            t39 = (*out_ecx);
            t40 = (*out_edx);
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
            *out_ecx = t39;
            *out_eax = (sqgxTextureStencilClear(0u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t41 = (*out_ecx);
            ecx = t41;
        }
E_102a2634:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(7u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x37u));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
        t42 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t42) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0x37u, 7u);
        t43 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x38u));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
        t44 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t44) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t44), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0x38u, 3u);
        t45 = (*out_ecx);
        t46 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
        arg_0x4 = (uint32_t)(0u);
        if ((int32_t)t46 <= 0)
        {
            eax = t46;
            ecx = t45;
            edx = 0u;
        }
        else
        {
E_102a2665:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
            edx = 0u;
L_102a2666: ;
E_102a2666:
            t47 = xi_ld32(XI_PTR(unsigned char *, edx * 4u + xi_ld32(XI_PTR(unsigned char *, ebp) + (8))));
            if (xi_ld8(XI_PTR(unsigned char *, (t47 & 0x7fffu) * 0x90u + xi_ld32(XI_PTR(unsigned char *, ((int32_t)t47 >> 0x10u) * 0x2cu + xi_ld32(XI_PTR(unsigned char *, ebx) + (72)) + 0x28u)) + 0x1du)) == 0u)
            {
                ecx = (xi_ld32(XI_PTR(unsigned char *, ebx) + (72)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (t47 & 0x7fffu) * 0x90u + xi_ld32(XI_PTR(unsigned char *, ((int32_t)t47 >> 0x10u) * 0x2cu + xi_ld32(XI_PTR(unsigned char *, ebx) + (72)) + 0x28u)) + 0x1du));
            }
            else
            {
                eax = (t47 & 0x7fffu) * 0x90u + xi_ld32(XI_PTR(unsigned char *, ((int32_t)t47 >> 0x10u) * 0x2cu + xi_ld32(XI_PTR(unsigned char *, ebx) + (72)) + 0x28u));
                esi = (uint32_t)((int32_t)t47 >> 0x10u) * 0x2cu;
                edi = (t47 & 0x7fffu) * 0x90u;
E_102a2697:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80000000u));
                t48 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                arg_0x8 = (uint32_t)(t48);
                pnx_esp = pnx_sp0_src - 0x20u;
                *out_eax = (sqgxContext_SelectShaderMode(0x80000000u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t49 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, ebx) + (72)) + 0x28u)) + 4u));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t49));
                *out_eax = t49;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, ebx) + (72)) + 0x28u));
                t50 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, ebx) + (72)) + 0x28u));
                t51 = (sqgxMatrixShape(t49, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t52 = (*out_edx);
                xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
                t53 = arg_0x8;
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t53));
                *out_ecx = t53;
                pnx_esp = pnx_sp0_src - 0x28u;
                *out_eax = (sqDrawableDraw(XI_CAST(unsigned char *, t53), eax, ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
                t54 = (*out_ecx);
                ecx = t54;
                edx = arg_0x4;
            }
E_102a26d2:
            t55 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
            arg_0x4 = (uint32_t)(edx + 1u);
            if ((int32_t)(edx + 1u) < (int32_t)t55)
            {
                edx = edx + 1u;
                goto L_102a2666;
            }
            eax = t55;
            edx = edx + 1u;
E_102a26de: ;
        }
E_102a26df:
        d56 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (56));
        if ((xi_fsw(d56, (XI_GLOBAL(double, 0x10340b98u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
            ebp = xi_ld32(pnx_sp0 + (-24));
            esi = xi_ld32(pnx_sp0 + (-28));
E_102a2707:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(8u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0x38u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
            *out_eax = eax;
            *out_edx = edx;
            t61 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = pnx_sp0_src - 0x14u;
            t62 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t61) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t61), (uint32_t)(uintptr_t)(eax), 0x38u, 8u);
            t63 = (*out_ecx);
            t64 = (*out_edx);
            eax = t62;
            ecx = t63;
            edx = t64;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
            ebp = xi_ld32(pnx_sp0 + (-24));
            esi = xi_ld32(pnx_sp0 + (-28));
E_102a26f8:
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0x34u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            t57 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = pnx_sp0_src - 0x14u;
            t58 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t57) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0x34u, 0u);
            t59 = (*out_ecx);
            t60 = (*out_edx);
            eax = t58;
            ecx = t59;
            edx = t60;
        }
E_102a2714:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        t65 = (sqgxAlphaDstTest(0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t66 = (*out_ecx);
        t67 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0xfffffffcu));
        *out_ecx = t66;
        *out_edx = t67;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        t68 = (sqgxPassAdd(0xfffffffcu, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t69 = (*out_ecx);
        t70 = (*out_edx);
        *out_ecx = t69;
        pnx_esp = pnx_sp0_src - 0x20u;
        t71 = (sqgxBlendOff((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t72 = (*out_ecx);
        t73 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        pnx_esp = pnx_sp0_src - 0x18u;
        t74 = sqgxZMask(0u, XI_CAST(unsigned char *, t72), 1u, (*out_eax), esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi);
        t75 = (*out_ecx);
        t76 = (*out_edx);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
        pnx_esp = pnx_sp0_src - 0x24u;
        *out_eax = (sqgxZTest(1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
E_102a273a:
    *out_ebx = loc_14;
    *out_esi = esi;
    *out_edi = in_edi;
    *out_ebp = ebp;
    return;
}
