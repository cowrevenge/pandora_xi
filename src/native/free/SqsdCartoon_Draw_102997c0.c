/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102997c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsdCartoon_Draw_102997c0.h"
#include "SqgxLighting_ApplyLighting_102a34f0.h"
#include "SqsdPassTest_TestSeparationHalf_102a1fc0.h"
#include "Texture_BindFromObject_10298c70.h"
#include "sqDrawableDraw_10285870.h"
#include "sqgxBlendOff_10283240.h"
#include "sqgxBlendSub_10282930.h"
#include "sqgxContext_SelectShaderMode_10284b40.h"
#include "sqgxPassAdd_10283f90.h"

void SqsdCartoon_Draw(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102997d1u: eax = (*out_eax); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102997d1;
    case 0x102997d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102997d9;
    case 0x102997e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102997e2;
    case 0x102997e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102997e6;
    case 0x102997efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102997ef;
    case 0x102997f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102997f8;
    case 0x10299804u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10299804;
    case 0x1029980eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1029980e;
    case 0x10299815u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10299815;
    case 0x1029981fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1029981f;
    case 0x10299828u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10299828;
    case 0x10299834u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10299834;
    case 0x1029983eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1029983e;
    case 0x10299845u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10299845;
    case 0x1029984fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1029984f;
    default: break;
    }
E_102997c0:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (84)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
        edx = in_edx;
        goto L_102997e6;
    }
E_102997d1:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t2 = (SqsdPassTest_TestSeparationHalf(t1, (pnx_esp - 0x8u), t1, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t2;
E_102997d9:
    if (eax != 2u)
    {
        edx = (uint32_t)((int32_t)eax >> 0x1fu);
        goto L_102997e6;
    }
    edx = (uint32_t)((int32_t)eax >> 0x1fu);
E_102997e2:
    if (edx == 0u) goto L_1029984f;
L_102997e6: ;
E_102997e6:
    *out_eax = eax;
    *out_ecx = arg1 + 0x14u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t3 = (SqgxLighting_ApplyLighting(arg1 + 0x14u, 0u, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_ecx);
    eax = t3;
    ecx = t4;
E_102997ef:
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = (Texture_BindFromObject(XI_CAST(unsigned char *, (*out_ecx)), t5, edx, (pnx_esp - 0x10u), t5, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_102997f8:
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = (sqgxContext_SelectShaderMode(0x10000u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    ecx = t9;
    edx = t10;
E_10299804:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    pnx_esp = pnx_sp0_src - 0x1cu;
    t12 = (sqDrawableDraw(XI_CAST(unsigned char *, t11), eax, ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
E_1029980e:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x20u;
    t15 = (sqgxPassAdd(2u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_10299815:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x24u;
    t18 = (sqgxBlendSub((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_1029981f:
    t20 = xi_ld32(XI_PTR(unsigned char *, arg1) + (76));
    *out_eax = eax;
    *out_ecx = t20;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x20u;
    t21 = (Texture_BindFromObject(XI_CAST(unsigned char *, (*out_ecx)), t20, edx, (pnx_esp - 0x10u), t20, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
E_10299828:
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t24 = (sqgxContext_SelectShaderMode(0x800000u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t25 = (*out_ecx);
    eax = t24;
    ecx = t25;
E_10299834:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    t26 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    pnx_esp = pnx_sp0_src - 0x38u;
    t27 = (sqDrawableDraw(XI_CAST(unsigned char *, t26), eax, ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
E_1029983e:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x3cu;
    t30 = (sqgxPassAdd(0xfffffffeu, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    eax = t30;
    ecx = t31;
    edx = t32;
E_10299845:
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    sqgxBlendOff(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_1029984f: ;
E_1029984f:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
