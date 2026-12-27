/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10038440 */
#define XI_TYPED
#include "sound_set_world_position_10038440.h"

/* not converted yet: LobbyThread_SendCmd3 */
#ifdef XI_JUDGE32
#include "LobbyThread_SendCmd3_10246310.h"
#define LobbyThread_SendCmd3(a0, a1, a2, a3, a4, a5, a7, a8, a9) (LobbyThread_SendCmd3)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
extern void LobbyThread_SendCmd3(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void sound_set_world_position(struct o_100383e0_0 *arg1, float *arg2, uintptr_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    double d1;
    uintptr_t esi;
    uintptr_t t2;
    if (g_1046393c != 0)
    {
        esi = (uintptr_t)g_1046393c;
        d1 = (double)(*arg2);
        xi_fpush(pnx_st, pnx_top, d1);
        t2 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        (LobbyThread_SendCmd3((uintptr_t)arg1, t2, arg3, 0u, 0u, esi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_set_world_position(a0, a1, a2, a3, a4, a5, a6, a7, a8) sound_set_world_position((struct o_100383e0_0 *)(uintptr_t)(a0), (float *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
