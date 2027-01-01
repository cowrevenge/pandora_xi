/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102925f0 */
#define XI_TYPED
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_c_102925f0.h"
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_e_10292720.h"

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
uint32_t SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_c(uintptr_t self, struct o_102925f0_1 *arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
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
    struct o_1000be50_v51 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    struct o_1000be50_v51 **t9;
    if (arg1->f_34 == 0)
    {
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)arg1->f_34;
        if (arg1->f_55 == 0u)
        {
            ecx = ((uint32_t)self & 0xffffff00u) | arg1->f_55;
            if (((int32_t)(arg1->f_1c - 1u)) < 0)
            {
                edx = in_edx;
                goto L_10292662;
            }
            edi = arg1->f_1c - 1u;
        L_10292650:;
            t9 = &arg1->f_34[(int32_t)edi];
            *out_ecx = (uint32_t)ecx;
            *out_edx = (uintptr_t)arg1->f_34;
            t10 = (uintptr_t)arg1->f_34;
            {
                l_8.f_0 = in_edi;
                l_4.f_0 = in_esi;
                pnx_callee_eax = reg_eax;
                ((XI_AT(-16) SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_e((struct o_1019f740_11 *)t9, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
            }
            t11 = (uint32_t)(*out_ecx);
            t12 = (uint32_t)(*out_edx);
            if (((int32_t)(edi - 1u)) >= 0)
            {
                ecx = t11;
                edi = edi - 1u;
                goto L_10292650;
            }
            edx = t12;
        L_10292662:;
            t13 = (uintptr_t)arg1->f_34;
            *out_ecx = t13;
            *out_edx = edx;
            ((uint32_t)sqMemFree(-24, t13, (uintptr_t)(&g_103bb254), 0x168u, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t14 = (uint32_t)(*out_ecx);
            t15 = (uint32_t)(*out_edx);
            ecx = t14;
            edx = t15;
        }
        else
        {
            t1 = ((struct o_1000be50_v51 **)eax)[0]->f_4;
            *out_ecx = t1;
            ((uint32_t)sqMemFree(-20, t1, (uintptr_t)(&g_103bb254), 0x160u, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t2 = (uint32_t)(*out_ecx);
            t3 = arg1->f_34[0];
            *out_edx = (uintptr_t)arg1->f_34;
            t4 = (uintptr_t)arg1->f_34;
            ((uint32_t)sqMemFree(-32, (uintptr_t)t3, (uintptr_t)(&g_103bb254), 0x161u, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t5 = (uint32_t)(*out_edx);
            t6 = (uintptr_t)arg1->f_34;
            *out_ecx = t6;
            *out_edx = t5;
            ((uint32_t)sqMemFree(-44, t6, (uintptr_t)(&g_103bb254), 0x162u, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t7 = (uint32_t)(*out_ecx);
            t8 = (uint32_t)(*out_edx);
            arg1->f_55 = (uint8_t)0u;
            ecx = t7;
            edx = t8;
        }
    }
    if (arg1->f_2c != 0u)
    {
        eax = arg1->f_2c;
        *out_ecx = ecx;
        *out_edx = edx;
        ((uint32_t)sqMemFree(-20, eax, (uintptr_t)(&g_103bb254), 0x16du, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t16 = (uint32_t)(*out_ecx);
        t17 = (uint32_t)(*out_edx);
        ecx = t16;
        edx = t17;
    }
    if (arg1->f_38 != 0u)
    {
        eax = arg1->f_38;
        *out_ecx = ecx;
        *out_edx = edx;
        ((uint32_t)sqMemFree(-20, eax, (uintptr_t)(&g_103bb254), 0x170u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t18 = (uint32_t)(*out_ecx);
        t19 = (uint32_t)(*out_edx);
        ecx = t18;
        edx = t19;
    }
    if (arg1->f_3c != 0u)
    {
        eax = arg1->f_3c;
        *out_ecx = ecx;
        *out_edx = edx;
        ((uint32_t)sqMemFree(-20, eax, (uintptr_t)(&g_103bb254), 0x173u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t20 = (uint32_t)(*out_ecx);
        t21 = (uint32_t)(*out_edx);
        ecx = t20;
        edx = t21;
    }
    if (arg1->f_40 != 0u)
    {
        eax = arg1->f_40;
        *out_ecx = ecx;
        *out_edx = edx;
        ((uint32_t)sqMemFree(-20, eax, (uintptr_t)(&g_103bb254), 0x176u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t22 = (uint32_t)(*out_ecx);
        t23 = (uint32_t)(*out_edx);
        ecx = t22;
        edx = t23;
    }
    if (arg1->f_4c != 0u)
    {
        eax = arg1->f_4c;
        *out_ecx = ecx;
        *out_edx = edx;
        ((uint32_t)sqMemFree(-20, eax, (uintptr_t)(&g_103bb254), 0x179u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t24 = (uint32_t)(*out_ecx);
        t25 = (uint32_t)(*out_edx);
        ecx = t24;
        edx = t25;
    }
    if (arg1->f_50 != 0u)
    {
        esi = arg1->f_50;
        ((uint32_t)sqMemFree(-20, esi, (uintptr_t)(&g_103bb254), 0x17cu, 0u, &pnx_callee_eax, out_ecx, out_edx));
    }
    return reg_eax;
}

#undef sqMemFree
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_c(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_c((uintptr_t)(uintptr_t)(a0), (struct o_102925f0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
