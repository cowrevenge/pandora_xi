/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b2b0 */
#define XI_TYPED
#include "CMoDX_ctor_alt_1006b2b0.h"
#include "CMoDxStatusMng_CMoDxStatusMng_ctor_1006b050.h"
#include "CMoOcclusionMng_OcclusionMng_CreateTarget_1006c220.h"
#include "Mem_AllocDefault_1002c890.h"
#include "Mo_InitSharedRenderResources_10044270.h"
#include "SqsSePlay_10072290.h"
#include "VBPool_Constructor_1006b0c0.h"
#include "YmResourceFile_fn_10072ed0_10072ed0.h"

/* not converted yet: CMoDX_create_ot */
#ifdef XI_JUDGE32
#include "CMoDX_create_ot_100555d0.h"
#ifdef XI_STACK
#define CMoDX_create_ot(sp, a1, a2, a3) (CMoDX_create_ot)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define CMoDX_create_ot(sp, a1, a2, a3) (CMoDX_create_ot)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void CMoDX_create_ot(uintptr_t *, uintptr_t *, uintptr_t *);
#define CMoDX_create_ot(sp, ...) (CMoDX_create_ot)(__VA_ARGS__)
#endif
/* not converted yet: CMoDX_ctor_alt_step_Nop */
#ifdef XI_JUDGE32
#include "CMoDX_ctor_alt_step_Nop_10069dd0.h"
#ifdef XI_STACK
#define CMoDX_ctor_alt_step_Nop(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(CMoDX_ctor_alt_step_Nop)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define CMoDX_ctor_alt_step_Nop(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(CMoDX_ctor_alt_step_Nop)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t CMoDX_ctor_alt_step_Nop(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CMoDX_ctor_alt_step_Nop(sp, ...) (CMoDX_ctor_alt_step_Nop)(__VA_ARGS__)
#endif
/* not converted yet: CMoOcclusionMng_CMoOcclusionMng_ctor */
#ifdef XI_JUDGE32
#include "CMoOcclusionMng_CMoOcclusionMng_ctor_1006c140.h"
#ifdef XI_STACK
#define CMoOcclusionMng_CMoOcclusionMng_ctor(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(CMoOcclusionMng_CMoOcclusionMng_ctor)((struct CMoOcclusionMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define CMoOcclusionMng_CMoOcclusionMng_ctor(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(CMoOcclusionMng_CMoOcclusionMng_ctor)((struct CMoOcclusionMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t CMoOcclusionMng_CMoOcclusionMng_ctor(uintptr_t, uintptr_t, uintptr_t *);
#define CMoOcclusionMng_CMoOcclusionMng_ctor(sp, ...) (CMoOcclusionMng_CMoOcclusionMng_ctor)(__VA_ARGS__)
#endif
/* not converted yet: Gfx_InitCubeMapTextures */
#ifdef XI_JUDGE32
#include "Gfx_InitCubeMapTextures_10075280.h"
#ifdef XI_STACK
#define Gfx_InitCubeMapTextures(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(Gfx_InitCubeMapTextures)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define Gfx_InitCubeMapTextures(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(Gfx_InitCubeMapTextures)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t Gfx_InitCubeMapTextures(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Gfx_InitCubeMapTextures(sp, ...) (Gfx_InitCubeMapTextures)(__VA_ARGS__)
#endif
uintptr_t CMoDX_ctor_alt(uint32_t pnx_entry, void *self, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1006b2b0_v101 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10010020_4 l_8;
    struct o_1006b2b0_v101 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_1006b2b0_v101 *t13;
    uint32_t t14;
    uintptr_t t15;
    uint8_t *t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    struct o_1006b2b0_v137 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    struct o_1006b2b0_v191 *t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = l_4.f_0;
            goto E_1006b2c2;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = l_4.f_0;
            goto E_1006b2ca;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = l_4.f_0;
            goto E_1006b2cc;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            goto E_1006b2f0;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            goto E_1006b2fe;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            goto E_1006b308;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            goto E_1006b33c;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            goto E_1006b342;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            goto E_1006b348;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            goto E_1006b35b;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            goto E_1006b369;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            goto E_1006b373;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            goto E_1006b38b;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            goto E_1006b3a0;
        default:
            break;
    }
    l_4.f_0 = self;
    l_8.f_0 = 0x1eccu;
    *out_edx = in_edx;
    t1 = (uint32_t)(XI_AT(-12) Mem_AllocDefault(0x1eccu, (*out_edx), out_ecx, out_edx));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
    E_1006b2ca:;
        eax = 0u;
    }
    else
    {
        eax = t1;
        edx = t2;
    E_1006b2c2:;
        ((struct o_1006b2b0_v50 *)eax)->f_0 = (uintptr_t)c_1032c0d8;
    }
E_1006b2cc:;
    t3 = g_1045666c;
    g_1047bfa8 = (uintptr_t)((struct o_1006b2b0_v51 *)eax);
    l_8.f_0 = t3;
    *out_eax = (uintptr_t)((struct o_1006b2b0_v51 *)eax);
    {
        pnx_callee_eax = (*out_eax);
        t4 = ((uint32_t)CMoDX_ctor_alt_step_Nop(-12, 0x0u, (uintptr_t)((struct o_1006b2b0_v51 *)eax), t3, edx, reg_esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    l_8.f_0 = 0x4a8u;
    *out_edx = t6;
    t7 = (uint32_t)(XI_AT(-12) Mem_AllocDefault(0x4a8u, (*out_edx), out_ecx, out_edx));
    t8 = (*out_edx);
    if (t7 == 0u)
    {
        eax = t7;
        edx = t8;
    E_1006b2fe:;
        g_1047bff8 = 0;
    }
    else
    {
        eax = t7;
        edx = t8;
    E_1006b2f0:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t9 = (VBPool_Constructor((struct o_1006b0c0_0 *)eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t10 = (*out_edx);
        g_1047bff8 = (struct o_1006b2b0_v72 *)t9;
        eax = t9;
        edx = t10;
    }
E_1006b308:;
    l_8.f_0 = 0u;
    (XI_AT(-12) YmResourceFile_fn_10072ed0((struct x_YmResourceFile *)g_1047d128, 0, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_eax, out_edx, &pnx_callee_esi));
    l_8.f_0 = 0x636f7270u;
    l_c.f_0 = 7u;
    l_10.f_0 = (uintptr_t)(&l_4);
    t11 = g_1047d128->f_40008->f_0;
    *out_eax = t11;
    *out_edx = (uintptr_t)g_1047d128;
    t12 = (uintptr_t)g_1047d128;
    t13 = ((struct o_1006b2b0_v101 *)(XI_AT(-20) SqsSePlay((void *)t11, (struct x_XiDateTime *)(&l_4), 7u, 0x636f7270u, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx)));
    t14 = (uint32_t)(*out_ecx);
    t15 = (*out_edx);
    if (t13->f_0 == 0)
    {
        eax = (uintptr_t)t13->f_0;
        ecx = t14;
        edx = t15;
    }
    else
    {
        eax = (uintptr_t)t13->f_0;
        ecx = t14;
        edx = t15;
    E_1006b33c:;
        if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
        {
            eax = ((struct o_100013c0_t3 *)eax)->f_0;
        }
        else
        {
            eax = ((struct o_100013c0_t3 *)eax)->f_0;
        E_1006b342:;
            t16 = ((struct o_1006b2b0_v111 *)eax)->f_74;
            *t16 = (uint8_t)0x80u;
            edx = (uintptr_t)t16;
        }
    }
E_1006b348:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (XI_AT(-8) Mo_InitSharedRenderResources(0u, ((void *)ecx), reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t18 = (uint32_t)(*out_ecx);
    t19 = (uint32_t)(*out_edx);
    l_8.f_0 = 0x10u;
    *out_ecx = t18;
    *out_edx = t19;
    t20 = (uint32_t)(XI_AT(-12) Mem_AllocDefault(0x10u, (*out_edx), out_ecx, out_edx));
    t21 = (uint32_t)(*out_ecx);
    t22 = (uint32_t)(*out_edx);
    if (t20 == 0u)
    {
        eax = t20;
        ecx = t21;
        edx = t22;
    E_1006b369:;
        g_1047bff4 = 0;
    }
    else
    {
        eax = t20;
        edx = t22;
    E_1006b35b:;
        *out_eax = (uint32_t)eax;
        *out_edx = (uintptr_t)((struct o_1006b2b0_v137 *)edx);
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            *out_ecx = (uint32_t)eax;
            t23 = (CMoDxStatusMng_CMoDxStatusMng_ctor(&pnx_callee_eax, out_ecx, out_edx), ((struct o_1006b2b0_v137 *)pnx_callee_eax));
        }
        t24 = (*out_ecx);
        t25 = (*out_edx);
        g_1047bff4 = t23;
        eax = (uintptr_t)t23;
        ecx = t24;
        edx = t25;
    }
E_1006b373:;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t26 = ((uint32_t)Gfx_InitCubeMapTextures(-8, 0x0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t27 = (uint32_t)(*out_ecx);
    t28 = (*out_edx);
    *out_ecx = t27;
    *out_edx = t28;
    {
        pnx_callee_eax = (*out_eax);
        t29 = (CMoDX_create_ot(-8, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t30 = (uint32_t)(*out_ecx);
    t31 = (uint32_t)(*out_edx);
    l_8.f_0 = 0x1cu;
    *out_edx = t31;
    t32 = (uint32_t)(XI_AT(-12) Mem_AllocDefault(0x1cu, (*out_edx), out_ecx, out_edx));
    t33 = (uint32_t)(*out_edx);
    if (t32 == 0u)
    {
        edx = t33;
        goto L_1006b3a0;
    }
    eax = t32;
    edx = t33;
E_1006b38b:;
    *out_eax = (uintptr_t)((struct x_CMoOcclusionMng *)eax);
    *out_edx = edx;
    t34 = ((struct o_1006b2b0_v191 *)CMoOcclusionMng_CMoOcclusionMng_ctor(-8, (uintptr_t)((struct x_CMoOcclusionMng *)eax), reg_esi, out_edx));
    t35 = (uint32_t)(*out_edx);
    g_1047c004 = (struct o_1006b3b0_v31 *)t34;
    {
        pnx_callee_eax = (*out_eax);
        t36 = (XI_AT(-8) CMoOcclusionMng_OcclusionMng_CreateTarget(0u, (struct o_1006c220_1 *)t34, (*out_edx), reg_esi, (struct o_1006c220_1 *)reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi));
    }
    return t36;
L_1006b3a0:;
E_1006b3a0:;
    g_1047c004 = 0;
    *out_eax = 0u;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t37 = (XI_AT(-8) CMoOcclusionMng_OcclusionMng_CreateTarget(0u, 0, (*out_edx), reg_esi, (struct o_1006c220_1 *)reg_esi, &pnx_callee_eax, out_edx, &pnx_callee_esi));
    }
    return t37;
}

#undef CMoDX_create_ot
#undef CMoDX_ctor_alt_step_Nop
#undef CMoOcclusionMng_CMoOcclusionMng_ctor
#undef Gfx_InitCubeMapTextures
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDX_ctor_alt(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CMoDX_ctor_alt(((a0) == 0x1006b2c2u ? 1u : (a0) == 0x1006b2cau ? 2u : (a0) == 0x1006b2ccu ? 3u : (a0) == 0x1006b2f0u ? 4u : (a0) == 0x1006b2feu ? 5u : (a0) == 0x1006b308u ? 6u : (a0) == 0x1006b33cu ? 7u : (a0) == 0x1006b342u ? 8u : (a0) == 0x1006b348u ? 9u : (a0) == 0x1006b35bu ? 10u : (a0) == 0x1006b369u ? 11u : (a0) == 0x1006b373u ? 12u : (a0) == 0x1006b38bu ? 13u : (a0) == 0x1006b3a0u ? 14u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
