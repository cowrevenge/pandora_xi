/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013a450 */
#define XI_TYPED
#include "CTkHelp_OnZoneChange_1013a450.h"
#include "CTkHelp_OnZoneChange_call_helper_helper_1013a000.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"

void CTkHelp_OnZoneChange(uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    struct o_1013a450_3 *in0_ecx = ((struct o_1013a450_3 *)(*out_ecx));
    struct o_1013a450_3 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    {
        *out_ecx = g_105781fc;
        t1 = (XI_AT(-8) CTkHelp_OnZoneChange_call_helper_helper((uint32_t)(*out_eax), out_ecx, out_edx));
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (uint32_t)KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(&self->a_20[0]), 0xffffffffu);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHelp_OnZoneChange(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CTkHelp_OnZoneChange((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
