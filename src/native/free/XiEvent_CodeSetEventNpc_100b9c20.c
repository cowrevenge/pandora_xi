/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b9c20 */
#define XI_TYPED
#include "XiEvent_CodeSetEventNpc_100b9c20.h"
#include "XiActor_set_event_npc_mode_10087d80.h"
#include "XiAtelBuff_fn_10092900_10092900.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeSetEventNpc(struct o_100b3540_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (g_10480af0.a_0[self->f_2_2] != 0)
    {
        eax = self->f_2_2;
        *out_eax = eax;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            reg_ecx = (uintptr_t)self;
            t1 = ((XI_AT(-12) XiEvent_getwork(1u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
        }
        t2 = (*out_edx);
        XiActor_set_event_npc_mode((struct o_10087d80_0 *)g_10480af0.a_0[self->f_2_2], t1);
        t3 = 0u;
        (XI_AT(-8) XiAtelBuff_fn_10092900((struct o_10092900_0 *)g_10480af0.a_0[self->f_2_2], self->f_2_2, reg_esi, out_edx));
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 3u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSetEventNpc(a0, a1, a2, a3, a4) (XI_SP(a2) XiEvent_CodeSetEventNpc((struct o_100b3540_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
