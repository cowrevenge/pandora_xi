/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b2b0 */
#define XI_TYPED
#include "CMoDX_ctor_alt_1006b2b0.h"
#include "CMoDX_create_ot_100555d0.h"
#include "CMoDX_ctor_alt_step_Nop_10069dd0.h"
#include "CMoDxStatusMng_CMoDxStatusMng_ctor_1006b050.h"
#include "CMoOcclusionMng_CMoOcclusionMng_ctor_1006c140.h"
#include "CMoOcclusionMng_OcclusionMng_CreateTarget_1006c220.h"
#include "Gfx_InitCubeMapTextures_10075280.h"
#include "Mem_AllocDefault_1002c890.h"
#include "Mo_InitSharedRenderResources_10044270.h"
#include "SqsSePlay_10072290.h"
#include "VBPool_Constructor_1006b0c0.h"
#include "YmResourceFile_fn_10072ed0_10072ed0.h"

uintptr_t CMoDX_ctor_alt(uint32_t pnx_entry, uintptr_t self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    uintptr_t l_4;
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
    uintptr_t *t13;
    uintptr_t t14;
    uintptr_t t15;
    uint8_t *t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    struct o_1006b2b0_v185 *t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = l_4;
            goto E_1006b2c2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = l_4;
            goto E_1006b2ca;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = l_4;
            goto E_1006b2cc;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1006b2f0;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1006b2fe;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1006b308;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1006b33c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1006b342;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1006b348;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1006b35b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1006b369;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1006b373;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1006b38b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1006b3a0;
        default:
            break;
    }
    l_4 = self;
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
    g_1047bfa8 = eax;
    l_8.f_0 = t3;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-12) CMoDX_ctor_alt_step_Nop(0u, (struct o_10069dd0_1 *)eax, (struct o_10069dd0_2 *)t3, edx, reg_esi, (struct o_10069dd0_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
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
    t11 = *((struct o_100108b0_v467 *)g_1047d128)->f_40008;
    *out_eax = t11;
    *out_edx = g_1047d128;
    t12 = g_1047d128;
    t13 = ((uintptr_t *)(XI_AT(-20) SqsSePlay((void *)t11, (struct x_XiDateTime *)(&l_4), 7u, 0x636f7270u, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx)));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((*t13) == 0)
    {
        eax = *t13;
        ecx = t14;
        edx = t15;
    }
    else
    {
        eax = *t13;
        ecx = t14;
        edx = t15;
    E_1006b33c:;
        if ((*(uint32_t *)&(*((float *)eax))) == 0u)
        {
            eax = *(uint32_t *)&(*((float *)eax));
        }
        else
        {
            eax = *(uint32_t *)&(*((float *)eax));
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
    t22 = (*out_edx);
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
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = eax;
            t23 = (CMoDxStatusMng_CMoDxStatusMng_ctor(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t24 = (*out_ecx);
        t25 = (*out_edx);
        g_1047bff4 = (struct o_1006b3b0_v40 *)t23;
        eax = t23;
        ecx = t24;
        edx = t25;
    }
E_1006b373:;
    *out_eax = (uintptr_t)((struct o_100030c0_v5 **)eax);
    *out_ecx = ecx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_100030c0_v5 **)(*out_eax));
        *out_edx = edx;
        t26 = (XI_AT(-8) Gfx_InitCubeMapTextures(0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, reg_ebp, reg_ebx, (struct o_100035b0_v27 ***)reg_edi, (struct o_1006c530_11 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t27 = (*out_ecx);
    t28 = (*out_edx);
    *out_ecx = t27;
    *out_edx = t28;
    {
        pnx_callee_eax = (uintptr_t)((struct o_100030c0_v5 **)(*out_eax));
        t29 = ((XI_AT(-8) CMoDX_create_ot(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t30 = (uint32_t)(*out_ecx);
    t31 = (uint32_t)(*out_edx);
    l_8.f_0 = 0x1cu;
    *out_edx = t31;
    t32 = (uint32_t)(XI_AT(-12) Mem_AllocDefault(0x1cu, (*out_edx), out_ecx, out_edx));
    t33 = (*out_edx);
    if (t32 == 0u)
    {
        edx = t33;
        goto L_1006b3a0;
    }
    eax = t32;
    edx = t33;
E_1006b38b:;
    *out_eax = (uintptr_t)((struct o_1006b2b0_v185 *)eax);
    *out_edx = edx;
    t34 = ((struct o_1006b2b0_v185 *)(XI_AT(-8) CMoOcclusionMng_CMoOcclusionMng_ctor((struct o_1006c140_0 *)((struct o_1006b2b0_v185 *)eax), reg_esi, out_edx)));
    t35 = (*out_edx);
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

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDX_ctor_alt(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CMoDX_ctor_alt(((a0) == 0x1006b2c2u ? 1u : (a0) == 0x1006b2cau ? 2u : (a0) == 0x1006b2ccu ? 3u : (a0) == 0x1006b2f0u ? 4u : (a0) == 0x1006b2feu ? 5u : (a0) == 0x1006b308u ? 6u : (a0) == 0x1006b33cu ? 7u : (a0) == 0x1006b342u ? 8u : (a0) == 0x1006b348u ? 9u : (a0) == 0x1006b35bu ? 10u : (a0) == 0x1006b369u ? 11u : (a0) == 0x1006b373u ? 12u : (a0) == 0x1006b38bu ? 13u : (a0) == 0x1006b3a0u ? 14u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
