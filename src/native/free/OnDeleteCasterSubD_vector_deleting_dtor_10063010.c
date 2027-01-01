/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10063010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnDeleteCasterSubD_vector_deleting_dtor_10063010.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "free_dt__Q215YmSchedulerTask38LockCasterControl_2733ymschdecript_cppFv_100622c0_100622c0.h"

uint32_t OnDeleteCasterSubD_vector_deleting_dtor(unsigned char *self, uint32_t flag, uint32_t eax, uint32_t ebp, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t in_ebx, uint32_t in_fswx, uint32_t saved_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = eax;
    uint32_t reg_ebp = ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = edi;
    uint32_t reg_esi = 0u;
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

    if ((flag & 2u) == 0u) goto L_100623f8;
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x38u)) - 1u) < 0)
    {
        v_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x38u)) - 1u;
        v_ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x38u)) * 0xfu;
        v_edx = edx;
    }
    else
    {
        v_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x38u)) - 1u;
        esi = (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x38u)) * 0x78u - 0x34u;
        v_edx = edx;
        v_edi = v_eax + 1u;
L_100623d4: ;
        reg_eax = v_eax;
        *out_edx = v_edx;
        { pnx_callee_eax = reg_eax; t1 = (free_dt__Q215YmSchedulerTask38LockCasterControl_2733ymschdecript_cppFv_100622c0(0u, XI_CAST(unsigned char *, esi - 0x78u), reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_edi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t2 = reg_ecx;
        t3 = (*out_edx);
        v_eax = t1;
        v_ecx = t2;
        v_edx = t3;
        esi = esi - 0x78u;
        if (v_edi != 1u)
        {
            v_edi = v_edi - 1u;
            goto L_100623d4;
        }
    }
    if (flag & 1u)
    {
        *out_edx = v_edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), (pnx_sp0_src - 0x14u), (uint32_t)(uintptr_t)(self) - 0x38u, out_edx);
        t4 = (*out_edx);
        v_edx = t4;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = edi;
    reg_ebp = ebp;
    *out_edx = v_edx;
    return (uint32_t)(uintptr_t)(self) - 0x38u;
L_100623f8: ;
    reg_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = reg_eax; t5 = (free_dt__Q215YmSchedulerTask38LockCasterControl_2733ymschdecript_cppFv_100622c0(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x34u), reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_edi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t6 = reg_ecx;
    t7 = (*out_edx);
    v_eax = t5;
    v_ecx = t6;
    v_edx = t7;
    if (flag & 1u)
    {
        *out_edx = v_edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), (pnx_sp0_src - 0x10u), (uint32_t)(uintptr_t)(self) - 0x34u, out_edx);
        t8 = (*out_edx);
        v_edx = t8;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = edi;
    reg_ebp = ebp;
    *out_edx = v_edx;
    return (uint32_t)(uintptr_t)(self) - 0x34u;
}
