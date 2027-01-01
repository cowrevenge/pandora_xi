/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10063090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnDeleteCasterSubF_vector_deleting_dtor_10063090.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "free_dt__Q215YmSchedulerTask36LockCasterMagic_2743ymschdecript_cppFv_10062600_10062600.h"

uint32_t OnDeleteCasterSubF_vector_deleting_dtor(unsigned char *self, uint32_t flag, uint32_t eax, uint32_t ebp, uint32_t ebx, uint32_t ecx, uint32_t edi, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = eax;
    uint32_t reg_ebp = ebp;
    uint32_t reg_ebx = ebx;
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

    if ((flag & 2u) == 0u) goto L_10062748;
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
L_10062724: ;
        reg_eax = v_eax;
        *out_edx = v_edx;
        t1 = (free_dt__Q215YmSchedulerTask36LockCasterMagic_2743ymschdecript_cppFv_10062600(XI_CAST(unsigned char *, esi - 0x78u), (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx), pnx_callee_eax);
        t2 = reg_ecx;
        t3 = (*out_edx);
        v_eax = t1;
        v_ecx = t2;
        v_edx = t3;
        esi = esi - 0x78u;
        if (v_edi != 1u)
        {
            v_edi = v_edi - 1u;
            goto L_10062724;
        }
    }
    if (flag & 1u)
    {
        *out_edx = v_edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), (pnx_sp0_src - 0x14u), (uint32_t)(uintptr_t)(self) - 0x38u, out_edx);
        t4 = (*out_edx);
        v_edx = t4;
    }
    reg_ebx = ebx;
    reg_esi = in_esi;
    reg_edi = edi;
    reg_ebp = ebp;
    *out_edx = v_edx;
    return (uint32_t)(uintptr_t)(self) - 0x38u;
L_10062748: ;
    reg_eax = eax;
    *out_edx = edx;
    t5 = (free_dt__Q215YmSchedulerTask36LockCasterMagic_2743ymschdecript_cppFv_10062600(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x34u), (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx), pnx_callee_eax);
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
    reg_ebx = ebx;
    reg_esi = in_esi;
    reg_edi = edi;
    reg_ebp = ebp;
    *out_edx = v_edx;
    return (uint32_t)(uintptr_t)(self) - 0x34u;
}
