/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dc0a0 */
#define XI_TYPED
#include "net_global_state_routine_b_100dc0a0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t net_global_state_routine_b(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_esi, struct o_100dc0a0_3 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_c;
#endif
    double d3;
    uint32_t eax;
    uintptr_t esi;
    uint32_t t1;
    struct o_100dbe50_v27 *t2;
    uint32_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            esi = (uintptr_t)machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_100dc0c8;
        default:
            break;
    }
    t1 = g_10492e10->f_10;
    t2 = g_10492e10;
    d3 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64(t1, 0u))) * ((double)g_10331810));
    xi_fpush(pnx_st, pnx_top, d3);
    t4 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    eax = t4;
    esi = (uintptr_t)t2;
E_100dc0c8:;
    t5 = (uint32_t)((struct o_100dc0a0_v6 *)esi)->f_c * 0x3cu;
    *out_esi = in_esi;
    *out_edx = t5 - eax;
    return t5 - eax;
}

#undef free_ftol_10311c6c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define net_global_state_routine_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) net_global_state_routine_b(((a0) == 0x100dc0c8u ? 1u : 0u), (a1), (a2), (struct o_100dc0a0_3 *)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
