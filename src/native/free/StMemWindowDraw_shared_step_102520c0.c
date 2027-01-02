/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102520c0 */
#define XI_TYPED
#include "StMemWindowDraw_shared_step_102520c0.h"
#include "StMemWindowDraw_do_FindArena_10275630.h"

uintptr_t StMemWindowDraw_shared_step(void *self, void *arg1, uintptr_t arg2, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    void *ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    void *t2;
    uintptr_t t3;
    if (arg2 == 0)
    {
        eax = (uintptr_t)arg1;
        goto L_102520eb;
    }
    if (((int32_t)arg2) <= 0)
    {
        eax = (uintptr_t)arg1;
        goto L_102520eb;
    }
    eax = (uintptr_t)arg1;
    ecx = self;
    edx = in_edx;
    esi = 0u;
L_102520d4:;
    *out_eax = (uintptr_t)((void *)eax);
    *out_ecx = (uintptr_t)ecx;
    *out_edx = edx;
    t1 = StMemWindowDraw_do_FindArena(((void *)(*out_ecx)), (uintptr_t)((void *)eax), out_ecx, out_edx);
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 == 0)
    {
        goto L_102520e9;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((int32_t)(esi + 1u)) < ((int32_t)arg2))
    {
        esi = esi + 1u;
        goto L_102520d4;
    }
    return eax;
L_102520e9:;
    eax = 0u;
L_102520eb:;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StMemWindowDraw_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)StMemWindowDraw_shared_step((void *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
