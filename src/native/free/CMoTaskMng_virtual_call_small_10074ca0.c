/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074ca0 */
#define XI_TYPED
#include "CMoTaskMng_virtual_call_small_10074ca0.h"

uintptr_t CMoTaskMng_virtual_call_small(struct o_10074ca0_0 *self, uint32_t entry_eax, uint32_t entry_edx, uint32_t entry_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t node = (uintptr_t)self->f_d50;
    if (node == 0)
    {
        *out_edx = entry_edx;
        return entry_eax;
    }
    for (; ; )
    {
        struct o_100446a0_v319 *vtable = ((struct o_10074ca0_v3 *)node)->f_0;
        struct o_10074ca0_v8 *next = ((struct o_10074ca0_v3 *)node)->f_c;
        uint32_t target = vtable->f_1c;
        *out_eax = (uintptr_t)vtable;
        *out_ecx = (uintptr_t)((struct o_10074ca0_v3 *)node);
        *out_esi = (uintptr_t)next;
        XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10074ca0_v3 *)node));
        if (next == 0)
        {
            break;
        }
        node = (uintptr_t)next;
    }
    *out_esi = entry_esi;
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTaskMng_virtual_call_small(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)CMoTaskMng_virtual_call_small((struct o_10074ca0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
