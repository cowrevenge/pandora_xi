/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10061140 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "OnMoveSubA_vector_deleting_dtor_body_10061140.h"
#include "CMoTask_Destructor_100747c0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "YmResource_dtor_1003b5c0.h"

void OnMoveSubA_vector_deleting_dtor_body(struct o_10061140_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if ((param_2 & 2u) == 0u)
    {
        goto L_10061196;
    }
    if (((int32_t)(((struct o_n21923 *)((unsigned char *)param_1 - 4))->f_0 - 1u)) < 0)
    {
        eax = ((struct o_n21923 *)((unsigned char *)param_1 - 4))->f_0 - 1u;
        ecx = ((struct o_n21923 *)((unsigned char *)param_1 - 4))->f_0 * 0xfu;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_n21923 *)((unsigned char *)param_1 - 4))->f_0 - 1u;
        esi = (uintptr_t)(((unsigned char *)param_1 + ((int32_t)(((struct o_n21923 *)((unsigned char *)param_1 - 4))->f_0)) * XI_BY(120, 240)));
        edx = in_edx;
        edi = ((uint32_t)eax) + 1u;
    L_10061164:;
        if (esi == 0x78u)
        {
            esi = (uint32_t)esi - 0x78u;
            ecx = 0u;
        }
        else
        {
            esi = (uint32_t)esi - 0x78u;
            ecx = (uint32_t)esi + 0x34u;
        }
        *out_eax = eax;
        *out_edx = edx;
        t1 = (uint32_t)(XI_AT(-20) YmResource_dtor((struct o_1003b5c0_0 *)ecx, (*out_edx), out_edx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
        *out_eax = (uint32_t)eax;
        {
            *out_edx = edx;
            t3 = (XI_AT(-20) CMoTask_Destructor(esi, (*out_eax), out_edx));
        }
        t4 = (uint32_t)(*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
        if (edi != 1u)
        {
            edi = edi - 1u;
            goto L_10061164;
        }
    }
    if (param_2 & 1u)
    {
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)(((struct o_n21923 *)((unsigned char *)param_1 - 4))), out_edx);
    }
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    {
        *out_eax = (uintptr_t)(((struct o_n21923 *)((unsigned char *)param_1 - 4)));
        return;
    }
L_10061196:;
    if (param_1 == 0)
    {
        ecx = 0u;
    }
    else
    {
        ecx = (uintptr_t)(&param_1->a_4[12]);
    }
    *out_eax = in_eax;
    *out_edx = in_edx;
    t6 = (uint32_t)(XI_AT(-12) YmResource_dtor((struct o_1003b5c0_0 *)ecx, (*out_edx), out_edx));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    *out_eax = (uint32_t)eax;
    {
        *out_edx = edx;
        t8 = (XI_AT(-12) CMoTask_Destructor((uintptr_t)param_1, (*out_eax), out_edx));
    }
    t9 = (uint32_t)(*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    if (param_2 & 1u)
    {
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)param_1, out_edx);
    }
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnMoveSubA_vector_deleting_dtor_body(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) OnMoveSubA_vector_deleting_dtor_body((struct o_10061140_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
