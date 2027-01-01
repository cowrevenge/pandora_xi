/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10299270 */
#define XI_TYPED
#include "sqsdSampling_BakeOntoShape_10299270.h"
#include "SqBounds_Copy_1028d9e0.h"
#include "SqObject_Release_10285760.h"
#include "SqshDispList_Create_102a2020.h"
#include "sqDrawableDraw_10285870.h"
#include "sqgxDlistNew_1029b5e0.h"

/* not converted yet: sqgxContext_SelectShaderMode */
#ifdef XI_JUDGE32
#include "sqgxContext_SelectShaderMode_10284b40.h"
#ifdef XI_STACK
#define sqgxContext_SelectShaderMode(sp, a0, a2, a3, a4, a5) (sqgxContext_SelectShaderMode)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define sqgxContext_SelectShaderMode(sp, a0, a2, a3, a4, a5) (sqgxContext_SelectShaderMode)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void sqgxContext_SelectShaderMode(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqgxContext_SelectShaderMode(sp, ...) (sqgxContext_SelectShaderMode)(__VA_ARGS__)
#endif
/* not converted yet: sqgxDlistEnd */
#ifdef XI_JUDGE32
#include "sqgxDlistEnd_1029b640.h"
#ifdef XI_STACK
#define sqgxDlistEnd(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(sqgxDlistEnd)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define sqgxDlistEnd(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(sqgxDlistEnd)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t sqgxDlistEnd(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqgxDlistEnd(sp, ...) (sqgxDlistEnd)(__VA_ARGS__)
#endif
uintptr_t sqsdSampling_BakeOntoShape(uint32_t pnx_entry, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, struct o_10299270_7 *arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#define a_8 (*(struct o_n17769 **)(uintptr_t)(xi_my + (8)))
#else
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    uintptr_t l_8;
    struct o_10010020_4 l_4;
    struct o_n17769 *a_8;
    a_8 = (struct o_n17769 *)arg_0x8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_8;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    struct o_1028c210_12 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029927d;
        case 2:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_10299284;
        case 3:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_8 = l_8;
            goto E_10299289;
        case 4:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029928e;
        case 5:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10299298;
        case 6:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102992a4;
        case 7:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102992a9;
        case 8:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102992b0;
        case 9:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102992c6;
        case 10:
            eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102992d0;
        default:
            break;
    }
    l_4.f_0 = 0u;
    if (arg_0x4->f_50 == 0)
    {
        eax = (uintptr_t)arg_0x4;
        ecx = arg_0x4->f_50;
    E_10299284:;
        l_8 = 0x40000u;
        loc_8 = 0x40000u;
    }
    else
    {
        eax = (uintptr_t)arg_0x4;
        ecx = arg_0x4->f_50;
    E_1029927d:;
        l_8 = 0x40004u;
        loc_8 = 0x40004u;
    }
E_10299289:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t1 = (sqgxContext_SelectShaderMode(-12, loc_8, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1029928e:;
    l_4.f_0 = in_esi;
    l_8 = in_edi;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = ((XI_AT(-12) sqgxDlistNew(reg_ebp, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t5 = (uint32_t)(*out_edx);
    eax = t4;
    edx = t5;
E_10299298:;
    l_c.f_0 = 4u;
    t6 = arg_0x8;
    l_10.f_0 = t6;
    *out_eax = eax;
    *out_ecx = t6;
    *out_edx = edx;
    t7 = (sqDrawableDraw((struct o_10285870_0 *)(*out_ecx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_102992a4:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = ((uint32_t)sqgxDlistEnd(-20, 0x0u, 0u, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_esi), reg_ebx, (*out_edi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t11 = (uint32_t)(*out_ecx);
    t12 = (uint32_t)(*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_102992a9:;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        t13 = ((XI_AT(-20) SqshDispList_Create(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_1028c210_12 *)pnx_callee_eax));
    }
    t14 = (*out_ecx);
    ecx = t14;
    edi = eax;
    eax = (uintptr_t)t13;
E_102992b0:;
    ((struct o_10290fe0_v123 *)eax)->f_44 = edi;
    t15 = (uint32_t)arg_0x8 + 0x14u;
    l_14.f_0 = t15;
    l_18.f_0 = eax + 0x14u;
    *out_eax = eax + 0x14u;
    *out_edx = t15;
    {
        pnx_callee_eax = (*out_eax);
        t16 = (SqBounds_Copy((struct o_1028d9e0_0 *)(eax + 0x14u), (struct o_1028d9c0_0 *)t15, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t17 = (*out_edx);
    edx = t17;
    esi = eax;
    eax = t16;
E_102992c6:;
    l_1c.f_0 = (uintptr_t)(&a_8);
    (XI_AT(-32) SqObject_Release((*out_edx), (uintptr_t)(&a_8), out_ecx, out_edx));
E_102992d0:;
    *out_esi = l_4.f_0;
    *out_edi = l_8;
    return esi;
}

#undef sqgxContext_SelectShaderMode
#undef sqgxDlistEnd
#undef a_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsdSampling_BakeOntoShape(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a6) sqsdSampling_BakeOntoShape(((a0) == 0x1029927du ? 1u : (a0) == 0x10299284u ? 2u : (a0) == 0x10299289u ? 3u : (a0) == 0x1029928eu ? 4u : (a0) == 0x10299298u ? 5u : (a0) == 0x102992a4u ? 6u : (a0) == 0x102992a9u ? 7u : (a0) == 0x102992b0u ? 8u : (a0) == 0x102992c6u ? 9u : (a0) == 0x102992d0u ? 10u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10299270_7 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
