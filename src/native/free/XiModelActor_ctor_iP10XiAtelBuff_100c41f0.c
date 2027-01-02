/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c41f0 */
#define XI_TYPED
#include "XiModelActor_ctor_iP10XiAtelBuff_100c41f0.h"
#include "CXiControlActor_Constructor_100a89e0.h"
#include "ModelTranslucent_Construct_1001d170.h"
#include "XiActor_XiActor_set_shadow_flag_100849e0.h"
#include "XiModelActor_XiModelActor_load_model_resource_100c43c0.h"
#include "XiModelActor_XiModelActor_load_model_resource_alt_100c4380.h"

void XiModelActor_ctor_iP10XiAtelBuff(struct o_100c41f0_0 *param_1, uintptr_t param_2, struct o_100c41f0_2 *param_3, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) CXiControlActor_Constructor((struct o_100a89e0_0 *)param_1, 0u, in_eax, (*out_edx), (*out_esi), out_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    (XI_AT(-8) ModelTranslucent_Construct((struct o_1001d170_0 *)(&param_1->a_5c8[109]), edx, out_ecx, out_edx));
    t3 = (*out_edx);
    edx = t3;
    param_1->f_0 = (struct o_n22006 *)c_10330aa0;
    param_3->f_a0 = (uintptr_t)param_1;
    param_1->f_5c4 = 0u;
    param_1->f_70 = (struct o_10083360_v2 *)param_3;
    if (param_3->f_170 == 0x37u)
    {
        goto L_100c4275;
    }
    if (g_1035d648.f_0 == 0xffffffffu)
    {
        eax = g_1035d648.f_0;
        goto L_100c4266;
    }
    eax = g_1035d648.f_0;
    ecx = (uintptr_t)(&g_1035d648);
L_100c423f:;
    if (param_2 == (uint32_t)eax)
    {
        goto L_100c425d;
    }
    if (((struct o_100c41f0_v25 *)ecx)[1].f_0 != 0xffffffffu)
    {
        eax = ((struct o_100c41f0_v25 *)ecx)[1].f_0;
        ecx = (uintptr_t)((((struct o_100c41f0_v25 *)ecx) + (1)));
        goto L_100c423f;
    }
    eax = ((struct o_100c41f0_v25 *)ecx)[1].f_0;
    ((XI_AT(-16) XiModelActor_XiModelActor_load_model_resource((uintptr_t)param_1, param_2, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
L_100c425d:;
    *out_eax = (uint32_t)eax;
    t4 = XiActor_XiActor_set_shadow_flag((struct o_10083340_0 *)param_1, 1u, (uint32_t)(*out_eax));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_100c4266:;
    ((XI_AT(-16) XiModelActor_XiModelActor_load_model_resource((uintptr_t)param_1, param_2, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
L_100c4275:;
    ((XI_AT(-12) XiModelActor_XiModelActor_load_model_resource_alt((struct o_100c41b0_1 *)param_1, param_2, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_ctor_iP10XiAtelBuff(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) XiModelActor_ctor_iP10XiAtelBuff((struct o_100c41f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100c41f0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
