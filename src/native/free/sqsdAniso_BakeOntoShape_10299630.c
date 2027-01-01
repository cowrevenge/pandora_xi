/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10299630 */
#define XI_TYPED
#include "sqsdAniso_BakeOntoShape_10299630.h"
#include "SqBounds_Copy_1028d9e0.h"
#include "SqIOHooks_CallHook40_10291310.h"
#include "SqObject_Release_10285760.h"
#include "Sqgx_ResetCounter_102a3780.h"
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
uintptr_t sqsdAniso_BakeOntoShape(struct o_10299630_0 *arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#define a_8 (*(struct o_n17769 **)(uintptr_t)(xi_my + (8)))
#else
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    uintptr_t l_c;
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
    struct o_n17769 *a_8;
    a_8 = (struct o_n17769 *)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_esi;
    if (((struct o_10299630_1 *)arg2)->f_0 != 0xa0009u)
    {
        ecx = (uint32_t)((struct o_10299630_1 *)arg2)->f_0;
        esi = (uintptr_t)((struct o_10299630_1 *)arg2)->f_34;
        goto L_10299650;
    }
    esi = (uintptr_t)((struct o_10299630_1 *)arg2)->f_34;
    if (((struct o_10299630_1 *)arg2)->f_50 != 0u)
    {
        eax = arg2;
        edi = in_edi;
        goto L_102996fc;
    }
    ecx = ((struct o_10299630_1 *)arg2)->f_50;
L_10299650:;
    l_c = in_edi;
    l_10.f_0 = 0u;
    if (arg1->f_60 == 0u)
    {
        eax = arg1->f_60;
        l_14.f_0 = 0x100002u;
        loc_14 = 0x100002u;
    }
    else
    {
        eax = arg1->f_60;
        l_14.f_0 = 0x100006u;
        loc_14 = 0x100006u;
    }
    *out_ecx = ecx;
    *out_edx = in_edx;
    (sqgxContext_SelectShaderMode(-24, loc_14, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t1 = (uint32_t)(*out_ecx);
    t2 = (*out_edx);
    if (arg1->f_58 == 0u)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        ecx = t1;
        edx = t2;
        if (((struct o_10299630_v30 *)esi)->f_64 == 0u)
        {
            l_10.f_0 = arg2;
            *out_ecx = ecx;
            *out_edx = edx;
            (XI_AT(-20) SqIOHooks_CallHook40((*out_edx), arg2));
            t3 = (uint32_t)(*out_ecx);
            t4 = (*out_edx);
            ecx = t3;
            edx = t4;
        }
    }
    if (arg1->f_58 != 0u)
    {
        eax = arg1->f_58;
        if (((uint32_t)eax) != 1u)
        {
            if (((uint32_t)eax) != 2u)
            {
                ebx = 0u;
            }
            else
            {
                ebx = ((struct o_10299630_v30 *)esi)->f_68;
            }
        }
        else
        {
            ebx = ((struct o_10299630_v30 *)esi)->f_64;
        }
    }
    else
    {
        eax = arg1->f_58;
        ebx = ((struct o_10299630_v30 *)esi)->f_58;
    }
    t5 = ((struct o_10299630_v30 *)esi)->f_64;
    ((struct o_10299630_v30 *)esi)->f_64 = ebx;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = ((XI_AT(-16) sqgxDlistNew(reg_ebp, reg_ebx, (*out_edi), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t7 = (uint32_t)(*out_edx);
    l_10.f_0 = 4u;
    l_14.f_0 = arg2;
    *out_ecx = arg2;
    *out_edx = t7;
    (sqDrawableDraw((struct o_10285870_0 *)(*out_ecx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    *out_ecx = t8;
    *out_edx = t9;
    t10 = ((uint32_t)sqgxDlistEnd(-24, 0x0u, 0u, (*out_eax), reg_ebp, reg_ebx, (*out_edi), reg_esi, reg_ebx, (*out_edi), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t11 = (uint32_t)(*out_ecx);
    t12 = (uint32_t)(*out_edx);
    *out_ecx = t11;
    *out_edx = t12;
    (Sqgx_ResetCounter(&pnx_callee_eax), pnx_callee_eax);
    t13 = (uint32_t)(*out_ecx);
    t14 = (uint32_t)(*out_edx);
    ((struct o_10299630_v30 *)esi)->f_64 = t5;
    *out_ecx = t13;
    {
        pnx_callee_eax = (*out_eax);
        t15 = ((XI_AT(-24) SqshDispList_Create(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t16 = (*out_ecx);
    ((struct o_10290fe0_v123 *)t15)->f_44 = t10;
    l_18.f_0 = arg2 + 0x14u;
    l_1c.f_0 = t15 + 0x14u;
    *out_eax = t15 + 0x14u;
    *out_edx = arg2 + 0x14u;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (SqBounds_Copy((struct o_1028d9e0_0 *)(t15 + 0x14u), (struct o_1028d9c0_0 *)(arg2 + 0x14u), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t18 = (*out_edx);
    l_20.f_0 = (uintptr_t)(&a_8);
    (XI_AT(-36) SqObject_Release((*out_edx), (uintptr_t)(&a_8), out_ecx, out_edx));
    eax = t15;
    edi = l_c;
L_102996fc:;
    *out_edi = edi;
    return eax;
}

#undef sqgxContext_SelectShaderMode
#undef sqgxDlistEnd
#undef a_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsdAniso_BakeOntoShape(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) sqsdAniso_BakeOntoShape((struct o_10299630_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
