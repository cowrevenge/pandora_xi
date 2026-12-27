/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10178d90 */
#define XI_TYPED
#include "ZoneMap_set_zone_id_10178d90.h"
#include "identity_arg_passthrough_10178dd0.h"

/* not converted yet: CMoResource_FindOrCreateTask */
#ifdef XI_JUDGE32
#include "CMoResource_FindOrCreateTask_100730e0.h"
#define CMoResource_FindOrCreateTask(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, ...) ((uintptr_t)(uint32_t)(CMoResource_FindOrCreateTask)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
extern uintptr_t CMoResource_FindOrCreateTask(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uintptr_t ZoneMap_set_zone_id(uint32_t pnx_entry, struct o_10178d90_1 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_edi, struct o_10072a30_0 *in_esi, struct o_10072a30_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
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
            edx = (uintptr_t)((struct o_10178d90_10 *)(*out_edx));
            in_esi = machine_esi;
            goto E_10178da8;
        case 3:
            self = ((struct o_10178d90_1 *)(*out_ecx));
            edx = (uintptr_t)((struct o_10178d90_10 *)(*out_edx));
            in_esi = machine_esi;
            goto E_10178dae;
        default:
            break;
    }
E_10178d90:;
    self->f_40 = arg2;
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
    *out_edx = (uintptr_t)((struct o_10178d90_v14 *)edx);
    t1 = (uintptr_t)(identity_arg_passthrough((uintptr_t)((struct o_10178d90_v14 *)edx), out_eax), ((struct o_10178d90_v14 *)(*out_eax)));
    t2 = (uintptr_t)((struct o_10178d90_v14 *)(*out_edx));
    ((uint32_t)CMoResource_FindOrCreateTask(0x0u, arg1, t1, in_edi, (uintptr_t)in_esi, in_edi, (uintptr_t)in_esi, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, arg1, t1));
    *out_esi = (uintptr_t)in_esi;
    return arg1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_set_zone_id(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)ZoneMap_set_zone_id(((a0) == 0x10178da1u ? 1u : (a0) == 0x10178da8u ? 2u : (a0) == 0x10178daeu ? 3u : 0u), (struct o_10178d90_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_10072a30_0 *)(uintptr_t)(a5), (struct o_10072a30_0 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
