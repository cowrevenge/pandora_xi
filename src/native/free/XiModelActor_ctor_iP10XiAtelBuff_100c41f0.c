/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c41f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_ctor_iP10XiAtelBuff_100c41f0.h"
#include "CXiControlActor_Constructor_100a89e0.h"
#include "ModelTranslucent_Construct_1001d170.h"
#include "XiActor_XiActor_set_shadow_flag_100849e0.h"
#include "XiModelActor_XiModelActor_load_model_resource_100c43c0.h"
#include "XiModelActor_XiModelActor_load_model_resource_alt_100c4380.h"

void XiModelActor_ctor_iP10XiAtelBuff(uint32_t param_1, uint32_t param_2, uint32_t *param_3, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    *out_edx = in_edx;
    t1 = CXiControlActor_Constructor(XI_CAST(unsigned char *, param_1), 0u, in_eax, (*out_edx), (*out_esi), (pnx_sp0_src - 0x8u), out_ecx, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    ModelTranslucent_Construct(XI_CAST(unsigned char *, param_1 + 0x77cu), edx, (pnx_sp0_src - 0x8u), out_ecx, out_edx);
    t3 = (*out_edx);
    edx = t3;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x10330aa0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_3) + 0xa0u), (uint32_t)(param_1));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x5c4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x70u), (uint32_t)((uint32_t)(uintptr_t)(param_3)));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_3) + 0x170u)) == 0x37u) goto L_100c4275;
    if ((XI_GLOBAL(uint32_t, 0x1035d648u)) == 0xffffffffu)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1035d648u));
        goto L_100c4266;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1035d648u));
    ecx = 0x1035d648u;
L_100c423f: ;
    if (param_2 == eax) goto L_100c425d;
    if (xi_ld32(XI_PTR(unsigned char *, ecx + 4u)) != 0xffffffffu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx + 4u));
        ecx = ecx + 4u;
        goto L_100c423f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ecx + 4u));
    (XiModelActor_XiModelActor_load_model_resource(XI_CAST(struct XiModelActor *, param_1), param_2, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx), pnx_callee_eax);
    *out_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = param_1; return; }
L_100c425d: ;
    *out_eax = eax;
    t4 = XiActor_XiActor_set_shadow_flag(XI_CAST(struct XiActor *, param_1), 1u, (*out_eax));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_100c4266: ;
    (XiModelActor_XiModelActor_load_model_resource(XI_CAST(struct XiModelActor *, param_1), param_2, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx), pnx_callee_eax);
    *out_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = param_1; return; }
L_100c4275: ;
    (XiModelActor_XiModelActor_load_model_resource_alt(XI_CAST(struct XiModelActor *, param_1), param_2, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    *out_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = param_1; return; }
}
