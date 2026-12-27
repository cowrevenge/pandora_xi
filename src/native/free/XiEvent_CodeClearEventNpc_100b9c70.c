/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b9c70 */
#define XI_TYPED
#include "XiEvent_CodeClearEventNpc_100b9c70.h"
#include "XiActor_clear_event_npc_mode_10087db0.h"

/* not converted yet: XiAtelBuff_fn_10092900 */
#ifdef XI_JUDGE32
#include "XiAtelBuff_fn_10092900_10092900.h"
#define XiAtelBuff_fn_10092900(a0, a1, a2, a4) (XiAtelBuff_fn_10092900)((struct XiAtelBuff *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#else
extern void XiAtelBuff_fn_10092900(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void XiEvent_CodeClearEventNpc(struct o_100b9100_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (uintptr_t)((struct o_100b9c70_3 *)(*out_ecx));
    if (g_10480af0[(int32_t)((uint32_t)param_1->f_2)] != 0)
    {
        *out_eax = (XiActor_clear_event_npc_mode((struct o_10087db0_0 *)((struct o_100b9c70_3 *)(*out_ecx))), 0u);
        *out_eax = (XiAtelBuff_fn_10092900((uintptr_t)((struct o_100b9c70_3 *)(*out_ecx)), (*out_edx), 0u, &pnx_callee_edx), 0u);
    }
    param_1->f_256 = (uint16_t)(((int16_t)param_1->f_256) + 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeClearEventNpc(a0, a1, a2, a3, a4, a5) XiEvent_CodeClearEventNpc((struct o_100b9100_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
