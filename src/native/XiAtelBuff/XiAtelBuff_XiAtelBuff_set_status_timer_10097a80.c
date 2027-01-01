/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097a80 */
#define XI_TYPED
#include "XiAtelBuff_XiAtelBuff_set_status_timer_10097a80.h"
#include "XiModelActor_SetShipAction_100c4730.h"
#include "ntGameTimeGet_101039e0.h"

uintptr_t XiAtelBuff_XiAtelBuff_set_status_timer(struct o_10097a80_0 *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    struct o_10097a80_v11 *ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-8) ntGameTimeGet(&pnx_callee_eax, &reg_ecx, &reg_edx)), (uint32_t)pnx_callee_eax);
    }
    if (arg1 != 0)
    {
        eax = t1 * 0x3cu;
        edx = arg1;
    }
    else
    {
        eax = t1 * 0x3cu;
        edx = eax;
    }
    if (self->f_a0 != 0)
    {
        ecx = self->f_a0;
        t2 = g_1032d42c.a_0_4[(int32_t)((uint32_t)self->f_170)];
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t3 = (XI_AT(-20) XiModelActor_SetShipAction(0u, (struct o_100c4730_1 *)ecx, edx, eax, t2, reg_edi, edx, reg_esi, (struct o_100c4730_1 *)reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
        }
        eax = t3;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_XiAtelBuff_set_status_timer(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) XiAtelBuff_XiAtelBuff_set_status_timer((struct o_10097a80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
