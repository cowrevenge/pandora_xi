/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017abd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyObject_fn_1017abd0_1017abd0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "YmFreeMemSubO_vector_deleting_dtor_reset_member_helper_10171020.h"

uint32_t CYyObject_fn_1017abd0(struct CYyObject *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((arg1 & 2u) == 0u) goto L_1017ac20;
    if ((int32_t)((*(uint32_t *)((char *)(self) - 4u)) - 1u) < 0)
    {
        eax = (*(uint32_t *)((char *)(self) - 4u)) - 1u;
        ecx = (*(uint32_t *)((char *)(self) - 4u)) * 0x6cu - (*(uint32_t *)((char *)(self) - 4u));
        edx = in_edx;
    }
    else
    {
        eax = (*(uint32_t *)((char *)(self) - 4u)) - 1u;
        esi = (uint32_t)(uintptr_t)(self) + (*(uint32_t *)((char *)(self) - 4u)) * 0x1acu;
        edx = in_edx;
        edi = eax + 1u;
L_1017abf9: ;
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (YmFreeMemSubO_vector_deleting_dtor_reset_member_helper(XI_CAST(uint32_t *, esi - 0x1acu)), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (edi != 1u)
        {
            eax = t1;
            edx = t3;
            esi = esi - 0x1acu;
            edi = edi - 1u;
            goto L_1017abf9;
        }
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    if (arg1 & 1u)
    {
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        Mem_FreeBlockMergeNeighbours(0u, pnx_esp, (uint32_t)(uintptr_t)(self - 4u), &pnx_callee_edx);
        t4 = (*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self) - 4u;
L_1017ac20: ;
    *out_eax = in_eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = (YmFreeMemSubO_vector_deleting_dtor_reset_member_helper(XI_PTRP(uint32_t *, self)), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t7;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        Mem_FreeBlockMergeNeighbours(0u, pnx_esp, (uint32_t)(uintptr_t)(self), &pnx_callee_edx);
        t8 = (*out_edx);
        edx = t8;
    }
    *out_edx = edx;
return (uint32_t)(uintptr_t)(self);
    return eax;
}
