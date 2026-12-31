/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b2b40 */
#define XI_TYPED
#include "SqsnScene_DrawPassByKind_step_ApplyLighting_102b2b40.h"
#include "SqgxLighting_ApplyLighting_102a34f0.h"
#include "sqDrawableDraw_10285870.h"

/* not converted yet: sqgxBlendAdd */
#ifdef XI_JUDGE32
#include "sqgxBlendAdd_102826e0.h"
#define sqgxBlendAdd(a0, a1, a2) (sqgxBlendAdd)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void sqgxBlendAdd(uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sqgxBlendOff */
#ifdef XI_JUDGE32
#include "sqgxBlendOff_10283240.h"
#define sqgxBlendOff(a0, a1, a2) (sqgxBlendOff)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void sqgxBlendOff(uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sqgxPassAdd */
#ifdef XI_JUDGE32
#include "sqgxPassAdd_10283f90.h"
#define sqgxPassAdd(a0, a1, a2, a3) (sqgxPassAdd)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void sqgxPassAdd(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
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
/* not converted yet: Sqgx_ResetPendingList */
#ifdef XI_JUDGE32
#include "Sqgx_ResetPendingList_1029c1a0.h"
#define Sqgx_ResetPendingList(a0) (Sqgx_ResetPendingList)((uint32_t *)(uintptr_t)(a0))
#else
extern void Sqgx_ResetPendingList(uintptr_t *);
#endif
/* not converted yet: sqsdAmbientMapAllocate */
#ifdef XI_JUDGE32
#include "sqsdAmbientMapAllocate_1029c1d0.h"
#ifdef XI_STACK
#define sqsdAmbientMapAllocate(sp, a0, a1, a2, a4, a5, a6) (sqsdAmbientMapAllocate)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define sqsdAmbientMapAllocate(sp, a0, a1, a2, a4, a5, a6) (sqsdAmbientMapAllocate)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void sqsdAmbientMapAllocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqsdAmbientMapAllocate(sp, ...) (sqsdAmbientMapAllocate)(__VA_ARGS__)
#endif
void SqsnScene_DrawPassByKind_step_ApplyLighting(uint32_t pnx_entry, void *self, struct o_102b2b40_2 *arg1, struct o_1001ab60_v14 **arg2, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10023290_v29 *machine_ebp, uint32_t machine_ebx, struct o_10049570_v225 **machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uint32_t t1;
    uintptr_t t10;
    struct o_10049570_v225 *t11;
    struct o_10049570_v225 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_1001ab60_v14 *t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t t4;
    struct o_1001ab60_v14 *t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_4;
            *out_edi = l_4;
            goto E_102b2b50;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_ebx = l_8;
            in_edi = l_4;
            *out_ebx = l_8;
            *out_edi = l_4;
            goto E_102b2b5a;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_ebx = l_8;
            in_edi = l_4;
            *out_ebx = l_8;
            *out_edi = l_4;
            goto E_102b2b63;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_ebx = l_8;
            in_edi = l_4;
            *out_ebx = l_8;
            *out_edi = l_4;
            goto E_102b2b71;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_ebx = l_8;
            in_edi = l_4;
            *out_ebx = l_8;
            *out_edi = l_4;
            goto E_102b2b79;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_ebx = l_8;
            in_edi = l_4;
            *out_ebx = l_8;
            *out_edi = l_4;
            goto E_102b2b82;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10;
            in_ebp = l_c;
            in_ebx = l_8;
            in_edi = l_4;
            *out_ebp = l_c;
            *out_ebx = l_8;
            *out_edi = l_4;
            *out_esi = l_10;
            goto E_102b2b8d;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10;
            in_ebp = l_c;
            in_ebx = l_8;
            in_edi = l_4;
            *out_ebp = l_c;
            *out_ebx = l_8;
            *out_edi = l_4;
            *out_esi = l_10;
            goto E_102b2b9a;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_esi = l_10;
            in_ebp = l_c;
            in_ebx = l_8;
            in_edi = l_4;
            *out_ebp = l_c;
            *out_ebx = l_8;
            *out_edi = l_4;
            *out_esi = l_10;
            goto E_102b2bab;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_ebx = l_8;
            in_edi = l_4;
            *out_ebx = l_8;
            *out_edi = l_4;
            goto E_102b2bad;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_ebx = l_8;
            in_edi = l_4;
            *out_ebx = l_8;
            *out_edi = l_4;
            goto E_102b2bb4;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_ebx = l_8;
            in_edi = l_4;
            *out_ebx = l_8;
            *out_edi = l_4;
            goto E_102b2bbe;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_ebx = l_8;
            in_edi = l_4;
            *out_ebx = l_8;
            *out_edi = l_4;
            goto E_102b2bca;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_ebx = l_8;
            in_edi = l_4;
            *out_ebx = l_8;
            *out_edi = l_4;
            goto E_102b2bd8;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_ebx = l_8;
            in_edi = l_4;
            *out_ebx = l_8;
            *out_edi = l_4;
            goto E_102b2bdf;
        case 16:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_4;
            *out_edi = l_4;
            goto E_102b2be9;
        default:
            break;
    }
E_102b2b40:;
    if (arg1->f_4c == 0u)
    {
        goto L_102b2be9;
    }
E_102b2b50:;
    *out_eax = (uintptr_t)(&arg1->p_14);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((XI_AT(-16) SqgxLighting_ApplyLighting((struct o_102a34f0_0 *)(&arg1->p_14), esi, pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102b2b5a:;
    *out_eax = (uint32_t)eax;
    t4 = (sqgxContext_SelectShaderMode(-80, 2u, 0u, out_eax, out_ecx, out_edx), (*out_eax));
    eax = t4;
E_102b2b63:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)arg2;
    *out_edx = (uintptr_t)(*arg2);
    t5 = *arg2;
    t6 = (sqDrawableDraw((struct o_100441a0_v4 *)t5, eax, ecx, out_eax, out_ecx), (uint32_t)(*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_102b2b71:;
    *out_ecx = ecx;
    *out_edx = edx;
    *out_eax = (Sqgx_ResetPendingList(out_eax), (*out_eax));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    ecx = t9;
    edx = t10;
E_102b2b79:;
    if (((int32_t)arg1->f_4c) <= 0)
    {
        eax = arg1->f_4c;
    }
    else
    {
    E_102b2b82:;
        ebx = 0u;
        ebp = (uintptr_t)(&arg1->p_50);
        esi = (uintptr_t)(&arg1->a_f0[0]);
    L_102b2b8d:;
    E_102b2b8d:;
        t11 = ((struct o_10049570_v225 **)esi)[-10];
        *out_ecx = (uintptr_t)(*((struct o_10049570_v225 **)esi));
        *out_edx = edx;
        t12 = *((struct o_10049570_v225 **)esi);
        *out_eax = (sqsdAmbientMapAllocate(-32, (uintptr_t)t12, (uintptr_t)((struct o_10023290_v29 *)ebp), (uintptr_t)t11, out_eax, out_ecx, out_edx), (*out_eax));
        t13 = (*out_ecx);
        t14 = (*out_edx);
        ecx = t13;
        edx = t14;
    E_102b2b9a:;
        if (((int32_t)(ebx + 1u)) < ((int32_t)arg1->f_4c))
        {
            ebx = ebx + 1u;
            ebp = (uint32_t)ebp + 0xcu;
            esi = (uint32_t)esi + 4u;
            goto L_102b2b8d;
        }
        eax = arg1->f_4c;
    E_102b2bab:;
    }
E_102b2bad:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t15 = (sqgxPassAdd(2u, eax, out_ecx, out_edx), 0u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_102b2bb4:;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    t18 = (sqgxBlendAdd((*out_eax), out_ecx, out_edx), 0u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
E_102b2bbe:;
    *out_ecx = ecx;
    *out_eax = (sqgxContext_SelectShaderMode(-80, 0x8000000u, 0u, out_eax, out_ecx, out_edx), (*out_eax));
    t21 = (*out_ecx);
    ecx = t21;
E_102b2bca:;
    *out_eax = (uintptr_t)(*arg2);
    *out_ecx = ecx;
    *out_edx = (uintptr_t)arg2;
    t22 = *arg2;
    t23 = (sqDrawableDraw((struct o_100441a0_v4 *)t22, eax, ecx, out_eax, out_ecx), (uint32_t)(*out_eax));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_102b2bd8:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t26 = (sqgxPassAdd(0xfffffffeu, eax, out_ecx, out_edx), 0u);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
E_102b2bdf:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    sqgxBlendOff(eax, out_ecx, out_edx);
    return;
    return;
L_102b2be9:;
E_102b2be9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef sqgxBlendAdd
#undef sqgxBlendOff
#undef sqgxPassAdd
#undef sqgxContext_SelectShaderMode
#undef Sqgx_ResetPendingList
#undef sqsdAmbientMapAllocate
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_DrawPassByKind_step_ApplyLighting(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) SqsnScene_DrawPassByKind_step_ApplyLighting(((a0) == 0x102b2b50u ? 1u : (a0) == 0x102b2b5au ? 2u : (a0) == 0x102b2b63u ? 3u : (a0) == 0x102b2b71u ? 4u : (a0) == 0x102b2b79u ? 5u : (a0) == 0x102b2b82u ? 6u : (a0) == 0x102b2b8du ? 7u : (a0) == 0x102b2b9au ? 8u : (a0) == 0x102b2babu ? 9u : (a0) == 0x102b2badu ? 10u : (a0) == 0x102b2bb4u ? 11u : (a0) == 0x102b2bbeu ? 12u : (a0) == 0x102b2bcau ? 13u : (a0) == 0x102b2bd8u ? 14u : (a0) == 0x102b2bdfu ? 15u : (a0) == 0x102b2be9u ? 16u : 0u), (void *)(uintptr_t)(a1), (struct o_102b2b40_2 *)(uintptr_t)(a2), (struct o_1001ab60_v14 **)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10023290_v29 *)(uintptr_t)(a9), (a10), (struct o_10049570_v225 **)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
