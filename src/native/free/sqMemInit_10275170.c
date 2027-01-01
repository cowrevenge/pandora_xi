/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10275170 */
#define XI_TYPED
#include "sqMemInit_10275170.h"

/* not converted yet: SqMem_InitBlock */
#ifdef XI_JUDGE32
#include "SqMem_InitBlock_102751b0.h"
#define SqMem_InitBlock(a0, a1, a2) (SqMem_InitBlock)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void SqMem_InitBlock(uintptr_t, uintptr_t *, uintptr_t *);
#endif
void sqMemInit(void *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = (uintptr_t)(&g_1099cef8);
L_10275176:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = (SqMem_InitBlock((uintptr_t)((struct o_10275170_v5 *)esi), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uintptr_t)((((struct o_10275170_v5 *)esi) + (1))) < (uintptr_t)(&g_1099d1f8))
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = (uintptr_t)((((struct o_10275170_v5 *)esi) + (1)));
        goto L_10275176;
    }
    g_103b2848 = 0xabbadabau;
    g_1099d1f8 = 0u;
    g_1099d1fc = 0u;
    return;
}

#undef SqMem_InitBlock

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqMemInit(a0, a1, a2, a3, a4, a5, a6) sqMemInit((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
