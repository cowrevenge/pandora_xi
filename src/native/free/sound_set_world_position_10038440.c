/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10038440 */
#define XI_TYPED
#include "sound_set_world_position_10038440.h"
#include "LobbyThread_SendCmd3_10246310.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t sound_set_world_position(struct o_10035fb0_v13 *arg1, float *arg2, uint32_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t in_eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    double d1;
    uintptr_t eax;
    uintptr_t esi;
    uintptr_t t2;
    uint32_t t3;
    if (g_1046393c == 0)
    {
        eax = in_eax;
    }
    else
    {
        esi = (uintptr_t)g_1046393c;
        d1 = (double)(*arg2);
        xi_fpush(pnx_st, pnx_top, d1);
        t2 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        eax = t2;
        reg_eax = eax;
        {
            pnx_callee_eax = reg_eax;
            t3 = (LobbyThread_SendCmd3(arg1, eax, arg3, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        eax = t3;
    }
    reg_esi = in_esi;
    return eax;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_set_world_position(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)sound_set_world_position((struct o_10035fb0_v13 *)(uintptr_t)(a0), (float *)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9)))
