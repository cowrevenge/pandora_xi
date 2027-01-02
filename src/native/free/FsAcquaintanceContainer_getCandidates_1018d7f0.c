/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d7f0 */
#define XI_TYPED
#include "FsAcquaintanceContainer_getCandidates_1018d7f0.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "TextInputFiles_AppendCompletionWord_1018db10.h"
#include "YkPartyListBase_GetMemberName_10202c90.h"

uintptr_t FsAcquaintanceContainer_getCandidates(struct o_1018d7f0_0 *self, uintptr_t arg4, struct o_1018d7f0_2 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    struct x_menu_conf1 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    struct o_1018d7f0_v73 *t9;
    if (((int32_t)arg4) > 15)
    {
        goto L_1018d93a;
    }
    if (arg4 == 0)
    {
        goto L_1018d93a;
    }
    if (((int32_t)self->f_88) <= 0)
    {
        eax = arg4;
        edx = in_edx;
        esi = 0u;
        goto L_1018d861;
    }
    ecx = self->f_88;
    edx = in_edx;
    ebp = 0u;
    esi = 0u;
    edi = (uintptr_t)(&self->p_8c);
L_1018d825:;
    if (((int32_t)esi) >= ((int32_t)arg2))
    {
        goto L_1018d869;
    }
    *out_ebx = (uintptr_t)self;
    *out_eax = arg3;
    *out_ecx = ecx;
    t1 = XI_CALL_AT(-8, (uintptr_t)c_10325d40, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)(*out_ecx), (uintptr_t)edx, 5u, (uintptr_t)arg3, (uintptr_t)((struct o_1018d7f0_v15 *)edi), (uintptr_t)arg4, (uintptr_t)in_edi, (uintptr_t)in_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = (uintptr_t)arg1;
        {
            pnx_callee_eax = (*out_eax);
            t4 = (XI_AT(-36) TextInputFiles_AppendCompletionWord(0u, (uintptr_t)((struct o_1018d7f0_v15 *)edi), (struct o_1018db10_2 *)arg1, 0u, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0u, 0u, 0u, 0u, reg_ebp, (struct o_1018db10_2 *)reg_edi, reg_esi, esi, (uint32_t)esi >> 8, (uint32_t)esi >> 16, (uint32_t)esi >> 24, arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
        }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
        esi = (uint32_t)esi + t4;
    }
    if (((int32_t)(((uint32_t)ebp) + 1u)) < ((int32_t)self->f_88))
    {
        ebp = ((uint32_t)ebp) + 1u;
        edi = (uintptr_t)((((struct o_1018d7f0_v15 *)edi) + (1)));
        goto L_1018d821;
    }
    eax = self->f_88;
L_1018d861:;
    if (((int32_t)esi) < ((int32_t)arg2))
    {
        goto L_1018d872;
    }
L_1018d869:;
    *out_ebx = in_ebx;
    return esi;
L_1018d821:;
    goto L_1018d825;
L_1018d872:;
    if (g_1057876c != 0)
    {
        ecx = g_1057876c;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t7 = (CTkInputCtrl_fn_101598b0((struct o_100030c0_v5 *)ecx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t8 = (*out_edx);
        if (t7 == 0u)
        {
            edx = t8;
        }
        else
        {
            eax = t7;
            edx = t8;
            *out_eax = (uint32_t)eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t9 = (CTkInputCtrl_fn_101598b0((struct o_100030c0_v5 *)g_1057876c, &pnx_callee_eax), ((struct o_1018d7f0_v73 *)pnx_callee_eax));
            }
            t10 = (*out_edx);
            if (t9->f_210 != 0u)
            {
                edx = t10;
                edi = (uintptr_t)(&t9->p_214);
            }
            else
            {
                eax = (uintptr_t)t9;
                edx = t10;
                edi = (uint32_t)eax + 0x7cu;
            }
            if (((struct x_menu_conf1 *)edi) != 0)
            {
                *out_ebx = (uintptr_t)self;
                *out_eax = arg4;
                t11 = XI_CALL_AT(-8, (uintptr_t)c_10325d40, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)(*out_ecx), (uintptr_t)edx, 5u, (uintptr_t)arg3, (uintptr_t)((struct x_menu_conf1 *)edi), (uintptr_t)arg4, (uintptr_t)in_edi, (uintptr_t)in_esi);
                t12 = (*out_edx);
                if (t11 != 0)
                {
                    edx = t12;
                }
                else
                {
                    eax = t11;
                    *out_eax = eax;
                    *out_edx = (uintptr_t)arg1;
                    {
                        pnx_callee_eax = (*out_eax);
                        t13 = (XI_AT(-36) TextInputFiles_AppendCompletionWord(0u, (uintptr_t)((struct x_menu_conf1 *)edi), (struct o_1018db10_2 *)arg1, 0u, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0u, 0u, 0u, 0u, reg_ebp, (struct o_1018db10_2 *)reg_edi, reg_esi, esi, (uint32_t)esi >> 8, (uint32_t)esi >> 16, (uint32_t)esi >> 24, arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
                    }
                    t14 = (*out_edx);
                    edx = t14;
                    esi = (uint32_t)esi + t13;
                }
            }
        }
    }
    if (((int32_t)esi) < ((int32_t)arg2))
    {
        goto L_1018d8dc;
    }
    *out_ebx = in_ebx;
    return esi;
L_1018d8dc:;
    if (g_106643a8 != 0)
    {
        eax = g_106643a8;
        ebp = 0u;
    L_1018d8e7:;
        if (((int32_t)esi) >= ((int32_t)arg2))
        {
            goto L_1018d931;
        }
        *out_eax = eax;
        *out_edx = edx;
        t15 = ((struct x_menu_conf1 *)YkPartyListBase_GetMemberName(ebp));
        t16 = (*out_edx);
        if (t15 == 0)
        {
            eax = (uintptr_t)t15;
            edx = t16;
        }
        else
        {
            edx = t16;
            edi = (uintptr_t)t15;
            *out_ebx = (uintptr_t)self;
            *out_eax = arg4;
            t17 = XI_CALL_AT(-8, (uintptr_t)c_10325d40, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)(*out_ecx), (uintptr_t)edx, 5u, (uintptr_t)arg3, (uintptr_t)((struct x_menu_conf1 *)edi), (uintptr_t)arg4, (uintptr_t)in_edi, (uintptr_t)in_esi);
            t18 = (*out_edx);
            if (t17 != 0)
            {
                eax = t17;
                edx = t18;
            }
            else
            {
                *out_eax = (uintptr_t)arg1;
                *out_edx = arg2;
                {
                    pnx_callee_eax = (*out_eax);
                    t19 = (XI_AT(-36) TextInputFiles_AppendCompletionWord(0u, (uintptr_t)((struct x_menu_conf1 *)edi), (struct o_1018db10_2 *)arg1, 0u, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0u, 0u, 0u, 0u, reg_ebp, (struct o_1018db10_2 *)reg_edi, reg_esi, esi, (uint32_t)esi >> 8, (uint32_t)esi >> 16, (uint32_t)esi >> 24, arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
                }
                t20 = (*out_edx);
                eax = t19;
                edx = t20;
                esi = (uint32_t)esi + t19;
            }
        }
        if (((int32_t)((uint32_t)ebp + 1u)) < 18)
        {
            ebp = (uint32_t)ebp + 1u;
            goto L_1018d8e7;
        }
    }
L_1018d931:;
    *out_ebx = in_ebx;
    return esi;
L_1018d93a:;
    *out_ebx = in_ebx;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsAcquaintanceContainer_getCandidates(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) FsAcquaintanceContainer_getCandidates((struct o_1018d7f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1018d7f0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
