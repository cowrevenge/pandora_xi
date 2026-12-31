/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027c670 */
#define XI_TYPED
#include "SqskSkeleton_in_file_sqskSkeleton_b_1027c670.h"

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
uint32_t SqskSkeleton_in_file_sqskSkeleton_b(void *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (((int32_t)arg1) <= 0)
        {
            ecx = (uintptr_t)self;
            goto L_1027c6a0;
        }
        edx = in_edx;
        esi = 0u;
    L_1027c680:;
        t1 = g_1099d20c[(int32_t)esi];
        *out_ecx = t1;
        *out_edx = edx;
        ((uint32_t)sqMemFree(-24, t1, (uintptr_t)(&g_103b40ec), 0x2a8u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        if (((int32_t)(esi + 1u)) < ((int32_t)arg1))
        {
            edx = t3;
            esi = esi + 1u;
            goto L_1027c680;
        }
        ecx = t2;
    L_1027c6a0:;
        *out_edx = (uintptr_t)g_1099d20c;
        t4 = (uintptr_t)g_1099d20c;
        t5 = ((uint32_t)sqMemFree(-24, t4, (uintptr_t)(&g_103b40ec), 0x2a9u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t6 = (uint32_t)(*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqskSkeleton_in_file_sqskSkeleton_b(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) SqskSkeleton_in_file_sqskSkeleton_b((void *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
