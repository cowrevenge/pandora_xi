/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10081cf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiActor_ConstructBase_10081cf0.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "CMoTask_Constructor_10074740.h"
#include "CXiActor_Init_10081ba0.h"

void CXiActor_ConstructBase(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = CMoTask_Constructor(XI_CAST(unsigned char *, param_1), in_eax, in_edx, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = ActorHandle_Constructor(XI_CAST(uint32_t *, param_1 + 0x5cu));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x1032cfe0u));
    { pnx_callee_eax = (*out_eax); (CXiActor_Init(0u, XI_CAST(unsigned char *, param_1), reg_ebx, edx, (*out_esi), (*out_esi), (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t5 = (*out_edx);
    edx = t5;
    *out_esi = in_esi;
    *out_edx = edx;
    { *out_eax = param_1; return; }
}
