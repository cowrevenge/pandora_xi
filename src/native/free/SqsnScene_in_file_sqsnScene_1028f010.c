/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028f010 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqsnScene_in_file_sqsnScene_1028f010.h"
#include "SqObject_Release_10285760.h"
#include "sqMemFree_10276110.h"

uint32_t SqsnScene_in_file_sqsnScene(struct o_1028f010_0 *arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_1028f010_v19 *esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((int32_t)arg2) < 0)
    {
        eax = arg2;
        edx = in_edx;
    }
    else
    {
        if (((int32_t)arg2) >= ((int32_t)arg1->f_44))
        {
            eax = arg2;
            edx = in_edx;
        }
        else
        {
            if (((int32_t)(*(uint32_t *)((unsigned char *)(arg1->f_48) + 4 + ((int32_t)arg2) * XI_BY(44, 48)))) <= 0)
            {
                eax = *(uint32_t *)((unsigned char *)(arg1->f_48) + 4 + ((int32_t)arg2) * XI_BY(44, 48));
                edx = arg2 * 5u;
            }
            else
            {
                eax = *(uint32_t *)((unsigned char *)(arg1->f_48) + 4 + ((int32_t)arg2) * XI_BY(44, 48));
                ecx = (uintptr_t)arg1->f_48;
                esi = (struct o_1028f010_v19 *)(((unsigned char *)(arg1->f_48) + ((int32_t)arg2) * XI_BY(44, 48)));
                if (((int32_t)((uint32_t)eax)) > 0)
                {
                    ebp = 0u;
                    edi = 0u;
                L_1028f04f:;
                    if ((*(uint32_t *)(edi + esi->f_28 + 12)) == 0u)
                    {
                        ecx = *(uint32_t *)(edi + esi->f_28 + 12);
                        edx = esi->f_28;
                    }
                    else
                    {
                        eax = (uint32_t)edi + (uint32_t)esi->f_28;
                        ecx = *(uint32_t *)(edi + esi->f_28 + 12);
                        edx = esi->f_28;
                        *out_ecx = (uint32_t)ecx;
                        *out_edx = edx;
                        (XI_AT(-24) SqObject_Release((*out_edx), eax, out_ecx, out_edx));
                        t1 = (*out_ecx);
                        t2 = (*out_edx);
                        ecx = t1;
                        edx = t2;
                    }
                    if ((*(uint32_t *)(edi + esi->f_28 + 20)) != 0u)
                    {
                        eax = *(uint32_t *)(edi + esi->f_28 + 20);
                        (XI_AT(-32) sqMemFree(eax, (uintptr_t)(&g_103ba694), 0x20eu, 0u, &pnx_callee_eax, out_ecx, out_edx));
                        t3 = esi->f_28;
                        *(uint32_t *)(edi + t3 + 20) = 0u;
                        ecx = t3;
                    }
                    if (((int32_t)(ebp + 1u)) < ((int32_t)esi->f_4))
                    {
                        ebp = ebp + 1u;
                        edi = (uint32_t)edi + 0x90u;
                        goto L_1028f04f;
                    }
                }
                t4 = esi->f_28;
                *out_ecx = ecx;
                *out_edx = t4;
                (XI_AT(-28) sqMemFree(t4, (uintptr_t)(&g_103ba694), 0x212u, 0u, &pnx_callee_eax, out_ecx, out_edx));
                t5 = (uint32_t)(*out_ecx);
                t6 = (uint32_t)(*out_edx);
                t7 = esi->f_24;
                *out_edx = t6;
                t8 = (uint32_t)(XI_AT(-40) sqMemFree(t7, (uintptr_t)(&g_103ba694), 0x213u, 0u, &pnx_callee_eax, out_ecx, out_edx));
                t9 = (uint32_t)(*out_edx);
                esi->f_28 = 0u;
                esi->f_24 = 0u;
                esi->f_4 = 0u;
                eax = t8;
                edx = t9;
            }
        }
    }
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_in_file_sqsnScene(a0, a1, a2, a3, a4, a5) (XI_SP(a3) SqsnScene_in_file_sqsnScene((struct o_1028f010_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
