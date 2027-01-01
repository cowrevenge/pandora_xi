/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10061a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnDeleteCasterSubB_vector_deleting_dtor_body_10061a00.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "OnDeleteCasterSubB_vector_deleting_dtor_step_GetCaster_10061920.h"

void OnDeleteCasterSubB_vector_deleting_dtor_body(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in0_edi = (*out_edi);
    uint32_t in_edi = in0_edi;
    uint32_t in_ebp = 0u;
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

    if ((param_2 & 2u) == 0u) goto L_10061a49;
    t1 = xi_ld32(XI_PTR(unsigned char *, param_1 - 4u));
    if ((int32_t)(t1 - 1u) < 0)
    {
        eax = t1 - 1u;
        ecx = param_1;
        edx = in_edx;
    }
    else
    {
        eax = t1 - 1u;
        esi = param_1 + t1 * 0x80u;
        edx = in_edx;
        edi = eax + 1u;
L_10061a22: ;
        *out_eax = eax;
        *out_edx = edx;
        t2 = (OnDeleteCasterSubB_vector_deleting_dtor_step_GetCaster(XI_CAST(unsigned char *, esi - 0x80u), (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx), pnx_callee_eax);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
        esi = esi - 0x80u;
        if (edi != 1u)
        {
            edi = edi - 1u;
            goto L_10061a22;
        }
    }
    if (param_2 & 1u)
    {
        Mem_FreeBlockMergeNeighbours((*out_edx), (pnx_sp0_src - 0x18u), param_1 - 4u, out_edx);
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    reg_ebp = in_ebp;
    { *out_eax = param_1 - 4u; return; }
L_10061a49: ;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t5 = (OnDeleteCasterSubB_vector_deleting_dtor_step_GetCaster(XI_CAST(unsigned char *, param_1), (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    if (param_2 & 1u)
    {
        Mem_FreeBlockMergeNeighbours((*out_edx), (pnx_sp0_src - 0x10u), param_1, out_edx);
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    *out_edi = in_edi;
    reg_ebp = in_ebp;
    { *out_eax = param_1; return; }
}
