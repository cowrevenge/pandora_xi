/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10061140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnMoveSubA_vector_deleting_dtor_body_10061140.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "CMoTask_Destructor_100747c0.h"
#include "YmResource_dtor_1003b5c0.h"

void OnMoveSubA_vector_deleting_dtor_body(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((param_2 & 2u) == 0u) goto L_10061196;
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, param_1 - 4u)) - 1u) < 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 - 4u)) - 1u;
        ecx = xi_ld32(XI_PTR(unsigned char *, param_1 - 4u)) * 0xfu;
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 - 4u)) - 1u;
        esi = param_1 + xi_ld32(XI_PTR(unsigned char *, param_1 - 4u)) * 0x78u;
        edx = in_edx;
        edi = eax + 1u;
L_10061164: ;
        if (esi == 0x78u)
        {
            esi = esi - 0x78u;
            ecx = 0u;
        }
        else
        {
            esi = esi - 0x78u;
            ecx = esi + 0x34u;
        }
        *out_eax = eax;
        *out_edx = edx;
        t1 = YmResource_dtor(XI_CAST(unsigned char *, ecx), (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
        *out_eax = eax;
        { *out_edx = edx; t3 = CMoTask_Destructor(esi, (*out_eax), (pnx_sp0_src - 0x14u), out_edx); }
        t4 = (*out_ecx);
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
        Mem_FreeBlockMergeNeighbours((*out_edx), (pnx_sp0_src - 0x14u), param_1 - 4u, out_edx);
    }
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    { *out_eax = param_1 - 4u; return; }
L_10061196: ;
    if (param_1 == 0u)
    {
        ecx = 0u;
    }
    else
    {
        ecx = param_1 + 0x34u;
    }
    *out_eax = in_eax;
    *out_edx = in_edx;
    t6 = YmResource_dtor(XI_CAST(unsigned char *, ecx), (*out_edx), (pnx_sp0_src - 0xcu), out_edx);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    *out_eax = eax;
    { *out_edx = edx; t8 = CMoTask_Destructor(param_1, (*out_eax), (pnx_sp0_src - 0xcu), out_edx); }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    if (param_2 & 1u)
    {
        Mem_FreeBlockMergeNeighbours((*out_edx), (pnx_sp0_src - 0x10u), param_1, out_edx);
    }
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    { *out_eax = param_1; return; }
}
