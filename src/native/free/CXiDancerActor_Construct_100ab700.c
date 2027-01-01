/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ab700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiDancerActor_Construct_100ab700.h"
#include "CXiSkeletonActor_Constructor_1Arg_100c52a0.h"
#include "XiActor_CXiActor_Construct_1008a120.h"
#include "XiDancerActor_CXiDancerActor_InitBind_100ab750.h"
#include "XiSkeletonActor_XiSkeletonActor_Create_100d4330.h"

void CXiDancerActor_Construct(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = param_1;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (CXiSkeletonActor_Constructor_1Arg(param_1, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    { pnx_callee_esi = reg_esi; (XiActor_CXiActor_Construct(param_1 + 0xa0cu, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x1032f4f0u));
    *out_eax = param_2;
    *out_edx = param_3;
    t3 = XiDancerActor_CXiDancerActor_InitBind(XI_CAST(struct XiDancerActor *, param_1), (pnx_sp0_src - 0x18u), param_2, param_3, param_4, param_5, out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    { pnx_callee_eax = (*out_eax); XiSkeletonActor_XiSkeletonActor_Create(0u, XI_CAST(struct XiSkeletonActor *, param_1), 0xffffffffu, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    reg_esi = in_esi;
    { *out_eax = param_1; return; }
}
