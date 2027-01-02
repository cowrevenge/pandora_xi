/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10042570 */
#define XI_TYPED
#include "CMoOtTask_CMoOtTask_ctor_10042570.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoOtTask_CMoOtTask_ctor_step_SetCaster_10042530.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "YmElem_fn_10055570_10055570.h"
#include "YmTask_fn_100748f0_100748f0.h"

uint32_t CMoOtTask_CMoOtTask_ctor(uintptr_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_10042570_v12 *esi;
    struct o_10042570_v12 *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (arg1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100425de;
    }
    if (arg2 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100425de;
    }
    *out_edx = in_edx;
    t1 = ((struct o_10042570_v12 *)(XI_AT(-28) Mem_AllocFromArea(((void *)(*out_ecx)), 0xbcu, 4u, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)));
    t2 = (*out_edx);
    t3 = YmTask_fn_100748f0((struct o_10010d20_v747 *)t1, t2, out_edx);
    t4 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t1 == 0)
    {
        eax = t3;
        edx = t4;
        goto L_100425d4;
    }
    eax = t3;
    edx = t4;
    esi = t1;
    {
        pnx_callee_eax = eax;
        *out_edx = edx;
        ((XI_AT(-20) YmElem_fn_10055570((struct o_10055570_0 *)esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t5 = (*out_edx);
    *out_edx = t5;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t6 = (CMoAttachments_Construct((uintptr_t)(&esi->f_54), reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t7 = (*out_edx);
    esi->f_54 = (uintptr_t)c_1032ae94;
    esi->f_0 = (struct o_10035940_v52 *)c_1032ae64;
    *out_edx = t7;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t8 = ((XI_AT(-24) CMoOtTask_CMoOtTask_ctor_step_SetCaster((struct o_10042530_0 *)esi, arg1, arg2, reg_esi, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
L_100425d4:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = ((XI_AT(-24) CMoOtTask_CMoOtTask_ctor_step_SetCaster(0, arg1, arg2, reg_esi, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_100425de:;
    *out_edx = edx;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoOtTask_CMoOtTask_ctor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) CMoOtTask_CMoOtTask_ctor((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
