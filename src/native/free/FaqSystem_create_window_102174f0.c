/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102174f0 */
#define XI_TYPED
#include "FaqSystem_create_window_102174f0.h"
#include "Allocator_Generic_10311bfb.h"

/* not converted yet: menu_windowps_ctor */
#ifdef XI_JUDGE32
#include "menu_windowps_ctor_10216570.h"
#define menu_windowps_ctor(a0, a1, a2, a3, a4) (menu_windowps_ctor)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void menu_windowps_ctor(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t FaqSystem_create_window(uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = 0u;
    uint32_t edx;
    struct o_102174f0_t3 *t1;
    uint32_t t2;
    struct o_102174f0_t3 *t3;
    if (g_10664530 != 0)
    {
        eax = (uintptr_t)g_10664530;
        goto L_1021751e;
    }
    *out_edx = in_edx;
    t1 = ((struct o_102174f0_t3 *)(XI_AT(-8) Allocator_Generic(XI_ROOM(0x34u), &pnx_callee_eax, &pnx_callee_ecx, out_edx)));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        goto L_10217514;
    }
    eax = (uintptr_t)t1;
    edx = t2;
    t3 = (menu_windowps_ctor((uintptr_t)((struct o_102174f0_t3 *)eax), &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), ((struct o_102174f0_t3 *)pnx_callee_eax));
    g_10664530 = (struct o_10213c90_v32 *)t3;
    return (uintptr_t)((struct o_102174f0_t3 *)eax);
L_10217514:;
    g_10664530 = 0;
L_1021751e:;
    return eax;
}

#undef menu_windowps_ctor

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqSystem_create_window(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) FaqSystem_create_window((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
