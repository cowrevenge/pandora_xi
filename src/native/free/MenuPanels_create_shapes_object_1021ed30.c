/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021ed30 */
#define XI_TYPED
#include "MenuPanels_create_shapes_object_1021ed30.h"
#include "Allocator_Generic_10311bfb.h"
#include "MenuPanels_InitFieldsDTo38_1021eeb0.h"

uintptr_t MenuPanels_create_shapes_object(void *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t edx;
    struct o_10023290_v28 *t1;
    uint32_t t2;
    struct o_1021ed30_t3 *t3;
    t1 = ((struct o_10023290_v28 *)(XI_AT(-8) Allocator_Generic(XI_ROOM(0x3cu), out_eax, &pnx_callee_ecx, out_edx)));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        goto L_1021ed4b;
    }
    eax = (uintptr_t)t1;
    edx = t2;
    *out_eax = (uintptr_t)((struct o_10023290_v28 *)eax);
    MenuPanels_InitFieldsDTo38((uintptr_t)((struct o_10023290_v28 *)eax), (uintptr_t)((struct o_10023290_v28 *)eax), &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
    t3 = (struct o_1021ed30_t3 *)pnx_callee_eax;
    g_10666e84 = (struct o_1021ed90_v0 *)t3;
    return (uintptr_t)t3;
L_1021ed4b:;
    g_10666e84 = 0;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_create_shapes_object(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) MenuPanels_create_shapes_object((void *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
