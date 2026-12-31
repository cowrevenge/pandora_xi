/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10133830 */
#define XI_TYPED
#include "CTkInspect_OnRecvRequest_10133830.h"
#include "CTkInspect_CloseWindows_10134760.h"

/* not converted yet: gcEquipClearInspectTable */
#ifdef XI_JUDGE32
#include "gcEquipClearInspectTable_100e55f0.h"
#define gcEquipClearInspectTable(a0, a1) (gcEquipClearInspectTable)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void gcEquipClearInspectTable(uintptr_t *, uintptr_t *);
#endif
void CTkInspect_OnRecvRequest(struct o_10133830_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    if ((param_2 & 0x838) != 0)
    {
        if (((int32_t)param_1->a_0[0].f_8) != 0)
        {
            *out_eax = ((XI_AT(-4) CTkInspect_CloseWindows((struct o_10134760_0 *)param_1, (*out_eax), (*out_edx), out_eax, out_edx)), (*out_eax));
        }
        *out_eax = (gcEquipClearInspectTable(out_eax, &pnx_callee_ebp), (uint32_t)(*out_eax));
    }
    return;
}

#undef gcEquipClearInspectTable

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_OnRecvRequest(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CTkInspect_OnRecvRequest((struct o_10133830_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
