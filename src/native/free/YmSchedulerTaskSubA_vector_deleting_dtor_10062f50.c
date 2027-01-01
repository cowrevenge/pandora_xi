/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10062f50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTaskSubA_vector_deleting_dtor_10062f50.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "free_dt__Q215YmSchedulerTask38DisintegrateActor_2660ymschdecript_cppFv_100611e0_100611e0.h"

uint32_t YmSchedulerTaskSubA_vector_deleting_dtor(unsigned char *self, uint32_t arg, uint32_t eax, uint32_t ebp, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = eax;
    uint32_t reg_ebp = ebp;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = edi;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t v_eax;
    uint32_t v_ecx;
    uint32_t v_edi;
    uint32_t v_edx;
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

    if ((arg & 2u) == 0u) goto L_1006134c;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x38u));
    if ((int32_t)(t1 - 1u) < 0)
    {
        v_eax = t1 - 1u;
        v_ecx = t1 * 0x21u;
        v_edx = edx;
    }
    else
    {
        v_eax = t1 - 1u;
        esi = (uint32_t)(uintptr_t)(self) + t1 * 0x84u - 0x34u;
        v_edx = edx;
        v_edi = v_eax + 1u;
L_10061325: ;
        reg_eax = v_eax;
        *out_edx = v_edx;
        { pnx_callee_eax = reg_eax; t2 = (free_dt__Q215YmSchedulerTask38DisintegrateActor_2660ymschdecript_cppFv_100611e0(0u, XI_CAST(unsigned char *, esi - 0x84u), reg_edi, (*out_edx), reg_esi, in_fswx, reg_esi, (pnx_sp0_src - 0x14u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t3 = (*out_ecx);
        t4 = (*out_edx);
        v_eax = t2;
        v_ecx = t3;
        v_edx = t4;
        esi = esi - 0x84u;
        if (v_edi != 1u)
        {
            v_edi = v_edi - 1u;
            goto L_10061325;
        }
    }
    if (arg & 1u)
    {
        *out_edx = v_edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), (pnx_sp0_src - 0x14u), (uint32_t)(uintptr_t)(self) - 0x38u, out_edx);
        t5 = (*out_edx);
        v_edx = t5;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = edi;
    reg_ebp = ebp;
    *out_edx = v_edx;
    return (uint32_t)(uintptr_t)(self) - 0x38u;
L_1006134c: ;
    reg_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = reg_eax; t6 = (free_dt__Q215YmSchedulerTask38DisintegrateActor_2660ymschdecript_cppFv_100611e0(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x34u), reg_edi, (*out_edx), reg_esi, in_fswx, reg_esi, (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    v_eax = t6;
    v_ecx = t7;
    v_edx = t8;
    if (arg & 1u)
    {
        *out_edx = v_edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), (pnx_sp0_src - 0x10u), (uint32_t)(uintptr_t)(self) - 0x34u, out_edx);
        t9 = (*out_edx);
        v_edx = t9;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = edi;
    reg_ebp = ebp;
    *out_edx = v_edx;
    return (uint32_t)(uintptr_t)(self) - 0x34u;
}
