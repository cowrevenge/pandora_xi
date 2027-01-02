/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4850 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsCSKLogicSubA_vector_deleting_dtor_101b4850.h"
#include "FsCSKLogicSubA_vector_deleting_dtor_shared_step_101b4610.h"
#include "operator_delete_10311bf0.h"

uintptr_t FsCSKLogicSubA_vector_deleting_dtor(struct o_101b4850_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    void *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((arg1 & 2u) == 0u)
    {
        goto L_101b4892;
    }
    t1 = ((struct o_n22369 *)((unsigned char *)self - XI_BY(4, 8)))->f_0;
    if (((int32_t)((uint32_t)t1 - 1u)) < 0)
    {
        eax = (uint32_t)t1 - 1u;
        ecx = (uintptr_t)(((unsigned char *)self + ((int32_t)((uint32_t)t1)) * XI_BY(16, 20)));
        edx = in_edx;
    }
    else
    {
        eax = (uint32_t)t1 - 1u;
        ecx = (uintptr_t)(((unsigned char *)self + ((int32_t)((uint32_t)t1)) * XI_BY(16, 20)));
        edx = eax + 1u;
    L_101b4871:;
        *out_eax = eax;
        *out_edx = edx;
        t2 = (uint32_t)FsCSKLogicSubA_vector_deleting_dtor_shared_step((struct o_101b45e0_0 *)(((struct o_101b4710_v2 *)((unsigned char *)((void *)ecx) - XI_BY(16, 20)))));
        t3 = ((void *)(*out_ecx));
        t4 = (uint32_t)(*out_edx);
        if (t4 != 1u)
        {
            eax = t2;
            ecx = (uintptr_t)t3;
            edx = t4 - 1u;
            goto L_101b4871;
        }
        eax = t2;
        ecx = (uintptr_t)t3;
        edx = t4 - 1u;
    }
    if (arg1 & 1u)
    {
        *out_edx = edx;
        (XI_AT(-20) operator_delete((uintptr_t)(((struct o_n22369 *)((unsigned char *)self - XI_BY(4, 8)))), &pnx_callee_eax, out_ecx));
        t5 = (uint32_t)(*out_edx);
        edx = t5;
    }
    *out_edx = edx;
    return (uintptr_t)(((struct o_n22369 *)((unsigned char *)self - XI_BY(4, 8))));
L_101b4892:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t6 = (uint32_t)FsCSKLogicSubA_vector_deleting_dtor_shared_step((struct o_101b45e0_0 *)self);
    t7 = (uintptr_t)((void *)(*out_ecx));
    t8 = (uint32_t)(*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t8;
    }
    else
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        *out_edx = edx;
        (XI_AT(-16) operator_delete((uintptr_t)self, &pnx_callee_eax, out_ecx));
        t9 = (uint32_t)(*out_edx);
        edx = t9;
    }
    *out_edx = edx;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKLogicSubA_vector_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) FsCSKLogicSubA_vector_deleting_dtor((struct o_101b4850_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
