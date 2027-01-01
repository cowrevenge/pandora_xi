/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029b330 */
#define XI_TYPED
#include "SqmdSort_AllocLists_1029b330.h"

/* not converted yet: sqMemPoolAlloc */
#ifdef XI_JUDGE32
#include "sqMemPoolAlloc_10275da0.h"
#ifdef XI_STACK
#define sqMemPoolAlloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(sqMemPoolAlloc)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define sqMemPoolAlloc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(sqMemPoolAlloc)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t sqMemPoolAlloc(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemPoolAlloc(sp, ...) (sqMemPoolAlloc)(__VA_ARGS__)
#endif
void SqmdSort_AllocLists(struct o_100013c0_t3 *arg1, uint32_t **arg2, struct o_1029b330_2 *arg3, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    struct o_10001e70_v187 *t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t *t8;
    uint32_t *t9;
    t1 = *arg3->f_48;
    t2 = (uintptr_t)arg3->f_48;
    arg1->f_0 = t1;
    *out_eax = (uintptr_t)arg3;
    *out_ecx = (uintptr_t)arg1;
    *out_edx = t1 * 4u;
    t3 = ((struct o_10001e70_v187 *)sqMemPoolAlloc(-32, 0x0u, 0xb3u, 1u, t1 * 4u, (uintptr_t)(&g_103bc66c), in_df, in_ebp, in_ebx, edi, esi, edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    *arg2 = (uint32_t *)t3;
    if (t1 != 0u)
    {
        ecx = t4;
        edx = t5;
        esi = (uint32_t)t2 + 4u;
        edi = t1;
    L_1029b36d:;
        if (((int32_t)((struct o_1014ca20_0 *)esi)->f_0) <= 0)
        {
            eax = ((struct o_1014ca20_0 *)esi)->f_0;
            esi = (uintptr_t)(&((struct o_1014ca20_0 *)esi)->p_4);
            edi = (uint32_t)edi - 1u;
            t9 = *arg2;
            t9[(int32_t)((uint32_t)edi)] = 0u;
            edx = (uintptr_t)t9;
            esi = (uint32_t)esi - (eax * 4u);
        }
        else
        {
            eax = ((struct o_1014ca20_0 *)esi)->f_0;
            esi = (uintptr_t)(&((struct o_1014ca20_0 *)esi)->p_4);
            edi = (uint32_t)edi - 1u;
            *out_eax = eax;
            *out_edx = edx;
            t6 = ((uint32_t)sqMemPoolAlloc(-36, 0x0u, 0xb7u, 1u, eax * 4u, (uintptr_t)(&g_103bc66c), in_df, in_ebp, in_ebx, edi, esi, edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t7 = (uint32_t)(*out_edx);
            t8 = *arg2;
            t8[(int32_t)((uint32_t)edi)] = t6;
            ecx = (uintptr_t)t8;
            edx = t7;
            esi = (eax * 4u) + (uint32_t)esi;
        }
        if (edi != 0)
        {
            goto L_1029b36d;
        }
    }
    return;
}

#undef sqMemPoolAlloc

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdSort_AllocLists(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) SqmdSort_AllocLists((struct o_100013c0_t3 *)(uintptr_t)(a0), (uint32_t **)(uintptr_t)(a1), (struct o_1029b330_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
