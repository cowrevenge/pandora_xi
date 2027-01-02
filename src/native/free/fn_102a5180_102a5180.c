/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a5180 */
#define XI_TYPED
#include "fn_102a5180_102a5180.h"
#include "fn_102a5150_102a5150.h"

uint32_t fn_102a5180(void *self, struct o_102a5180_1 *arg1, uint32_t arg2, struct o_10055300_v17 *arg3, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    void *ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    void *t2;
    uint32_t t3;
    if (((int32_t)arg2) <= 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        eax = in_eax;
        ecx = self;
        edx = in_edx;
        esi = (uintptr_t)arg3;
        edi = arg2;
    L_102a5193:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)ecx;
        *out_edx = edx;
        t1 = ((XI_AT(-24) fn_102a5150(((void *)(*out_ecx)), (struct o_102a5150_1 *)arg1, (uint32_t *)((struct o_102a5180_v12 *)esi), edx, out_ecx, out_edx)), 0u);
        t2 = ((void *)(*out_ecx));
        t3 = (uint32_t)(*out_edx);
        if (edi != 1u)
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            esi = (uintptr_t)((((struct o_102a5180_v12 *)esi) + (1)));
            edi = edi - 1u;
            goto L_102a5193;
        }
        eax = t1;
        edx = t3;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_102a5180(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) fn_102a5180((void *)(uintptr_t)(a0), (struct o_102a5180_1 *)(uintptr_t)(a1), (a2), (struct o_10055300_v17 *)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
