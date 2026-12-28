/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006c530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Occlusion_DrawQuery_1006c530.h"
#include "CMoDistMorphElem_do_Insert_1006ae30.h"
#include "Gfx_CalcFVFStride_1006a560.h"
#include "KO_MapLocation_fn_10009ea0_10009ea0.h"
#include "KO_MapLocation_fn_10009ee0_10009ee0.h"
#include "KO_MapLocation_fn_1000a200_1000a200.h"
#include "KO_MapLocation_fn_1000a230_1000a230.h"
#include "KO_MapLocation_fn_1000a390_1000a390.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "fn_103134c6_103134c6.h"

void Occlusion_DrawQuery(uint32_t pnx_entry, uint32_t arg4, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, float arg_0x14, float arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
double d18;
    double d20;
    double d22;
    double d23;
    double d24;
    double d26;
    double d28;
    double d29;
    double d30;
    double d32;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t19;
    uint32_t t2;
    uint32_t t21;
    uint32_t t25;
    uint32_t t27;
    uint32_t t3;
    uint32_t t31;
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
    switch (pnx_entry)
    {
    case 0x1006c699u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_1006c699;
    case 0x1006c6aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_1006c6ae;
    case 0x1006c6b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_1006c6b8;
    case 0x1006c6bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_1006c6bb;
    case 0x1006c6d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006c6d1;
    case 0x1006c6f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006c6f7;
    case 0x1006c70eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006c70e;
    case 0x1006c71bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006c71b;
    case 0x1006c72fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006c72f;
    case 0x1006c747u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006c747;
    case 0x1006c75eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006c75e;
    case 0x1006c76bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006c76b;
    case 0x1006c77fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006c77f;
    case 0x1006c794u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006c794;
    case 0x1006c7b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006c7b6;
    case 0x1006c7ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006c7ce;
    case 0x1006c7eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006c7ea;
    case 0x1006c7f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006c7f3;
    case 0x1006c808u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006c808;
    case 0x1006c812u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006c812;
    case 0x1006c815u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006c815;
    case 0x1006c829u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006c829;
    case 0x1006c843u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006c843;
    case 0x1006c853u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006c853;
    case 0x1006c867u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006c867;
    case 0x1006c87cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1006c87c;
    default: break;
    }
E_1006c530:
    t1 = arg_0x8;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    XI_GLOBAL(float, 0x10354068u) = (float)(double)(int32_t)t2;
;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    XI_GLOBAL(float, 0x1035406cu) = (float)(double)(int32_t)t3;
;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    XI_GLOBAL(float, 0x1035407cu) = (float)(double)(int32_t)t4;
;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    XI_GLOBAL(float, 0x10354080u) = (float)(double)(int32_t)t5;
;
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    XI_GLOBAL(float, 0x10354090u) = (float)(double)(int32_t)t6;
;
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    XI_GLOBAL(float, 0x10354094u) = (float)(double)(int32_t)t7;
;
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    XI_GLOBAL(float, 0x103540a4u) = (float)(double)(int32_t)t8;
;
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    XI_GLOBAL(float, 0x103540a8u) = (float)(double)(int32_t)t9;
;
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    XI_GLOBAL(float, 0x103540b8u) = (float)(double)(int32_t)t10;
;
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    XI_GLOBAL(uint32_t, 0x103540c0u) = (uint32_t)(t1);
;
    XI_GLOBAL(float, 0x103540bcu) = (float)(double)(int32_t)t11;
;
    t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    XI_GLOBAL(float, 0x103540ccu) = (float)(double)(int32_t)t12;
;
    t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    XI_GLOBAL(uint32_t, 0x103540d4u) = (uint32_t)(t1);
;
    XI_GLOBAL(float, 0x103540d0u) = (float)(double)(int32_t)t13;
;
    t14 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    XI_GLOBAL(float, 0x103540e0u) = (float)(double)(int32_t)t14;
;
    t15 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    XI_GLOBAL(uint32_t, 0x103540e8u) = (uint32_t)(t1);
;
    XI_GLOBAL(float, 0x103540e4u) = (float)(double)(int32_t)t15;
;
    t16 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    XI_GLOBAL(float, 0x103540f4u) = (float)(double)(int32_t)t16;
;
    t17 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    XI_GLOBAL(uint32_t, 0x103540fcu) = (uint32_t)(t1);
;
    XI_GLOBAL(uint32_t, 0x10354120u) = (uint32_t)(arg3);
;
    XI_GLOBAL(uint32_t, 0x1035413cu) = (uint32_t)(arg4);
;
    XI_GLOBAL(float, 0x103540f8u) = (float)(double)(int32_t)t17;
;
    d18 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)arg_0x14);
    XI_GLOBAL(uint32_t, 0x10354150u) = (uint32_t)(arg3);
;
    XI_GLOBAL(uint32_t, 0x10354154u) = (uint32_t)(arg4);
;
    t19 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
    arg_0x8 = (uint32_t)(t19);
    d20 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * d18);
    XI_GLOBAL(float, 0x10354118u) = (float)d20;
;
    t21 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) + 1u;
    d22 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)arg_0x18);
    arg_0x8 = (uint32_t)(t21);
    d23 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * d22);
    XI_GLOBAL(float, 0x1035411cu) = (float)d23;
;
    d24 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) * d18);
    XI_GLOBAL(float, 0x10354130u) = (float)d24;
;
    t25 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) + 1u;
    arg_0x8 = (uint32_t)(t25);
    d26 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * d22);
    XI_GLOBAL(float, 0x10354134u) = (float)d26;
;
    t27 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
    arg_0x8 = (uint32_t)(t27);
    d28 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * d18);
    XI_GLOBAL(float, 0x10354148u) = (float)d28;
;
    d29 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) * d22);
    XI_GLOBAL(float, 0x1035414cu) = (float)d29;
;
    d30 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) * d18);
    XI_GLOBAL(float, 0x10354160u) = (float)d30;
;
    t31 = (XI_GLOBAL(uint8_t, 0x1047cadcu));
    d32 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) * d22);
    XI_GLOBAL(float, 0x10354164u) = (float)d32;
;
    if (t31 & 1u)
    {
        eax = (arg1 & 0xffffff00u) | t31;
        edx = t27;
    }
    else
    {
        eax = (arg1 & 0xffffff00u) | t31;
        edx = t27;
E_1006c699:
        XI_GLOBAL(uint8_t, 0x1047cadcu) = (uint8_t)((uint8_t)(eax | 1u));
;
        *out_eax = eax;
        *out_edx = (edx & 0xffffff00u) | (uint8_t)(eax | 1u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t33 = (MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047cae0u)), 0u);
        t34 = (*out_ecx);
        t35 = (*out_edx);
        eax = t33;
        ecx = t34;
        edx = t35;
E_1006c6ae:
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t36 = fn_103134c6(0x1006c8a0u, eax, edx, eax, ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t37 = (*out_edx);
        eax = t36;
        edx = t37;
E_1006c6b8: ;
    }
E_1006c6bb:
    pnx_esp = pnx_sp0_src - 0x8u;

    (CMoDistMorphElem_do_Insert(0u, XI_CAST(unsigned char *, 0x1047cae0u), 0x103541e0u, 0x10354168u, in_edi, edx, esi, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0xcu), 0x103541e0u, 0x10354168u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_1006c6d1:
    t38 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (420));
    *out_edx = arg8;
    pnx_esp = pnx_sp0_src - 0x8u;

    (KO_MapLocation_fn_10009ea0(XI_CAST(struct KO_MapLocation *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3528))), arg7, arg8, t38, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t39 = (*out_edx);
    edx = t39;
E_1006c6f7:
    t40 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    *out_eax = t40;
    *out_edx = edx;
    t41 = xi_ld32(XI_PTR(unsigned char *, t40) + (0));
    t42 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    pnx_esp = pnx_sp0_src - 0x8u;

    t43 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t41) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t41), (uint32_t)(uintptr_t)(t40), 0x44u);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    eax = t43;
    ecx = t44;
    edx = t45;
    esi = t42;
E_1006c70e:
    *out_eax = eax;
    *out_edx = edx;
    t46 = xi_ld32(XI_PTR(unsigned char *, esi) + (3528));
    pnx_esp = pnx_sp0_src - 0x8u;

    t47 = (Gfx_CalcFVFStride(0x44u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t48 = (*out_edx);
    eax = t47;
    edx = t48;
    esi = t46;
E_1006c71b:
    pnx_esp = pnx_sp0_src - 0x8u;

    KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, esi), 5u, 2u, 0x10354068u, eax, in_ebp, in_ebx, 0u, edx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t49 = (*out_ecx);
    ecx = t49;
E_1006c72f:
    t50 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t50) + (0));
    t51 = xi_ld32(XI_PTR(unsigned char *, t50) + (0));
    pnx_esp = pnx_sp0_src - 0x8u;

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t51) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t50), 7u, 1u);
    t52 = (*out_edx);
    edx = t52;
E_1006c747:
    t53 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    *out_eax = t53;
    *out_edx = edx;
    t54 = xi_ld32(XI_PTR(unsigned char *, t53) + (0));
    t55 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    pnx_esp = pnx_sp0_src - 0x8u;

    t56 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t54) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t54), (uint32_t)(uintptr_t)(t53), 0x44u);
    t57 = (*out_ecx);
    t58 = (*out_edx);
    eax = t56;
    ecx = t57;
    edx = t58;
    esi = t55;
E_1006c75e:
    *out_eax = eax;
    *out_edx = edx;
    t59 = xi_ld32(XI_PTR(unsigned char *, esi) + (3528));
    pnx_esp = pnx_sp0_src - 0x8u;

    t60 = (Gfx_CalcFVFStride(0x44u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t61 = (*out_edx);
    eax = t60;
    edx = t61;
    esi = t59;
E_1006c76b:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;

    t62 = KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, esi), 5u, 2u, 0x103540b8u, eax, in_ebp, in_ebx, 0u, edx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    eax = t62;
E_1006c77f:
    pnx_esp = pnx_sp0_src - 0x8u;

    (KO_MapLocation_fn_1000a200(XI_CAST(struct KO_MapLocation *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3528))), 0u, 0u, 0u, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1006c794:
    t63 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047c004u))) + (20));
    t64 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047c004u))) + (16));
    t65 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047c004u))) + (12));
    pnx_esp = pnx_sp0_src - 0x8u;

    (KO_MapLocation_fn_10009ee0(XI_CAST(struct KO_MapLocation *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3528))), t65, t64, t63, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1006c7b6:
    t66 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    *out_eax = t66;
    pnx_esp = pnx_sp0_src - 0x8u;

    t67 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t66) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t66) + (0))), (uint32_t)(uintptr_t)(t66), 0u, (uint32_t)(uintptr_t)(arg7));
    eax = t67;
E_1006c7ce:
    *out_eax = eax;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    t68 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    pnx_esp = pnx_sp0_src - 0x8u;

    t69 = (KO_MapLocation_fn_1000a390(xi_ld32(XI_PTR(unsigned char *, t68) + (3528)), 1u, 0u, 0x3f800000u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t70 = (*out_edx);
    eax = t69;
    edx = t70;
E_1006c7ea:
    if (((XI_GLOBAL(uint8_t, 0x1047cadcu)) & 2u) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047cadcu));
    }
    else
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047cadcu));
E_1006c7f3:
        XI_GLOBAL(uint8_t, 0x1047cadcu) = (uint8_t)((uint8_t)(eax | 2u));
;
        *out_eax = eax;
        *out_edx = (edx & 0xffffff00u) | (uint8_t)(eax | 2u);
        pnx_esp = pnx_sp0_src - 0x8u;

        t71 = (MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047cad0u)), 0u);
        t72 = (*out_ecx);
        t73 = (*out_edx);
        eax = t71;
        ecx = t72;
        edx = t73;
E_1006c808:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;

        t74 = fn_103134c6(0x1006c890u, eax, edx, eax, ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t75 = (*out_edx);
        eax = t74;
        edx = t75;
E_1006c812: ;
    }
E_1006c815:
    pnx_esp = pnx_sp0_src - 0x8u;

    (CMoDistMorphElem_do_Insert(0u, XI_CAST(unsigned char *, 0x1047cad0u), 0x10354264u, 0x10354228u, in_edi, edx, esi, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0xcu), 0x10354264u, 0x10354228u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t76 = (*out_edx);
    edx = t76;
E_1006c829:
    t77 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    *out_eax = t77;
    *out_edx = edx;
    t78 = xi_ld32(XI_PTR(unsigned char *, t77) + (0));
    t79 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    pnx_esp = pnx_sp0_src - 0x8u;

    t80 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t78) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t78), (uint32_t)(uintptr_t)(t77), 0x104u);
    t81 = (*out_ecx);
    t82 = (*out_edx);
    eax = t80;
    ecx = t81;
    edx = t82;
    esi = t79;
E_1006c843:
    *out_eax = eax;
    *out_edx = edx;
    t83 = xi_ld32(XI_PTR(unsigned char *, esi) + (3528));
    pnx_esp = pnx_sp0_src - 0x8u;

    t84 = (Gfx_CalcFVFStride(0x104u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t85 = (*out_edx);
    eax = t84;
    edx = t85;
    esi = t83;
E_1006c853:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;

    t86 = KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, esi), 5u, 2u, 0x10354108u, eax, 0u, 0u, 0u, edx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    eax = t86;
E_1006c867:
    t87 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    pnx_esp = pnx_sp0_src - 0x8u;

    (KO_MapLocation_fn_1000a230(XI_CAST(struct KO_MapLocation *, xi_ld32(XI_PTR(unsigned char *, t87) + (3528))), 0u, 0u, 0u, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t88 = (*out_edx);
    edx = t88;
E_1006c87c:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
