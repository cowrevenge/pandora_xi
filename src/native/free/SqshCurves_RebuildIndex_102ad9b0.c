/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ad9b0 */
#define XI_TYPED
#include "SqshCurves_RebuildIndex_102ad9b0.h"
#include "SqMem_AllocZeroed_10275d60.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
/* not converted yet: SqVtx_ClearEntries */
#ifdef XI_JUDGE32
#include "SqVtx_ClearEntries_102a9f10.h"
#ifdef XI_STACK
#define SqVtx_ClearEntries(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10) (SqVtx_ClearEntries)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define SqVtx_ClearEntries(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10) (SqVtx_ClearEntries)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void SqVtx_ClearEntries(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define SqVtx_ClearEntries(sp, ...) (SqVtx_ClearEntries)(__VA_ARGS__)
#endif
/* not converted yet: SqVtx_ClearEntriesAlt */
#ifdef XI_JUDGE32
#include "SqVtx_ClearEntriesAlt_102a9f50.h"
#ifdef XI_STACK
#define SqVtx_ClearEntriesAlt(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (SqVtx_ClearEntriesAlt)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define SqVtx_ClearEntriesAlt(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (SqVtx_ClearEntriesAlt)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void SqVtx_ClearEntriesAlt(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqVtx_ClearEntriesAlt(sp, ...) (SqVtx_ClearEntriesAlt)(__VA_ARGS__)
#endif
/* not converted yet: SqshCurves_ComputeNormals */
#ifdef XI_JUDGE32
#include "SqshCurves_ComputeNormals_102ad1f0.h"
#ifdef XI_STACK
#define SqshCurves_ComputeNormals(sp, a0, a1, a2, a4, a5, a6, a7, a8) (SqshCurves_ComputeNormals)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define SqshCurves_ComputeNormals(sp, a0, a1, a2, a4, a5, a6, a7, a8) (SqshCurves_ComputeNormals)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void SqshCurves_ComputeNormals(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqshCurves_ComputeNormals(sp, ...) (SqshCurves_ComputeNormals)(__VA_ARGS__)
#endif
/* not converted yet: SqshCurves_ComputeTangents */
#ifdef XI_JUDGE32
#include "SqshCurves_ComputeTangents_102ad790.h"
#ifdef XI_STACK
#define SqshCurves_ComputeTangents(sp, a0, a2, a3, a4, a5, a6, a7, a8) (SqshCurves_ComputeTangents)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define SqshCurves_ComputeTangents(sp, a0, a2, a3, a4, a5, a6, a7, a8) (SqshCurves_ComputeTangents)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (a3), (a4), (a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void SqshCurves_ComputeTangents(uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqshCurves_ComputeTangents(sp, ...) (SqshCurves_ComputeTangents)(__VA_ARGS__)
#endif
void SqshCurves_RebuildIndex(uint32_t pnx_entry, struct o_10002760_0 *self, struct o_102ad9b0_2 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    struct o_102ad9b0_v131 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t2;
    uint32_t t3;
    uintptr_t *t4;
    struct o_103bef68 *t5;
    uintptr_t *t6;
    uintptr_t t7;
    uint32_t t8;
    void *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_10002760_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_102ad9c0;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10002760_0 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102ad9ca;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10002760_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102ad9cf;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10002760_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102ad9d5;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10002760_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102ad9d7;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10002760_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102ad9dd;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10002760_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102ad9e4;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10002760_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102ad9f7;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10002760_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102ada15;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10002760_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_8.f_0;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_102ada20;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10002760_0 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = l_4.f_0;
            *out_edi = l_4.f_0;
            goto E_102ada49;
        default:
            break;
    }
    if (arg1->f_4c == 0u)
    {
    E_102ad9c0:;
        if (((int32_t)arg1->f_44) <= 0)
        {
            ecx = (uintptr_t)self;
            edx = in_edx;
            esi = 0u;
        }
        else
        {
            eax = arg1->f_44;
        E_102ad9ca:;
            ecx = (uintptr_t)arg1->f_48;
            edx = eax;
            esi = 0u;
        L_102ad9cf:;
        E_102ad9cf:;
            if (((int32_t)(*((uintptr_t *)ecx))) > ((int32_t)esi))
            {
                eax = *((uintptr_t *)ecx);
            E_102ad9d5:;
                esi = eax;
            }
        E_102ad9d7:;
            if (edx != 1u)
            {
                ecx = (uint32_t)ecx + 4u;
                edx = (uint32_t)edx - 1u;
                goto L_102ad9cf;
            }
            ecx = (uint32_t)ecx + 4u;
            edx = (uint32_t)edx - 1u;
        }
    E_102ad9dd:;
        if (arg1->f_50 == 0)
        {
            eax = (uintptr_t)arg1->f_50;
        }
        else
        {
            eax = (uintptr_t)arg1->f_50;
        E_102ad9e4:;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t1 = ((uint32_t)sqMemFree(-24, eax, (uintptr_t)(&g_103bef68), 0x1ddu, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t2 = (uint32_t)(*out_ecx);
            t3 = (uint32_t)(*out_edx);
            eax = t1;
            ecx = t2;
            edx = t3;
        }
    E_102ad9f7:;
        *out_eax = eax;
        *out_ecx = ecx;
        {
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            t4 = ((XI_AT(-28) SqMem_AllocZeroed(esi, 4u, (uintptr_t)(&g_103bef68), 0x1dfu, reg_ebp, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((uintptr_t *)pnx_callee_eax));
        }
        t5 = ((struct o_103bef68 *)(*out_ecx));
        arg1->f_50 = t4;
        if (((int32_t)esi) <= 0)
        {
            eax = 0u;
            ecx = (uintptr_t)t5;
            goto L_102ada20;
        }
        eax = 0u;
    L_102ada15:;
    E_102ada15:;
        t6 = arg1->f_50;
        t6[(int32_t)((uint32_t)eax)] = eax;
        if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)esi))
        {
            eax = (uint32_t)eax + 1u;
            goto L_102ada15;
        }
        eax = (uint32_t)eax + 1u;
        ecx = (uintptr_t)t6;
    L_102ada20:;
    E_102ada20:;
        t7 = (uintptr_t)arg1->f_34;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = t7;
        {
            l_c.f_0 = t7;
            l_8.f_0 = in_esi;
            l_4.f_0 = in_edi;
            SqVtx_ClearEntries(-16, (uintptr_t)((void *)(*out_ecx)), (*out_eax), (uintptr_t)((void *)(*out_ecx)), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_edi, &pnx_callee_esi);
            t8 = 0u;
        }
        t9 = ((void *)(*out_ecx));
        t10 = (*out_edx);
        *out_ecx = (uintptr_t)t9;
        *out_edx = t10;
        {
            l_c.f_0 = t7;
            l_8.f_0 = in_esi;
            (SqshCurves_ComputeNormals(-20, (uintptr_t)((void *)(*out_ecx)), reg_ebx, (*out_edx), (uintptr_t)arg1, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx), pnx_callee_eax);
        }
        t11 = ((struct o_102ad9b0_v131 *)(*out_ecx));
        t12 = (*out_edx);
        t13 = (uintptr_t)arg1->f_34;
        *out_eax = t13;
        *out_ecx = (uintptr_t)t11;
        *out_edx = t12;
        {
            l_14.f_0 = t13;
            l_10.f_0 = (uintptr_t)arg1;
            l_c.f_0 = t7;
            SqVtx_ClearEntriesAlt(-24, (uintptr_t)((struct o_102ad9b0_v131 *)(*out_ecx)), (*out_edi), reg_ebp, reg_ebx, (*out_edi), (*out_esi), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
            t14 = 0u;
        }
        t15 = (uintptr_t)((struct o_102ad9b0_v131 *)(*out_ecx));
        t16 = (*out_edx);
        (SqshCurves_ComputeTangents(-28, (*out_edx), (uintptr_t)arg1, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        arg1->f_30 = (uintptr_t)c_102b3360;
    }
E_102ada49:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef sqMemFree
#undef SqVtx_ClearEntries
#undef SqVtx_ClearEntriesAlt
#undef SqshCurves_ComputeNormals
#undef SqshCurves_ComputeTangents
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshCurves_RebuildIndex(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) SqshCurves_RebuildIndex(((a0) == 0x102ad9c0u ? 1u : (a0) == 0x102ad9cau ? 2u : (a0) == 0x102ad9cfu ? 3u : (a0) == 0x102ad9d5u ? 4u : (a0) == 0x102ad9d7u ? 5u : (a0) == 0x102ad9ddu ? 6u : (a0) == 0x102ad9e4u ? 7u : (a0) == 0x102ad9f7u ? 8u : (a0) == 0x102ada15u ? 9u : (a0) == 0x102ada20u ? 10u : (a0) == 0x102ada49u ? 11u : 0u), (struct o_10002760_0 *)(uintptr_t)(a1), (struct o_102ad9b0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
