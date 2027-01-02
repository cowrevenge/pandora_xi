/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b9c70 */
#define XI_TYPED
#include "XiEvent_CodeClearEventNpc_100b9c70.h"
#include "XiActor_clear_event_npc_mode_10087db0.h"
#include "XiAtelBuff_fn_10092900_10092900.h"

void XiEvent_CodeClearEventNpc(struct o_100b3540_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (g_10480af0.a_0[param_1->f_2_2] != 0)
    {
        eax = param_1->f_2_2;
        ecx = g_10480af0.a_0[param_1->f_2_2];
        *out_eax = eax;
        *out_edx = in_edx;
        XiActor_clear_event_npc_mode((struct o_10087d80_0 *)ecx);
        t1 = 0u;
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
        (XI_AT(-8) XiAtelBuff_fn_10092900((struct o_10092900_0 *)g_10480af0.a_0[param_1->f_2_2], edx, (*out_esi), out_edx));
    }
    t3 = param_1->f_256;
    param_1->f_256 = (uint16_t)((uint16_t)(t3 + 1u));
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeClearEventNpc(a0, a1, a2, a3, a4, a5) (XI_SP(a1) XiEvent_CodeClearEventNpc((struct o_100b3540_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
