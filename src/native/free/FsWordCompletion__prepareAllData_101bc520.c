/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bc520 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsWordCompletion__prepareAllData_101bc520.h"
#include "FsWordCategory_getWordEntryListNum_101bae30.h"
#include "FsWordCompletion_GetCount18_101bae20.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"
#include "TextInputFiles_GetUsed_101bc9b0.h"
#include "operator_delete_10311bf0.h"

uint32_t FsWordCompletion__prepareAllData(uint32_t pnx_entry, struct o_101bc520_1 *self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, struct o_101bc520_1 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_234 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-564)))
#define l_230 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-560)))
#define l_22c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-548)))
#define l_220 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-544)))
#define l_21c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(uint32_t *)(uintptr_t)(xi_my + (-516)))
#define l_200 ((uintptr_t *)(uintptr_t)(xi_my + (-512)))
#define l_100 ((uintptr_t *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_234;
    struct o_10005a40_v6732 l_230;
    struct o_10005a40_v6732 l_22c;
    struct o_10005a40_v6732 l_228;
    struct o_10005a40_v6732 l_224;
    struct o_10005a40_v6146 l_220;
    struct o_10005a40_v6732 l_21c;
    struct o_10005a40_v6732 l_218;
    struct o_10005a40_v6146 l_214;
    struct o_10005a40_v6146 l_210;
    struct o_10005a40_v6146 l_20c;
    struct o_10005a40_v6146 l_208;
    uint32_t l_204;
    uintptr_t l_200[64];
    uintptr_t l_100[64];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_204;
    uintptr_t loc_208;
    uintptr_t loc_20c;
    uintptr_t loc_210;
    uintptr_t loc_214;
    uintptr_t loc_218;
    uintptr_t loc_21c;
    uintptr_t loc_220;
    uintptr_t loc_224;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_100083d0_v160 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_101bc520_v407 *t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            in_edi = l_224.f_0;
            in_esi = l_220.f_0;
            in_ebp = l_21c.f_0;
            in_ebx = l_218.f_0;
            *out_ebp = l_21c.f_0;
            *out_ebx = l_218.f_0;
            *out_edi = l_224.f_0;
            *out_esi = l_220.f_0;
            goto E_101bc53a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_224 = l_224.f_0;
            loc_220 = l_220.f_0;
            loc_21c = l_21c.f_0;
            loc_218 = l_218.f_0;
            goto E_101bc540;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bc547;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bc555;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_224 = l_224.f_0;
            loc_220 = l_220.f_0;
            loc_21c = l_21c.f_0;
            loc_218 = l_218.f_0;
            goto E_101bc56c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_224 = l_224.f_0;
            loc_220 = l_220.f_0;
            loc_21c = l_21c.f_0;
            loc_218 = l_218.f_0;
            goto E_101bc571;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bc587;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_224 = l_224.f_0;
            loc_220 = l_220.f_0;
            loc_21c = l_21c.f_0;
            loc_218 = l_218.f_0;
            goto E_101bc58c;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_224 = l_224.f_0;
            loc_220 = l_220.f_0;
            loc_21c = l_21c.f_0;
            loc_218 = l_218.f_0;
            goto E_101bc591;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101bc59d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bc5b0;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_224 = l_224.f_0;
            loc_220 = l_220.f_0;
            loc_21c = l_21c.f_0;
            loc_218 = l_218.f_0;
            goto E_101bc5b3;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bc5bd;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bc5cc;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_214 = l_214.f_0;
            loc_210 = l_210.f_0;
            goto E_101bc5e2;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_214 = l_214.f_0;
            loc_210 = l_210.f_0;
            goto E_101bc5ea;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_214 = l_214.f_0;
            loc_210 = l_210.f_0;
            goto E_101bc5f3;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bc5fc;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bc600;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bc605;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bc60c;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bc611;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bc618;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bc61c;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_210 = l_210.f_0;
            goto E_101bc62b;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_210 = l_210.f_0;
            goto E_101bc631;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_214 = l_214.f_0;
            loc_210 = l_210.f_0;
            goto E_101bc635;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_214 = l_214.f_0;
            loc_210 = l_210.f_0;
            goto E_101bc644;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_214 = l_214.f_0;
            loc_210 = l_210.f_0;
            goto E_101bc648;
        case 30:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bc658;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_214 = l_214.f_0;
            loc_20c = l_20c.f_0;
            loc_208 = l_208.f_0;
            goto E_101bc65a;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_214 = l_214.f_0;
            loc_20c = l_20c.f_0;
            loc_208 = l_208.f_0;
            goto E_101bc65e;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_214 = l_214.f_0;
            loc_20c = l_20c.f_0;
            loc_208 = l_208.f_0;
            goto E_101bc66d;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_214 = l_214.f_0;
            loc_20c = l_20c.f_0;
            loc_208 = l_208.f_0;
            loc_204 = l_204;
            goto E_101bc678;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bc68d;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101bc691;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_208 = l_208.f_0;
            goto E_101bc697;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_208 = l_208.f_0;
            goto E_101bc6a0;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_208 = l_208.f_0;
            goto E_101bc6ac;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_208 = l_208.f_0;
            goto E_101bc6c2;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_214 = l_214.f_0;
            loc_20c = l_20c.f_0;
            loc_208 = l_208.f_0;
            goto E_101bc6c6;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_214 = l_214.f_0;
            loc_20c = l_20c.f_0;
            loc_208 = l_208.f_0;
            goto E_101bc6d5;
        default:
            break;
    }
    l_218.f_0 = in_ebx;
    l_21c.f_0 = in_ebp;
    l_220.f_0 = in_esi;
    l_224.f_0 = in_edi;
    if (((int32_t)self->f_224) <= 0)
    {
        eax = self->f_224;
        ecx = (uintptr_t)self;
        edx = in_edx;
        ebp = 0u;
        loc_218 = in_ebx;
        loc_21c = in_ebp;
        loc_220 = in_esi;
        loc_224 = in_edi;
    }
    else
    {
        eax = self->f_224;
    E_101bc53a:;
        edx = in_edx;
        ebp = 0u;
        esi = 0u;
        edi = (uintptr_t)(&self->p_22c);
        loc_218 = in_ebx;
        loc_21c = in_ebp;
        loc_220 = in_esi;
        loc_224 = in_edi;
    L_101bc540:;
    E_101bc540:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (FsWordCompletion_GetCount18((struct o_101bae20_0 *)((struct o_101bbe60_10 *)edi), &pnx_callee_eax), pnx_callee_eax);
        }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    E_101bc547:;
        l_100[(int32_t)((uint32_t)esi)] = eax;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t3 = (FsWordCategory_getWordEntryListNum((struct o_101bae30_0 *)((struct o_10073750_v380 *)edi), &pnx_callee_eax), pnx_callee_eax);
        }
        t4 = (*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
    E_101bc555:;
        l_200[(int32_t)((uint32_t)esi)] = eax;
        if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)self->f_224))
        {
            ebp = (uint32_t)eax + (uint32_t)ebp;
            eax = self->f_224;
            esi = (uint32_t)esi + 1u;
            edi = (uint32_t)edi + 0x1f0u;
            loc_218 = l_218.f_0;
            loc_21c = l_21c.f_0;
            loc_220 = l_220.f_0;
            loc_224 = l_224.f_0;
            goto L_101bc540;
        }
        ebp = (uint32_t)eax + (uint32_t)ebp;
        eax = self->f_224;
        loc_218 = l_218.f_0;
        loc_21c = l_21c.f_0;
        loc_220 = l_220.f_0;
        loc_224 = l_224.f_0;
    }
E_101bc56c:;
    t6 = self->f_0_1;
    if (((uint8_t)t6) != 0u)
    {
    E_101bc58c:;
        t7 = self->f_10;
        if (t7 != ebp)
        {
        E_101bc591:;
            t8 = self->f_c;
            l_228.f_0 = t8;
            (XI_AT(-556) operator_delete(t8, &pnx_callee_eax, out_ecx));
            t9 = (*out_ecx);
            t10 = (*out_edx);
            ecx = t9;
            edx = t10;
        E_101bc59d:;
            l_22c.f_0 = (uintptr_t)(&g_1037c9e8);
            l_230.f_0 = (uint32_t)((uint32_t)ebp * 4u);
            l_234.f_0 = (uintptr_t)(&self->f_c);
            {
                l_22c.f_0 = (uintptr_t)(&g_1037c9e8);
                l_228.f_0 = l_228.f_0;
                (XI_AT(-568) TextInputFiles_AllocZeroed(0u, (void *)(*out_ecx), (uintptr_t)(&self->f_c), (uint32_t)ebp * 4u, in_df, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (struct x_XiDateTime *)(*out_edi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
        E_101bc5b0:;
            loc_218 = l_218.f_0;
            loc_21c = l_21c.f_0;
            loc_220 = l_220.f_0;
            loc_224 = l_224.f_0;
        }
    }
    else
    {
    E_101bc571:;
        l_228.f_0 = (uintptr_t)(&g_1037c9e8);
        l_22c.f_0 = (uint32_t)((uint32_t)ebp * 4u);
        l_230.f_0 = (uintptr_t)(&self->f_c);
        {
            l_228.f_0 = (uintptr_t)(&g_1037c9e8);
            l_224.f_0 = loc_224;
            (XI_AT(-564) TextInputFiles_AllocZeroed(0u, (void *)(*out_ecx), (uintptr_t)(&self->f_c), (uint32_t)ebp * 4u, in_df, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (struct x_XiDateTime *)(*out_edi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    E_101bc587:;
        loc_218 = l_218.f_0;
        loc_21c = l_21c.f_0;
        loc_220 = l_220.f_0;
        loc_224 = l_224.f_0;
    }
E_101bc5b3:;
    t11 = self->f_c;
    self->f_10 = ebp;
    if (t11 != 0)
    {
        goto L_101bc5cc;
    }
    eax = t11;
E_101bc5bd:;
    *out_ebx = l_218.f_0;
    *out_esi = l_220.f_0;
    *out_edi = l_224.f_0;
    *out_ebp = l_21c.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_101bc5cc:;
E_101bc5cc:;
    l_210.f_0 = 0u;
    l_214.f_0 = 0u;
    if (((int32_t)self->f_224) <= 0)
    {
        edx = 0u;
        loc_210 = 0u;
        goto L_101bc648;
    }
    ecx = 0u;
    loc_210 = 0u;
    loc_214 = 0u;
L_101bc5e2:;
E_101bc5e2:;
    if (((int32_t)l_200[(int32_t)((uint32_t)ecx)]) > 0)
    {
        eax = l_200[(int32_t)((uint32_t)ecx)];
    E_101bc5ea:;
        ebp = eax;
        edi = l_100[(int32_t)((uint32_t)ecx)];
    L_101bc5f3:;
    E_101bc5f3:;
        *out_eax = eax;
        *out_edx = (uintptr_t)(*(*((struct o_100083d0_v160 ***)edi)));
        t12 = *(*((struct o_100083d0_v160 ***)edi));
        t13 = (uintptr_t)(*((struct o_100083d0_v160 ***)edi));
        t14 = XI_CALL_AT(-548, (uintptr_t)t12->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)t13, (uintptr_t)0u, 0u);
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
        esi = t13;
    E_101bc5fc:;
        if (eax == 0)
        {
            loc_210 = l_210.f_0;
        }
        else
        {
        E_101bc600:;
            t16 = *((uint8_t *)eax);
            if (((uint8_t)t16) != 0xfdu)
            {
                goto L_101bc611;
            }
        E_101bc605:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t17 = (TextInputFiles_GetUsed((struct o_10145760_0 *)((struct x_CTkMyRoom2 *)esi), &pnx_callee_eax), pnx_callee_eax);
            }
            t18 = (*out_edx);
            eax = t17;
            edx = t18;
        E_101bc60c:;
            if (eax == 6u)
            {
                loc_210 = l_210.f_0;
                goto L_101bc62b;
            }
        L_101bc611:;
        E_101bc611:;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t19 = (TextInputFiles_GetUsed((struct o_10145760_0 *)((struct x_CTkMyRoom2 *)esi), &pnx_callee_eax), pnx_callee_eax);
            }
            eax = t19;
        E_101bc618:;
            if (eax == 0)
            {
                loc_210 = l_210.f_0;
            }
            else
            {
            E_101bc61c:;
                t20 = l_210.f_0;
                ((struct o_101bc520_v369 *)self->f_c)->a_0[(int32_t)((uint32_t)t20)] = ((struct o_101bc520_v407 *)esi);
                l_210.f_0 = (uint32_t)((uint32_t)t20 + 1u);
                eax = (uint32_t)t20 + 1u;
                loc_210 = (uint32_t)t20 + 1u;
            }
        }
    L_101bc62b:;
    E_101bc62b:;
        if (ebp != 1u)
        {
            ebp = (uint32_t)ebp - 1u;
            edi = (uint32_t)edi + 4u;
            loc_214 = l_214.f_0;
            goto L_101bc5f3;
        }
    E_101bc631:;
        ecx = l_214.f_0;
    }
E_101bc635:;
    l_214.f_0 = (uint32_t)((uint32_t)ecx + 1u);
    if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)self->f_224))
    {
        loc_214 = (uint32_t)ecx + 1u;
        ecx = (uint32_t)ecx + 1u;
        goto L_101bc5e2;
    }
E_101bc644:;
    edx = loc_210;
L_101bc648:;
E_101bc648:;
    self->f_14 = edx;
    l_214.f_0 = 0u;
    if (((int32_t)((uint32_t)edx - 1u)) <= 0)
    {
        eax = 0u;
    }
    else
    {
    E_101bc658:;
        eax = 0u;
        loc_214 = 0u;
    L_101bc65e:;
    E_101bc65e:;
        l_208.f_0 = eax;
        l_20c.f_0 = (uint32_t)((uint32_t)eax + 1u);
        if (((int32_t)((uint32_t)eax + 1u)) >= ((int32_t)edx))
        {
            edi = (uint32_t)eax + 1u;
        }
        else
        {
            edi = (uint32_t)eax + 1u;
            loc_208 = eax;
            loc_20c = (uint32_t)eax + 1u;
        E_101bc66d:;
            l_204 = (uint32_t)((uint32_t)eax * 4u);
            ebp = (uint32_t)eax * 4u;
            loc_204 = (uint32_t)eax * 4u;
        L_101bc678:;
        E_101bc678:;
            t21 = (uintptr_t)((struct o_101bc520_v369 *)self->f_c)->a_0[(int32_t)((uint32_t)edi)];
            l_228.f_0 = t21;
            *out_eax = t21;
            t22 = XI_CALL_AT(-548, (uintptr_t)(*(uint32_t *)XI_NARROW((intptr_t)(int32_t)(*(uint32_t *)XI_NARROW((intptr_t)(int32_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_c) + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5)))))))), 0x12u, (uintptr_t)0u, (uintptr_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_c) + ((int32_t)((uint32_t)ebp)) * XI_BY(1, 5)))), (uintptr_t)0u, 1u, (uintptr_t)t21);
            eax = t22;
            esi = (uint32_t)edi * 4u;
        E_101bc68d:;
            if (((int32_t)eax) >= 0)
            {
                loc_208 = l_208.f_0;
            }
            else
            {
            E_101bc691:;
                l_208.f_0 = edi;
                ebp = esi;
                loc_208 = edi;
            }
        E_101bc697:;
            if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)l_210.f_0))
            {
                edi = (uint32_t)edi + 1u;
                loc_214 = l_214.f_0;
                loc_20c = l_20c.f_0;
                loc_204 = l_204;
                goto L_101bc678;
            }
        E_101bc6a0:;
            if (loc_208 != l_214.f_0)
            {
                ecx = loc_208;
            E_101bc6ac:;
                t23 = ((struct o_101bc520_v369 *)self->f_c)->a_0[(int32_t)((uint32_t)ecx)];
                t24 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_c) + ((int32_t)l_204) * XI_BY(1, 5)));
                *(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_c) + ((int32_t)l_204) * XI_BY(1, 5))) = (uint32_t)(uintptr_t)t23;
                ((struct o_101bc520_v369 *)self->f_c)->a_0[(int32_t)((uint32_t)ecx)] = (struct o_101bc520_v407 *)t24;
            }
        E_101bc6c2:;
            edi = l_20c.f_0;
        }
    E_101bc6c6:;
        l_214.f_0 = edi;
        if (((int32_t)edi) < ((int32_t)((uint32_t)l_210.f_0 - 1u)))
        {
            edx = l_210.f_0;
            loc_214 = edi;
            goto L_101bc65a;
        }
        eax = (uint32_t)l_210.f_0 - 1u;
    }
E_101bc6d5:;
    *out_ebx = l_218.f_0;
    *out_esi = l_220.f_0;
    *out_edi = l_224.f_0;
    *out_ebp = l_21c.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101bc65a:;
E_101bc65a:;
    eax = loc_214;
    goto L_101bc65e;
    return 0u;
}

#undef l_100
#undef l_200
#undef l_204
#undef l_208
#undef l_20c
#undef l_210
#undef l_214
#undef l_218
#undef l_21c
#undef l_220
#undef l_224
#undef l_228
#undef l_22c
#undef l_230
#undef l_234

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion__prepareAllData(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) FsWordCompletion__prepareAllData(((a0) == 0x101bc53au ? 1u : (a0) == 0x101bc540u ? 2u : (a0) == 0x101bc547u ? 3u : (a0) == 0x101bc555u ? 4u : (a0) == 0x101bc56cu ? 5u : (a0) == 0x101bc571u ? 6u : (a0) == 0x101bc587u ? 7u : (a0) == 0x101bc58cu ? 8u : (a0) == 0x101bc591u ? 9u : (a0) == 0x101bc59du ? 10u : (a0) == 0x101bc5b0u ? 11u : (a0) == 0x101bc5b3u ? 12u : (a0) == 0x101bc5bdu ? 13u : (a0) == 0x101bc5ccu ? 14u : (a0) == 0x101bc5e2u ? 15u : (a0) == 0x101bc5eau ? 16u : (a0) == 0x101bc5f3u ? 17u : (a0) == 0x101bc5fcu ? 18u : (a0) == 0x101bc600u ? 19u : (a0) == 0x101bc605u ? 20u : (a0) == 0x101bc60cu ? 21u : (a0) == 0x101bc611u ? 22u : (a0) == 0x101bc618u ? 23u : (a0) == 0x101bc61cu ? 24u : (a0) == 0x101bc62bu ? 25u : (a0) == 0x101bc631u ? 26u : (a0) == 0x101bc635u ? 27u : (a0) == 0x101bc644u ? 28u : (a0) == 0x101bc648u ? 29u : (a0) == 0x101bc658u ? 30u : (a0) == 0x101bc65au ? 31u : (a0) == 0x101bc65eu ? 32u : (a0) == 0x101bc66du ? 33u : (a0) == 0x101bc678u ? 34u : (a0) == 0x101bc68du ? 35u : (a0) == 0x101bc691u ? 36u : (a0) == 0x101bc697u ? 37u : (a0) == 0x101bc6a0u ? 38u : (a0) == 0x101bc6acu ? 39u : (a0) == 0x101bc6c2u ? 40u : (a0) == 0x101bc6c6u ? 41u : (a0) == 0x101bc6d5u ? 42u : 0u), (struct o_101bc520_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_101bc520_1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
