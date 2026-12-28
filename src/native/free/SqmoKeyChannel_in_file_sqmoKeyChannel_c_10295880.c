/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10295880 */
#define XI_TYPED
#include "SqmoKeyChannel_in_file_sqmoKeyChannel_c_10295880.h"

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
uint32_t SqmoKeyChannel_in_file_sqmoKeyChannel_c(void *self, struct o_10295880_1 *arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (arg1->f_2c == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = arg1->f_2c;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        ((uint32_t)sqMemFree(-16, eax, (uintptr_t)(&g_103bb964), 0x5eu, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t1 = (uint32_t)(*out_ecx);
        t2 = (uint32_t)(*out_edx);
        ecx = t1;
        edx = t2;
    }
    if (arg1->f_30 != 0u)
    {
        eax = arg1->f_30;
        *out_ecx = ecx;
        *out_edx = edx;
        ((uint32_t)sqMemFree(-20, eax, (uintptr_t)(&g_103bb964), 0x61u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t3 = (uint32_t)(*out_ecx);
        t4 = (uint32_t)(*out_edx);
        ecx = t3;
        edx = t4;
    }
    if (arg1->f_34 != 0u)
    {
        eax = arg1->f_34;
        ((uint32_t)sqMemFree(-20, eax, (uintptr_t)(&g_103bb964), 0x64u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    }
    return (uint32_t)eax;
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoKeyChannel_in_file_sqmoKeyChannel_c(a0, a1, a2, a3, a4, a5) (XI_SP(a3) SqmoKeyChannel_in_file_sqmoKeyChannel_c((void *)(uintptr_t)(a0), (struct o_10295880_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
