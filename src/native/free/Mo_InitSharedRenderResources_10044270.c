/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10044270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mo_InitSharedRenderResources_10044270.h"
#include "Allocator_Generic_10311bfb.h"
#include "App_InitScene_shared_step_a_1000ad70.h"
#include "CAcc_ctor_1000cfb0.h"
#include "CMoDX_CreateTexture_1006a150.h"
#include "DynVB_Constructor_10043df0.h"
#include "DynVB_Create_10043e50.h"
#include "Mem_AllocDefault_1002c890.h"
#include "TexRef_ResolveByName_10075520.h"
#include "rand_seed_1006bd90.h"

void Mo_InitSharedRenderResources(uint32_t pnx_entry, unsigned char *self, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1004427cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1004427c;
    case 0x100442bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100442bd;
    case 0x100442c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100442c1;
    case 0x100442c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100442c3;
    case 0x100442ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100442ce;
    case 0x100442d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100442d5;
    case 0x100442dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100442dc;
    case 0x100442e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100442e3;
    case 0x100442eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100442ea;
    case 0x100442f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100442f0;
    case 0x1004430eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1004430e;
    case 0x10044339u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10044339;
    case 0x10044349u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10044349;
    case 0x10044350u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10044350;
    case 0x10044357u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10044357;
    case 0x1004435eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1004435e;
    case 0x10044364u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10044364;
    case 0x1004436bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1004436b;
    case 0x10044372u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10044372;
    case 0x10044379u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10044379;
    case 0x10044380u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10044380;
    case 0x10044386u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10044386;
    case 0x1004438du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1004438d;
    case 0x10044394u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10044394;
    case 0x1004439bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1004439b;
    case 0x100443a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100443a2;
    case 0x100443a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100443a8;
    case 0x100443afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100443af;
    case 0x100443b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100443b6;
    case 0x100443bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100443bd;
    case 0x100443c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100443c4;
    case 0x100443cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100443ca;
    case 0x100443d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100443d1;
    case 0x100443d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100443d8;
    case 0x100443dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100443df;
    case 0x100443e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100443e6;
    case 0x100443ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100443ec;
    case 0x10044400u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10044400;
    case 0x10044414u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10044414;
    case 0x1004442bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1004442b;
    case 0x10044442u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10044442;
    case 0x10044459u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10044459;
    case 0x10044463u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10044463;
    case 0x1004446au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1004446a;
    case 0x10044478u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10044478;
    default: break;
    }
E_10044270:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1105u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    *out_eax = (rand_seed(0x1105u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1004427c:
    t1 = (XI_GLOBAL(uint32_t, 0x10353418u));
    t2 = (XI_GLOBAL(uint32_t, 0x10353408u));
    XI_GLOBAL(uint32_t, 0x1047bb98u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10353414u)));
;
    t3 = (XI_GLOBAL(uint32_t, 0x1035340cu));
    XI_GLOBAL(uint32_t, 0x1047bb9cu) = (uint32_t)(t1);
;
    t4 = (XI_GLOBAL(uint32_t, 0x1047d128u));
    XI_GLOBAL(uint32_t, 0x1047bb90u) = (uint32_t)(t2);
;
    XI_GLOBAL(uint32_t, 0x1047bb94u) = (uint32_t)(t3);
;
    if (xi_ld32(XI_PTR(unsigned char *, t4) + (262152)) == 0u)
    {
        edx = t2;
E_100442c1:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t4) + (262152));
        edx = t2;
E_100442bd:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_100442c3:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t5 = (TexRef_ResolveByName(XI_CAST(unsigned char *, 0x1047bb90u), eax, 0u, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_100442ce:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t8 = Mem_AllocDefault(0x10u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_100442d5:
    if (eax == 0u)
    {
E_100442ea:
        XI_GLOBAL(uint32_t, 0x1047bb88u) = (uint32_t)(0u);
;
    }
    else
    {
E_100442dc:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t10 = (CAcc_ctor(XI_CAST(uint32_t *, eax)), 0u);
        eax = t10;
E_100442e3:
        XI_GLOBAL(uint32_t, 0x1047bb88u) = (uint32_t)(eax);
;
    }
E_100442f0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t11 = (CMoDX_CreateTexture(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))), 0x100u, 0x100u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t11;
E_1004430e:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x100u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bb88u))) + (4), (uint32_t)(eax));
    t12 = xi_ld32(pnx_sp0 + (-4));
    t13 = (XI_GLOBAL(uint32_t, 0x1047bb88u));
    xi_st32(XI_PTR(unsigned char *, t13) + (8), (uint32_t)(t12));
    *out_eax = t12;
    *out_edx = t13;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t14 = App_InitScene_shared_step_a(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0x100u, 0x100u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_10044339:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x48u));
    t16 = (XI_GLOBAL(uint32_t, 0x1047bb88u));
    xi_st32(XI_PTR(unsigned char *, t16) + (12), (uint32_t)(eax));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x0u;
    t17 = Allocator_Generic(0x48u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
E_10044349:
    if (eax == 0u)
    {
E_1004435e:
        XI_GLOBAL(uint32_t, 0x1047bba0u) = (uint32_t)(0u);
;
    }
    else
    {
E_10044350:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t20 = (DynVB_Constructor(XI_CAST(unsigned char *, eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
E_10044357:
        XI_GLOBAL(uint32_t, 0x1047bba0u) = (uint32_t)(eax);
;
    }
E_10044364:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x48u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x0u;
    t23 = Allocator_Generic(0x48u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_1004436b:
    if (eax == 0u)
    {
E_10044380:
        XI_GLOBAL(uint32_t, 0x1047bba4u) = (uint32_t)(0u);
;
    }
    else
    {
E_10044372:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t26 = (DynVB_Constructor(XI_CAST(unsigned char *, eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
E_10044379:
        XI_GLOBAL(uint32_t, 0x1047bba4u) = (uint32_t)(eax);
;
    }
E_10044386:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x48u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x0u;
    t29 = Allocator_Generic(0x48u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_1004438d:
    if (eax == 0u)
    {
E_100443a2:
        XI_GLOBAL(uint32_t, 0x1047bba8u) = (uint32_t)(0u);
;
    }
    else
    {
E_10044394:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t32 = (DynVB_Constructor(XI_CAST(unsigned char *, eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t33 = (*out_ecx);
        t34 = (*out_edx);
        eax = t32;
        ecx = t33;
        edx = t34;
E_1004439b:
        XI_GLOBAL(uint32_t, 0x1047bba8u) = (uint32_t)(eax);
;
    }
E_100443a8:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x48u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x0u;
    t35 = Allocator_Generic(0x48u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    eax = t35;
    ecx = t36;
    edx = t37;
E_100443af:
    if (eax == 0u)
    {
E_100443c4:
        XI_GLOBAL(uint32_t, 0x1047bbacu) = (uint32_t)(0u);
;
    }
    else
    {
E_100443b6:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t38 = (DynVB_Constructor(XI_CAST(unsigned char *, eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t39 = (*out_ecx);
        t40 = (*out_edx);
        eax = t38;
        ecx = t39;
        edx = t40;
E_100443bd:
        XI_GLOBAL(uint32_t, 0x1047bbacu) = (uint32_t)(eax);
;
    }
E_100443ca:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x48u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x0u;
    t41 = Allocator_Generic(0x48u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
E_100443d1:
    if (eax == 0u)
    {
E_100443e6:
        XI_GLOBAL(uint32_t, 0x1047bbb0u) = (uint32_t)(0u);
;
    }
    else
    {
E_100443d8:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t43 = (DynVB_Constructor(XI_CAST(unsigned char *, eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t44 = (*out_edx);
        eax = t43;
        edx = t44;
E_100443df:
        XI_GLOBAL(uint32_t, 0x1047bbb0u) = (uint32_t)(eax);
;
    }
E_100443ec:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x42u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1000u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t45 = (DynVB_Create(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bba0u))), 0x1000u, 0x42u, 0u, 0u, edx, 0u, (pnx_esp - 0x10u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
E_10044400:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x44u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1000u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t47 = (DynVB_Create(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bba4u))), 0x1000u, 0x44u, 0u, 0u, edx, 0u, (pnx_esp - 0x10u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t48 = (*out_edx);
    eax = t47;
    edx = t48;
E_10044414:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x144u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1000u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t49 = (DynVB_Create(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bba8u))), 0x1000u, 0x144u, 0u, 0u, edx, 0u, (pnx_esp - 0x10u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
E_1004442b:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x142u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1000u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t51 = (DynVB_Create(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bbacu))), 0x1000u, 0x142u, 0u, 0u, edx, 0u, (pnx_esp - 0x10u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
E_10044442:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x152u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x2000u));
    *out_eax = eax;
    *out_edx = edx;
    t53 = (XI_GLOBAL(uint32_t, 0x1047bbb0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t54 = (DynVB_Create(XI_CAST(unsigned char *, t53), 0x2000u, 0x152u, 0u, 0u, edx, 0u, (pnx_esp - 0x10u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t55 = (*out_ecx);
    t56 = (*out_edx);
    eax = t54;
    ecx = t55;
    edx = t56;
E_10044459:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xd0u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t57 = Mem_AllocDefault(0xd0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t57;
E_10044463:
    if (eax == 0u) goto L_10044478;
E_1004446a:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1032afd8u));
    XI_GLOBAL(uint32_t, 0x1047bbb4u) = (uint32_t)(eax);
;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    return;
L_10044478: ;
E_10044478:
    XI_GLOBAL(uint32_t, 0x1047bbb4u) = (uint32_t)(0u);
;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    return;
}
