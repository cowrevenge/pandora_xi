/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a5f00 */
#define XI_TYPED
#include "sqimTM2BucketNew_in_file_sqimImageTM2_102a5f00.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqimTM2BucketNew_in_file_sqimImageTM2_inner_step_102a5f30.h"

struct o_102a5f00_r *sqimTM2BucketNew_in_file_sqimImageTM2(void *self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    struct o_102a5e20_10 *t1;
    uintptr_t t2;
    uint32_t t3;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((struct o_102a5e20_10 *)(XI_AT(-24) sqMemPoolAlloc(0u, 0x3du, 1u, 0x108u, (uintptr_t)(&g_103bde10), in_df, in_ebp, in_ebx, in_edi, esi, in_edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
        esi = (uintptr_t)t1;
        goto L_102a5f1f;
    }
    eax = (uintptr_t)t1;
    return (struct o_102a5f00_r *)((struct o_102a5e20_10 *)eax);
L_102a5f1f:;
    (sqimTM2BucketNew_in_file_sqimImageTM2_inner_step((struct o_102a5f30_0 *)((struct o_102a5e20_10 *)esi)), 0u);
    return (struct o_102a5f00_r *)((struct o_102a5e20_10 *)esi);
    return (struct o_102a5f00_r *)((struct o_102a5e20_10 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqimTM2BucketNew_in_file_sqimImageTM2(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) sqimTM2BucketNew_in_file_sqimImageTM2((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
