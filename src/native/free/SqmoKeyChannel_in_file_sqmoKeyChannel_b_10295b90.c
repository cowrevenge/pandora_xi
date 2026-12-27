/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10295b90 */
#define XI_TYPED
#include "SqmoKeyChannel_in_file_sqmoKeyChannel_b_10295b90.h"

/* not converted yet: sqMemPoolAlloc */
#ifdef XI_JUDGE32
#include "sqMemPoolAlloc_10275da0.h"
#define sqMemPoolAlloc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(sqMemPoolAlloc)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
extern uintptr_t sqMemPoolAlloc(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#define sqMemFree(a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void SqmoKeyChannel_in_file_sqmoKeyChannel_b(void *self, struct o_10295b90_1 *arg1, uint32_t arg2, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, struct o_1024d5e0_t3 *in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    void *t2;
    struct o_1024d5e0_t3 *t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    t1 = arg1->f_34;
    arg1->f_1c = arg2;
    if (t1 == 0u)
    {
        ecx = (uintptr_t)self;
        edx = (uintptr_t)in_edx;
    }
    else
    {
        eax = t1;
        *out_ecx = (uintptr_t)self;
        *out_edx = (uintptr_t)in_edx;
        ((uint32_t)sqMemFree(eax, (uintptr_t)(&g_103bb964), 0x109u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t2 = ((void *)(*out_ecx));
        t3 = ((struct o_1024d5e0_t3 *)(*out_edx));
        ecx = (uintptr_t)t2;
        edx = (uintptr_t)t3;
    }
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uintptr_t)((struct o_1024d5e0_t3 *)edx);
    t4 = ((uint32_t)sqMemPoolAlloc(0x0u, 1u, arg2 * 4u, (uintptr_t)(&g_103bb964), 0x10au, in_df, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    arg1->f_34 = t4;
    if (arg1->f_30 == 0u)
    {
        edx = t6;
    }
    else
    {
        eax = arg1->f_30;
        ecx = t5;
        edx = t6;
        *out_edx = edx;
        ((uint32_t)sqMemFree(eax, (uintptr_t)(&g_103bb964), 0x10du, 0u, &pnx_callee_eax, out_ecx, out_edx));
        t7 = (*out_edx);
        edx = t7;
    }
    t8 = (arg1->f_28 * arg2) * 4u;
    t9 = ((uint32_t)sqMemPoolAlloc(0x0u, 1u, t8, (uintptr_t)(&g_103bb964), 0x10eu, in_df, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    arg1->f_30 = t9;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoKeyChannel_in_file_sqmoKeyChannel_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) SqmoKeyChannel_in_file_sqmoKeyChannel_b((void *)(uintptr_t)(a0), (struct o_10295b90_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_1024d5e0_t3 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))
