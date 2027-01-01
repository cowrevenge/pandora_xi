/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018d7f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsAcquaintanceContainer_getCandidates_1018d7f0.h"
#include "TextInputFiles_AppendCompletionWord_1018db10.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "YkPartyListBase_GetMemberName_10202c90.h"
#include "free_strnicmp_10325d40_10325d40.h"

uint32_t FsAcquaintanceContainer_getCandidates(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((int32_t)arg4 > 15) goto L_1018d93a;
    if (arg4 == 0u) goto L_1018d93a;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u)) <= 0)
    {
        eax = arg4;
        edx = in_edx;
        esi = 0u;
        goto L_1018d861;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u));
    edx = in_edx;
    ebp = 0u;
    esi = 0u;
    edi = (uint32_t)(uintptr_t)(self) + 0x8cu;
L_1018d825: ;
    if ((int32_t)esi >= (int32_t)arg2) goto L_1018d869;
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = arg3;
    *out_ecx = ecx;
    t1 = pnx_gcall_at((pnx_sp0_src - 0x8u), 0x10325d40u, 0x7u, (*out_eax), (*out_ecx), edx, 5u, arg3, edi, arg4, in_edi, in_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = arg1;
        { pnx_callee_eax = (*out_eax); t4 = TextInputFiles_AppendCompletionWord(0u, edi, arg1, 0u, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0u, 0u, 0u, 0u, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0x24u), esi, (esi >> 8), (esi >> 16), (esi >> 24), arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi); }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
        esi = esi + t4;
    }
    if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u)))
    {
        ebp = ebp + 1u;
        edi = edi + 0x10u;
        goto L_1018d821;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u));
L_1018d861: ;
    if ((int32_t)esi < (int32_t)arg2) goto L_1018d872;
L_1018d869: ;
    *out_ebx = in_ebx;
    return esi;
L_1018d821: ;
    goto L_1018d825;
L_1018d872: ;
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t7 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), pnx_callee_eax); }
        t8 = (*out_edx);
        if (t7 == 0u)
        {
            edx = t8;
        }
        else
        {
            eax = t7;
            edx = t8;
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t9 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1057876cu))), &pnx_callee_eax), pnx_callee_eax); }
            t10 = (*out_edx);
            if (xi_ld16(XI_PTR(unsigned char *, t9 + 0x210u)) != 0u)
            {
                edx = t10;
                edi = t9 + 0x214u;
            }
            else
            {
                eax = t9;
                edx = t10;
                edi = eax + 0x7cu;
            }
            if (edi != 0u)
            {
                *out_ebx = (uint32_t)(uintptr_t)(self);
                *out_eax = arg4;
                t11 = pnx_gcall_at((pnx_sp0_src - 0x8u), 0x10325d40u, 0x7u, (*out_eax), (*out_ecx), edx, 5u, arg3, edi, arg4, in_edi, in_esi);
                t12 = (*out_edx);
                if (t11 != 0u)
                {
                    edx = t12;
                }
                else
                {
                    eax = t11;
                    *out_eax = eax;
                    *out_edx = arg1;
                    { pnx_callee_eax = (*out_eax); t13 = TextInputFiles_AppendCompletionWord(0u, edi, arg1, 0u, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0u, 0u, 0u, 0u, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0x24u), esi, (esi >> 8), (esi >> 16), (esi >> 24), arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi); }
                    t14 = (*out_edx);
                    edx = t14;
                    esi = esi + t13;
                }
            }
        }
    }
    if ((int32_t)esi < (int32_t)arg2) goto L_1018d8dc;
    *out_ebx = in_ebx;
    return esi;
L_1018d8dc: ;
    if ((XI_GLOBAL(uint32_t, 0x106643a8u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106643a8u));
        ebp = 0u;
L_1018d8e7: ;
        if ((int32_t)esi >= (int32_t)arg2) goto L_1018d931;
        *out_eax = eax;
        *out_edx = edx;
        t15 = YkPartyListBase_GetMemberName(ebp);
        t16 = (*out_edx);
        if (t15 == 0u)
        {
            eax = t15;
            edx = t16;
        }
        else
        {
            edx = t16;
            edi = t15;
            *out_ebx = (uint32_t)(uintptr_t)(self);
            *out_eax = arg4;
            t17 = pnx_gcall_at((pnx_sp0_src - 0x8u), 0x10325d40u, 0x7u, (*out_eax), (*out_ecx), edx, 5u, arg3, edi, arg4, in_edi, in_esi);
            t18 = (*out_edx);
            if (t17 != 0u)
            {
                eax = t17;
                edx = t18;
            }
            else
            {
                *out_eax = arg1;
                *out_edx = arg2;
                { pnx_callee_eax = (*out_eax); t19 = TextInputFiles_AppendCompletionWord(0u, edi, arg1, 0u, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0u, 0u, 0u, 0u, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0x24u), esi, (esi >> 8), (esi >> 16), (esi >> 24), arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi); }
                t20 = (*out_edx);
                eax = t19;
                edx = t20;
                esi = esi + t19;
            }
        }
        if ((int32_t)(ebp + 1u) < 18)
        {
            ebp = ebp + 1u;
            goto L_1018d8e7;
        }
    }
L_1018d931: ;
    *out_ebx = in_ebx;
    return esi;
L_1018d93a: ;
    *out_ebx = in_ebx;
    return 0u;
}
