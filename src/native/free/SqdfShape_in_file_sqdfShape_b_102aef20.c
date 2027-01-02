/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102aef20 */
#define XI_TYPED
#include "SqdfShape_in_file_sqdfShape_b_102aef20.h"
#include "sqMemFree_10276110.h"

void SqdfShape_in_file_sqdfShape_b(struct o_102aef20_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t in0_edi = (uint32_t)(*out_edi);
    uint32_t in_edi = in0_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (param_1 != 0)
    {
        t1 = param_1->f_34;
        if (!(t1 & 1u))
        {
            ecx = self;
            edx = in_edx;
        }
        else
        {
            if (param_1->f_18 == 0u)
            {
                ecx = self;
                edx = in_edx;
            }
            else
            {
                eax = param_1->f_18;
                *out_ecx = self;
                *out_edx = in_edx;
                (XI_AT(-24) sqMemFree(eax, (uintptr_t)(&g_103bf324), 0x54u, 0u, &pnx_callee_eax, out_ecx, out_edx));
                t2 = (uint32_t)(*out_ecx);
                t3 = (uint32_t)(*out_edx);
                ecx = t2;
                edx = t3;
                param_1->f_18 = 0u;
            }
        }
        t4 = param_1->f_34;
        if ((t4 & 2u) != 0u)
        {
            if (param_1->f_1c != 0u)
            {
                eax = param_1->f_1c;
                *out_ecx = ecx;
                *out_edx = edx;
                (XI_AT(-24) sqMemFree(eax, (uintptr_t)(&g_103bf324), 0x56u, 0u, &pnx_callee_eax, out_ecx, out_edx));
                t5 = (uint32_t)(*out_ecx);
                t6 = (uint32_t)(*out_edx);
                ecx = t5;
                edx = t6;
                param_1->f_1c = 0u;
            }
        }
        t7 = param_1->f_34;
        if ((t7 & 4u) != 0u)
        {
            if (param_1->f_14 != 0u)
            {
                eax = param_1->f_14;
                *out_ecx = ecx;
                *out_edx = edx;
                (XI_AT(-24) sqMemFree(eax, (uintptr_t)(&g_103bf324), 0x58u, 0u, &pnx_callee_eax, out_ecx, out_edx));
                t8 = (uint32_t)(*out_ecx);
                t9 = (uint32_t)(*out_edx);
                ecx = t8;
                edx = t9;
                param_1->f_14 = 0u;
            }
        }
        t10 = param_1->f_34;
        if ((t10 & 8u) != 0u)
        {
            if (param_1->f_24 != 0u)
            {
                eax = param_1->f_24;
                *out_ecx = ecx;
                *out_edx = edx;
                (XI_AT(-24) sqMemFree(eax, (uintptr_t)(&g_103bf324), 0x5au, 0u, &pnx_callee_eax, out_ecx, out_edx));
                t11 = (uint32_t)(*out_ecx);
                t12 = (uint32_t)(*out_edx);
                ecx = t11;
                edx = t12;
                param_1->f_24 = 0u;
            }
        }
        t13 = param_1->f_34;
        if ((t13 & 0x10u) != 0u)
        {
            if (param_1->f_20 != 0u)
            {
                eax = param_1->f_20;
                (XI_AT(-24) sqMemFree(eax, (uintptr_t)(&g_103bf324), 0x5cu, 0u, &pnx_callee_eax, out_ecx, out_edx));
                param_1->f_20 = 0u;
            }
        }
        param_1->f_1c = 0u;
        param_1->f_18 = 0u;
        param_1->f_24 = 0u;
        param_1->f_20 = 0u;
        param_1->f_28 = 0u;
        param_1->f_2c = 0u;
    }
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqdfShape_in_file_sqdfShape_b(a0, a1, a2, a3, a4, a5) (XI_SP(a1) SqdfShape_in_file_sqdfShape_b((struct o_102aef20_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
