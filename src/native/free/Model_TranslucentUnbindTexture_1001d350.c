/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001d350 */
#define XI_TYPED
#include "Model_TranslucentUnbindTexture_1001d350.h"

/* not converted yet: KO_MapLocation_fn_1000a1d0 */
#ifdef XI_JUDGE32
#include "KO_MapLocation_fn_1000a1d0_1000a1d0.h"
#ifdef XI_STACK
#define KO_MapLocation_fn_1000a1d0(sp, a0, a1, a2, a3, a4, a6) (KO_MapLocation_fn_1000a1d0)((struct KO_MapLocation *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6))
#else
#define KO_MapLocation_fn_1000a1d0(sp, a0, a1, a2, a3, a4, a6) (KO_MapLocation_fn_1000a1d0)((struct KO_MapLocation *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void KO_MapLocation_fn_1000a1d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define KO_MapLocation_fn_1000a1d0(sp, ...) (KO_MapLocation_fn_1000a1d0)(__VA_ARGS__)
#endif
uintptr_t Model_TranslucentUnbindTexture(struct o_1001d350_0 *self, uintptr_t in_edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    uint32_t t1;
    if (self->f_8 == 0u)
    {
        eax = self->f_8;
        goto L_1001d371;
    }
    eax = self->f_8;
    if (g_10456d48 != 0u)
    {
        eax = (eax & 0xffffff00u) | g_10456d48;
        goto L_1001d374;
    }
    if (((uint32_t)g_10456d4c & 0xff000000u) != 0x80000000u)
    {
        eax = (uint32_t)g_10456d4c & 0xff000000u;
        goto L_1001d374;
    }
    eax = (uint32_t)g_10456d4c & 0xff000000u;
L_1001d371:;
    return eax & 0xffffff00u;
L_1001d374:;
    *out_eax = eax;
    t1 = (KO_MapLocation_fn_1000a1d0(-12, g_1045666c, 0u, 0u, 0u, 0u, &pnx_callee_edx), 0u);
    return (t1 & 0xffffff00u) | 1u;
    return eax;
}

#undef KO_MapLocation_fn_1000a1d0

/* the judge's shim includes this file and calls it with 32-bit words */
#define Model_TranslucentUnbindTexture(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) Model_TranslucentUnbindTexture((struct o_1001d350_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
