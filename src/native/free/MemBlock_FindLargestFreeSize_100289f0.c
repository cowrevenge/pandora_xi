/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100289f0 */
#define XI_TYPED
#include "MemBlock_FindLargestFreeSize_100289f0.h"

/* not converted yet: MemBlock_GetSize */
#ifdef XI_JUDGE32
#include "MemBlock_GetSize_10028b90.h"
#define MemBlock_GetSize(a0, a1) (MemBlock_GetSize)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void MemBlock_GetSize(uintptr_t, uintptr_t *);
#endif
uint32_t MemBlock_FindLargestFreeSize(struct o_100289f0_0 *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    edx = in_edx;
    esi = (uintptr_t)arg1;
    edi = 0u;
L_100289fd:;
    if (((struct o_100289f0_v2 *)esi)->f_4 == 0u)
    {
        eax = ((struct o_100289f0_v2 *)esi)->f_4;
        *out_eax = eax;
        *out_edx = edx;
        t1 = (MemBlock_GetSize((uintptr_t)((struct o_100289f0_v2 *)esi), out_eax), (uint32_t)(*out_eax));
        t2 = (*out_edx);
        if (((int32_t)edi) >= ((int32_t)t1))
        {
            edx = t2;
        }
        else
        {
            eax = t1;
            edx = t2;
            *out_eax = eax;
            *out_edx = edx;
            t3 = (MemBlock_GetSize((uintptr_t)((struct o_100289f0_v2 *)esi), out_eax), (uint32_t)(*out_eax));
            t4 = (*out_edx);
            edx = t4;
            edi = t3;
        }
    }
    if ((uintptr_t)((struct o_100289f0_v2 *)esi)->f_10 != arg2)
    {
        esi = (uintptr_t)((struct o_100289f0_v2 *)esi)->f_10;
        goto L_100289fd;
    }
    *out_edx = edx;
    return edi;
    return eax;
}

#undef MemBlock_GetSize

/* the judge's shim includes this file and calls it with 32-bit words */
#define MemBlock_FindLargestFreeSize(a0, a1, a2, a3, a4, a5) MemBlock_FindLargestFreeSize((struct o_100289f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
