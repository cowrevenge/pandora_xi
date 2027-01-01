/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c41b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_ctor_P10YmResource_100c41b0.h"
#include "CXiControlActor_Constructor_100a89e0.h"
#include "ModelTranslucent_Construct_1001d170.h"
#include "XiModelActor_XiModelActor_load_model_100c4410.h"

void XiModelActor_ctor_P10YmResource(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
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

    *out_edx = in_edx;
    t1 = CXiControlActor_Constructor(XI_CAST(unsigned char *, param_1), 0u, in_eax, (*out_edx), (*out_esi), (pnx_sp0_src - 0x8u), out_ecx, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    ModelTranslucent_Construct(XI_CAST(unsigned char *, param_1 + 0x77cu), edx, (pnx_sp0_src - 0x8u), out_ecx, out_edx);
    t3 = (*out_edx);
    edx = t3;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x10330aa0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x5c4u), (uint32_t)(0u));
    (XiModelActor_XiModelActor_load_model(XI_CAST(struct XiModelActor *, param_1), param_2, reg_ebp, reg_edi, (*out_esi), 0u, (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    *out_esi = in_esi;
    { *out_eax = param_1; return; }
}
