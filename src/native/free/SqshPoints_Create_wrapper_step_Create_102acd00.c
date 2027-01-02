/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102acd00 */
#define XI_TYPED
#include "SqshPoints_Create_wrapper_step_Create_102acd00.h"
#include "SqBounds_ComputeBounds_1028da40.h"
#include "SqVtx_Create_102a9540.h"
#include "sqVtxCheckFieldSize_102a9910.h"

void SqshPoints_Create_wrapper_step_Create(uint32_t pnx_entry, struct o_102acd00_1 *arg1, uintptr_t arg2, void *arg3, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10299b50_v211 *t1;
    struct o_10299d80_v146 *t2;
    struct o_10299d80_v146 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10299b50_v211 *)(*out_eax));
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102acd0d;
        case 2:
            eax = (uintptr_t)((struct o_10299b50_v211 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102acd15;
        case 3:
            eax = (uintptr_t)((struct o_10299b50_v211 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102acd3b;
        case 4:
            eax = (uintptr_t)((struct o_10299b50_v211 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102acd4c;
        default:
            break;
    }
    if (arg1->f_34 == 0)
    {
        eax = (uintptr_t)arg1->f_34;
    E_102acd0d:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t1 = ((XI_AT(-12) SqVtx_Create(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10299b50_v211 *)pnx_callee_eax));
        }
        arg1->f_34 = (struct o_10299d80_v146 *)t1;
    }
E_102acd15:;
    t2 = arg1->f_34;
    t2->f_14 = arg2;
    t3 = arg1->f_34;
    *out_ecx = (uintptr_t)arg3;
    *out_edx = (uintptr_t)t3;
    (XI_AT(-28) sqVtxCheckFieldSize(((void *)(*out_ecx)), 3u, (struct o_102a9910_2 *)t3, 0u, (uintptr_t)arg3, 0u, reg_ebp, (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (arg1->f_34 != 0)
    {
        eax = (uintptr_t)arg1->f_34;
        ecx = t4;
        edx = t5;
        goto L_102acd4c;
    }
    eax = (uintptr_t)arg1->f_34;
    ecx = t4;
    edx = t5;
E_102acd3b:;
    SqBounds_ComputeBounds((uintptr_t)(&arg1->a_0[5]), (struct o_1028da40_1 *)eax, arg2, reg_ebx, (*out_edi), (*out_esi), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102acd4c:;
E_102acd4c:;
    t6 = ((struct o_102ac050_v108 *)eax)->f_54;
    SqBounds_ComputeBounds((uintptr_t)(&arg1->a_0[5]), (struct o_1028da40_1 *)t6, arg2, reg_ebx, (*out_edi), (*out_esi), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshPoints_Create_wrapper_step_Create(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) SqshPoints_Create_wrapper_step_Create(((a0) == 0x102acd0du ? 1u : (a0) == 0x102acd15u ? 2u : (a0) == 0x102acd3bu ? 3u : (a0) == 0x102acd4cu ? 4u : 0u), (struct o_102acd00_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (void *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
