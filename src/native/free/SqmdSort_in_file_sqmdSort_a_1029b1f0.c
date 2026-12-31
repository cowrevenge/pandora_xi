/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029b1f0 */
#define XI_TYPED
#include "SqmdSort_in_file_sqmdSort_a_1029b1f0.h"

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
        ((uint32_t)sqMemFree(-24, eax, (uintptr_t)(&g_103bc66c), 0x68u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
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
    return ((uint32_t)sqMemFree(-24, (uintptr_t)t3, (uintptr_t)(&g_103bc66c), 0x69u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdSort_in_file_sqmdSort_a(a0, a1, a2, a3, a4) (XI_SP(a3) SqmdSort_in_file_sqmdSort_a((void *)(uintptr_t)(a0), (struct o_1029b1f0_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
