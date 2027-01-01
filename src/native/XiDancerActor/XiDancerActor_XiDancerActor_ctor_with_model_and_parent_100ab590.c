/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ab590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDancerActor_XiDancerActor_ctor_with_model_and_parent_100ab590.h"
#include "Mem_AllocDefault_1002c890.h"
#include "XiActor_CXiActor_Construct_1008a120.h"
#include "XiDancerActor_CXiDancerActor_InitBind_100ab750.h"
#include "XiDancerActor_XiDancerActor_ctor_alt_100ab6c0.h"
#include "XiSkeletonActor_XiSkeletonActor_Create_100d4330.h"

void XiDancerActor_XiDancerActor_ctor_with_model_and_parent(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); (XiDancerActor_XiDancerActor_ctor_alt(param_1, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x1032f0d0u));
    if ((XI_GLOBAL(uint32_t, 0x10481aecu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10481aecu));
        edi = 0x3ffu;
        goto L_100ab5bb;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10481aecu));
    edi = 0x3ffu;
L_100ab5ad: ;
    if (edi == 1u)
    {
        edi = edi - 1u;
        goto L_100ab5bb;
    }
    edi = edi - 1u;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + edi * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + edi * 4u));
        goto L_100ab5ad;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + edi * 4u));
L_100ab5bb: ;
    *out_eax = eax;
    *out_edx = edx;
    t3 = Mem_AllocDefault(0x2acu, (*out_edx), (pnx_sp0_src - 0x10u), out_ecx, out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    if (eax == 0u)
    {
        eax = 0u;
    }
    else
    {
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_esi = (*out_esi); t5 = (XiActor_CXiActor_Construct(eax, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    xi_st32(XI_PTR(unsigned char *, 0x10480af0u + edi * 4u), (uint32_t)(eax));
    if ((int32_t)param_5 >= 0)
    {
        xi_st16(XI_PTR(unsigned char *, param_4 + 0x10u), (uint16_t)((uint16_t)param_5));
    }
    *out_edx = edx;
    XiDancerActor_CXiDancerActor_InitBind(XI_CAST(struct XiDancerActor *, param_1), (pnx_sp0_src - 0x1cu), param_2, param_3, param_4, edi, out_edx);
    t7 = (*out_edx);
    edx = t7;
    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x70u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x70u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x70u));
        t8 = xi_ld32(XI_PTR(unsigned char *, eax + 0x130u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x16cu), (uint32_t)(0x31u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x170u), (uint32_t)(0x31u));
        t9 = xi_ld32(XI_PTR(unsigned char *, eax + 0x120u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x130u), (uint32_t)(t8 | 8u));
        xi_st16(XI_PTR(unsigned char *, eax + 0xf4u), (uint16_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x120u), (uint32_t)(t9 & 0xfffffffeu));
        edx = t8 | 8u;
    }
    { pnx_callee_eax = (*out_eax); XiSkeletonActor_XiSkeletonActor_Create(0u, XI_CAST(struct XiSkeletonActor *, param_1), 0xffffffffu, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_fswx, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x7c8u), (uint32_t)(param_6));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x7ccu), (uint32_t)(param_6));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x7d0u), (uint32_t)(param_6));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x7d4u), (uint32_t)(param_6));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x8a0u), (uint32_t)(param_7));
    *out_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = param_1; return; }
}
