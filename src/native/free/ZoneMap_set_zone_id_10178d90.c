/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10178d90 */
#define XI_TYPED
#include "ZoneMap_set_zone_id_10178d90.h"
#include "identity_arg_passthrough_10178dd0.h"

/* not converted yet: CMoResource_FindOrCreateTask */
#ifdef XI_JUDGE32
#include "CMoResource_FindOrCreateTask_100730e0.h"
#ifdef XI_STACK
#define CMoResource_FindOrCreateTask(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, ...) ((uintptr_t)(uint32_t)(CMoResource_FindOrCreateTask)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define CMoResource_FindOrCreateTask(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, ...) ((uintptr_t)(uint32_t)(CMoResource_FindOrCreateTask)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t CMoResource_FindOrCreateTask(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CMoResource_FindOrCreateTask(sp, ...) (CMoResource_FindOrCreateTask)(__VA_ARGS__)
#endif
uintptr_t ZoneMap_set_zone_id(uint32_t pnx_entry, struct o_10178d90_1 *self, struct x_XiDateTime *arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    *out_edx = edx;
    t1 = (identity_arg_passthrough(edx, out_eax), (*out_eax));
    t2 = (*out_edx);
    CMoResource_FindOrCreateTask(-16, 0x0u, (uintptr_t)arg1, t1, in_edi, in_esi, in_edi, in_esi, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)arg1, t1);
    *out_esi = in_esi;
    return (uintptr_t)arg1;
    return 0u;
}

#undef CMoResource_FindOrCreateTask

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_set_zone_id(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) ZoneMap_set_zone_id(((a0) == 0x10178da1u ? 1u : (a0) == 0x10178da8u ? 2u : (a0) == 0x10178daeu ? 3u : 0u), (struct o_10178d90_1 *)(uintptr_t)(a1), (struct x_XiDateTime *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
