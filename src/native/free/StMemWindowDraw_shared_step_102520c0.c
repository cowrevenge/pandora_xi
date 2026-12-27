/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102520c0 */
#define XI_TYPED
#include "StMemWindowDraw_shared_step_102520c0.h"

/* not converted yet: StMemWindowDraw_do_FindArena */
#ifdef XI_JUDGE32
#include "StMemWindowDraw_do_FindArena_10275630.h"
#define StMemWindowDraw_do_FindArena(a0, a1, a3, a4) ((uintptr_t)(uint32_t)(StMemWindowDraw_do_FindArena)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t StMemWindowDraw_do_FindArena(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uintptr_t StMemWindowDraw_shared_step(void *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
        eax = arg1;
        goto L_102520eb;
    }
    if (((int32_t)arg2) <= 0)
    {
        eax = arg1;
        goto L_102520eb;
    }
    eax = arg1;
    ecx = self;
    edx = in_edx;
    esi = 0u;
L_102520d4:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)ecx;
    *out_edx = edx;
    t1 = StMemWindowDraw_do_FindArena((uintptr_t)((void *)(*out_ecx)), eax, out_ecx, out_edx);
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
#define StMemWindowDraw_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)StMemWindowDraw_shared_step((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
