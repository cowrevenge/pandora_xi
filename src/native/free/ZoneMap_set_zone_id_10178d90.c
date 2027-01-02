/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10178d90 */
#define XI_TYPED
#include "ZoneMap_set_zone_id_10178d90.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "identity_arg_passthrough_10178dd0.h"

uintptr_t ZoneMap_set_zone_id(uint32_t pnx_entry, struct o_10178d90_1 *self, struct o_1002a3b0_v477 *arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_10178d90_1 *)(*out_ecx));
            in_esi = machine_esi;
            goto E_10178da1;
        case 2:
            self = ((struct o_10178d90_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10178da8;
        case 3:
            self = ((struct o_10178d90_1 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10178dae;
        default:
            break;
    }
E_10178d90:;
    self->a_14[2].f_c_4 = arg2;
    if (((int32_t)arg2) >= 700)
    {
        goto L_10178da8;
    }
E_10178da1:;
    if (((int32_t)arg2) < 600)
    {
        edx = (uint32_t)arg2 + 0x64u;
        goto L_10178dae;
    }
L_10178da8:;
E_10178da8:;
    edx = (uint32_t)arg2 + 0x144f7u;
L_10178dae:;
E_10178dae:;
    *out_eax = arg2;
    *out_edx = edx;
    t1 = (identity_arg_passthrough(edx, out_eax), (*out_eax));
    t2 = (*out_edx);
    (XI_AT(-16) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)arg1, t1, in_edi, in_esi, in_edi, in_esi, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_esi = in_esi;
    return (uintptr_t)arg1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_set_zone_id(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) ZoneMap_set_zone_id(((a0) == 0x10178da1u ? 1u : (a0) == 0x10178da8u ? 2u : (a0) == 0x10178daeu ? 3u : 0u), (struct o_10178d90_1 *)(uintptr_t)(a1), (struct o_1002a3b0_v477 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
