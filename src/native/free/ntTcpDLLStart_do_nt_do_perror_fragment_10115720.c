/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10115720 */
#define XI_TYPED
#include "ntTcpDLLStart_do_nt_do_perror_fragment_10115720.h"

/* not converted yet: nt_do_perror_fragment */
#ifdef XI_JUDGE32
#include "nt_do_perror_fragment_1026cf0d.h"
#ifdef XI_STACK
#define nt_do_perror_fragment(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, ...) (nt_do_perror_fragment)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define nt_do_perror_fragment(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, ...) (nt_do_perror_fragment)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void nt_do_perror_fragment(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define nt_do_perror_fragment(sp, ...) (nt_do_perror_fragment)(__VA_ARGS__)
#endif
void ntTcpDLLStart_do_nt_do_perror_fragment(struct o_10115720_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t iVar1;
    if (((int32_t)param_1->f_4f1a8) != 0)
    {
        *out_eax = 0;
        return;
    }
    iVar1 = (nt_do_perror_fragment(-20, 0x0u, (uintptr_t)(&param_1->p_2f0d4), param_1->f_4f1ac->f_124, (uint32_t)(*out_edx), in_esi, in_esi, param_1->f_4f1ac->f_128, &pnx_callee_af, &pnx_callee_cf, out_eax, &pnx_callee_ebp, &pnx_callee_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf, (uintptr_t)(&param_1->p_2f0d4), 0u, param_1->f_4f1ac->f_128), (*out_eax));
    if ((uint32_t)iVar1 < 0)
    {
        *out_eax = 0;
        return;
    }
    param_1->f_4f1a8 = 6;
    *out_eax = 1;
    return;
}

#undef nt_do_perror_fragment

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLStart_do_nt_do_perror_fragment(a0, a1, a2, a3, a4, a5) (XI_SP(a2) ntTcpDLLStart_do_nt_do_perror_fragment((struct o_10115720_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
