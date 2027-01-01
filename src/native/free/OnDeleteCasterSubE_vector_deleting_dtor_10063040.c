/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10063040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnDeleteCasterSubE_vector_deleting_dtor_10063040.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "OnDeleteCasterSubE_vector_deleting_dtor_step_GetCaster_10062460.h"

uint32_t OnDeleteCasterSubE_vector_deleting_dtor(unsigned char *self, uint32_t eax, uint32_t ebp, uint32_t ecx, uint32_t edi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uint32_t in_eax = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uint32_t v_eax;
    uint32_t v_ecx;
    uint32_t v_edi;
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

    if ((arg_0x4 & 2u) == 0u) goto L_10062598;
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x38u)) - 1u) < 0)
    {
        v_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x38u)) - 1u;
        v_ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x38u)) * 0xfu;
        edx = in_edx;
    }
    else
    {
        v_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x38u)) - 1u;
        esi = (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x38u)) * 0x78u - 0x34u;
        edx = in_edx;
        v_edi = v_eax + 1u;
L_10062574: ;
        reg_eax = v_eax;
        reg_edx = edx;
        t1 = (OnDeleteCasterSubE_vector_deleting_dtor_step_GetCaster(XI_CAST(unsigned char *, esi - 0x78u), reg_edx, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &reg_edx), pnx_callee_eax);
        t2 = reg_ecx;
        t3 = reg_edx;
        v_eax = t1;
        v_ecx = t2;
        edx = t3;
        esi = esi - 0x78u;
        if (v_edi != 1u)
        {
            v_edi = v_edi - 1u;
            goto L_10062574;
        }
    }
    if (arg_0x4 & 1u)
    {
        reg_edx = edx;
        Mem_FreeBlockMergeNeighbours(reg_edx, (pnx_sp0_src - 0x14u), (uint32_t)(uintptr_t)(self) - 0x38u, &reg_edx);
        t4 = reg_edx;
        edx = t4;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    reg_edx = edx;
    return (uint32_t)(uintptr_t)(self) - 0x38u;
L_10062598: ;
    reg_eax = in_eax;
    reg_edx = in_edx;
    t5 = (OnDeleteCasterSubE_vector_deleting_dtor_step_GetCaster(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x34u), reg_edx, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &reg_edx), pnx_callee_eax);
    t6 = reg_ecx;
    t7 = reg_edx;
    v_eax = t5;
    v_ecx = t6;
    edx = t7;
    if (arg_0x4 & 1u)
    {
        reg_edx = edx;
        Mem_FreeBlockMergeNeighbours(reg_edx, (pnx_sp0_src - 0x10u), (uint32_t)(uintptr_t)(self) - 0x34u, &reg_edx);
        t8 = reg_edx;
        edx = t8;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    reg_edx = edx;
    return (uint32_t)(uintptr_t)(self) - 0x34u;
}
