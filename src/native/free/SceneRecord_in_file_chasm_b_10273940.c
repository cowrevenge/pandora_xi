/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10273940 */
#define XI_TYPED
#include "SceneRecord_in_file_chasm_b_10273940.h"
#include "Chn_ReleaseIfSet_1027e0f0.h"
#include "sqMemFree_10276110.h"

uint32_t SceneRecord_in_file_chasm_b(struct o_10273940_0 *arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10273940_v20 *t2;
    uintptr_t t3;
    struct o_10273940_v20 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (arg1->f_0_1 & 1u)
    {
        if (arg1->f_10 == 0)
        {
            edx = in_edx;
        }
        else
        {
            eax = arg1->f_10;
            *out_edx = in_edx;
            (XI_AT(-24) sqMemFree(eax, (uintptr_t)(&g_103b24f4), 0x78u, 0u, &pnx_callee_eax, out_ecx, out_edx));
            t1 = (*out_edx);
            arg1->f_10 = 0u;
            arg1->f_4 = 0xffffffffu;
            arg1->f_8 = 0u;
            arg1->f_c = 0u;
            edx = t1;
        }
        if (arg1->f_20 != 0)
        {
            if (((int32_t)arg1->f_18) <= 0)
            {
                eax = arg1->f_18;
            }
            else
            {
                ebx = 0u;
                edi = 0u;
            L_1027398a:;
                t2 = (struct o_10273940_v20 *)XI_NARROW((edi + (uint32_t)arg1->f_20) + 8u);
                *out_ecx = (uintptr_t)t2;
                {
                    pnx_callee_eax = reg_eax;
                    (XI_AT(-24) Chn_ReleaseIfSet((uintptr_t)t2, (uintptr_t)t2, &pnx_callee_eax, out_ecx, out_edx));
                }
                t3 = (*out_ecx);
                t4 = (struct o_10273940_v20 *)XI_NARROW((edi + (uint32_t)arg1->f_20) + 0x70u);
                *out_edx = arg1->f_20;
                t5 = arg1->f_20;
                {
                    pnx_callee_eax = reg_eax;
                    (XI_AT(-28) Chn_ReleaseIfSet((uintptr_t)t4, (uintptr_t)t4, &pnx_callee_eax, out_ecx, out_edx));
                }
                t6 = (*out_edx);
                if (((int32_t)(ebx + 1u)) < ((int32_t)arg1->f_18))
                {
                    edx = t6;
                    ebx = ebx + 1u;
                    edi = edi + 0xd8u;
                    goto L_1027398a;
                }
                eax = arg1->f_18;
                edx = t6;
            }
            t7 = arg1->f_20;
            (XI_AT(-28) sqMemFree(t7, (uintptr_t)(&g_103b24f4), 0x86u, 0u, &pnx_callee_eax, out_ecx, out_edx));
            arg1->f_20 = 0u;
            arg1->f_14 = 0xffffffffu;
            arg1->f_18 = 0u;
            arg1->f_1c = 0u;
        }
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SceneRecord_in_file_chasm_b(a0, a1, a2, a3, a4) (XI_SP(a2) SceneRecord_in_file_chasm_b((struct o_10273940_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
