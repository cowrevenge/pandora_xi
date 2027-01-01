/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10062fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ActorColorDriveTaskSubB_vector_deleting_dtor_10062fb0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "ActorColorDriveTaskSubB_vector_deleting_dtor_step_GetCaster_b_10061380.h"

uint32_t ActorColorDriveTaskSubB_vector_deleting_dtor(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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
    uint32_t t9;

    if ((arg1 & 2u) == 0u) goto L_100614fc;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x38u));
    if ((int32_t)(t1 - 1u) < 0)
    {
        eax = t1 - 1u;
        ecx = t1 * 0x11u;
        edx = in_edx;
    }
    else
    {
        eax = t1 - 1u;
        esi = (uint32_t)(uintptr_t)(self) + t1 * 0x88u - 0x34u;
        edx = in_edx;
        edi = eax + 1u;
L_100614d5: ;
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t2 = (ActorColorDriveTaskSubB_vector_deleting_dtor_step_GetCaster_b(0u, XI_CAST(unsigned char *, esi - 0x88u), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if (edi != 1u)
        {
            eax = t2;
            edx = t4;
            esi = esi - 0x88u;
            edi = edi - 1u;
            goto L_100614d5;
        }
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    if (arg1 & 1u)
    {
        *out_edx = edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), (pnx_sp0_src - 0x14u), (uint32_t)(uintptr_t)(self) - 0x38u, out_edx);
        t5 = (*out_edx);
        edx = t5;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self) - 0x38u;
L_100614fc: ;
    *out_eax = in_eax;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t6 = (ActorColorDriveTaskSubB_vector_deleting_dtor_step_GetCaster_b(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x34u), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t7 = (*out_ecx);
    t8 = (*out_edx);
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
        Mem_FreeBlockMergeNeighbours((*out_edx), (pnx_sp0_src - 0x10u), (uint32_t)(uintptr_t)(self) - 0x34u, out_edx);
        t9 = (*out_edx);
        edx = t9;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self) - 0x34u;
}
