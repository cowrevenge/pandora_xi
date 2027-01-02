/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029b1f0 */
#define XI_TYPED
#include "SqmdSort_in_file_sqmdSort_a_1029b1f0.h"
#include "sqMemFree_10276110.h"

uint32_t SqmdSort_in_file_sqmdSort_a(void *self, struct o_1029b1f0_1 *arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t *t2;
    uint32_t *t3;
    if (((int32_t)arg1->f_30) <= 0)
    {
        ecx = (uintptr_t)self;
        goto L_1029b22b;
    }
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = 0u;
L_1029b1ff:;
    if (arg1->f_34[(int32_t)esi] != 0u)
    {
        eax = arg1->f_34[(int32_t)esi];
        *out_edx = edx;
        (XI_AT(-24) sqMemFree(eax, (uintptr_t)(&g_103bc66c), 0x68u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
        t1 = (uint32_t)(*out_edx);
        t2 = arg1->f_34;
        t2[(int32_t)esi] = 0u;
        ecx = (uintptr_t)t2;
        edx = t1;
    }
    if (((int32_t)(esi + 1u)) < ((int32_t)arg1->f_30))
    {
        esi = esi + 1u;
        goto L_1029b1ff;
    }
L_1029b22b:;
    t3 = arg1->f_34;
    return (uint32_t)(XI_AT(-24) sqMemFree((uintptr_t)t3, (uintptr_t)(&g_103bc66c), 0x69u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdSort_in_file_sqmdSort_a(a0, a1, a2, a3, a4) (XI_SP(a3) SqmdSort_in_file_sqmdSort_a((void *)(uintptr_t)(a0), (struct o_1029b1f0_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
