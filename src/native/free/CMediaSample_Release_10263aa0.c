/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263aa0 */
#define XI_TYPED
#include "CMediaSample_Release_10263aa0.h"

uintptr_t CMediaSample_Release(struct o_10263aa0_0 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    struct o_10263aa0_v17 *t5;
    uint32_t t6;
    if (arg1->f_44 != 1u)
    {
        ecx = arg1->f_44;
        goto L_10263ab7;
    }
    ecx = arg1->f_44;
    arg1->f_44 = 0u;
    edx = in_edx;
    edi = 0u;
L_10263ac4:;
    if ((arg1->f_4_1 & 8u) != 0u)
    {
        *out_edx = edx;
        XI_CALL_AT(0, (uintptr_t)arg1->f_0->f_38, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)arg1, (uintptr_t)0u);
        t4 = (uint32_t)(*out_edx);
        edx = t4;
    }
    t5 = arg1->f_18;
    arg1->f_4_4 = 0u;
    arg1->f_8 = 0u;
    arg1->f_40 = 0u;
    *out_edx = edx;
    XI_CALL_AT(-8, (uintptr_t)t5->f_c->f_20, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t5->f_c, (uintptr_t)(&t5->f_c), (uintptr_t)arg1);
    t6 = (uint32_t)(*out_edx);
    edx = t6;
L_10263af4:;
    *out_edx = edx;
    return edi;
L_10263ab7:;
    *out_eax = (uintptr_t)(&arg1->f_44);
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-8, (uintptr_t)g_10329194, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)(&arg1->f_44));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        edx = t3;
        edi = t1;
        goto L_10263af4;
    }
    ecx = t2;
    edx = t3;
    edi = t1;
    goto L_10263ac4;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaSample_Release(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) CMediaSample_Release((struct o_10263aa0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
