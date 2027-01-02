/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017abd0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CYyObject_fn_1017abd0_1017abd0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "YmFreeMemSubO_vector_deleting_dtor_reset_member_helper_10171020.h"

uintptr_t CYyObject_fn_1017abd0(struct o_1017abd0_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    if ((arg1 & 2u) == 0u)
    {
        goto L_1017ac20;
    }
    if (((int32_t)(((struct o_n22292 *)((unsigned char *)self - 4))->f_0 - 1u)) < 0)
    {
        eax = ((struct o_n22292 *)((unsigned char *)self - 4))->f_0 - 1u;
        ecx = (((struct o_n22292 *)((unsigned char *)self - 4))->f_0 * 0x6cu) - ((struct o_n22292 *)((unsigned char *)self - 4))->f_0;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_n22292 *)((unsigned char *)self - 4))->f_0 - 1u;
        esi = (uintptr_t)(((unsigned char *)self + ((int32_t)(((struct o_n22292 *)((unsigned char *)self - 4))->f_0)) * XI_BY(428, 852)));
        edx = in_edx;
        edi = eax + 1u;
    L_1017abf9:;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t1 = YmFreeMemSubO_vector_deleting_dtor_reset_member_helper(((struct o_10171000_0 *)((unsigned char *)((void *)esi) - XI_BY(428, 852))));
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        if (edi != 1u)
        {
            eax = t1;
            edx = t3;
            esi = (uintptr_t)(((struct o_10171000_0 *)((unsigned char *)((void *)esi) - XI_BY(428, 852))));
            edi = edi - 1u;
            goto L_1017abf9;
        }
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    if (arg1 & 1u)
    {
        *out_edx = (uint32_t)edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)(((struct o_n22292 *)((unsigned char *)self - 4))), out_edx);
        t4 = (*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return (uintptr_t)(((struct o_n22292 *)((unsigned char *)self - 4)));
L_1017ac20:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t5 = YmFreeMemSubO_vector_deleting_dtor_reset_member_helper((struct o_10171000_0 *)self);
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t7;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        *out_edx = (uint32_t)edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)self, out_edx);
        t8 = (*out_edx);
        edx = t8;
    }
    *out_edx = edx;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyObject_fn_1017abd0(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)CYyObject_fn_1017abd0((struct o_1017abd0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
