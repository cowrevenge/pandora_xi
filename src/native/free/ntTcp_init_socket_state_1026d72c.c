/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026d72c */
#define XI_TYPED
#include "ntTcp_init_socket_state_1026d72c.h"
#include "perror_fragment_10316dab.h"

/* not converted yet: perror_fragment_wrapper_k */
#ifdef XI_JUDGE32
#include "perror_fragment_wrapper_k_1026d654.h"
#define perror_fragment_wrapper_k(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (perror_fragment_wrapper_k)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
extern void perror_fragment_wrapper_k(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void ntTcp_init_socket_state(struct o_1026d72c_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    *out_eax = (uintptr_t)param_1;
    param_1->f_30 = 0xffffffff;
    (perror_fragment_wrapper_k(0x0u, 0u, (uintptr_t)((struct o_1026d72c_4 *)(*out_ecx)), (uintptr_t)(&param_1->p_20), (uint32_t)(*out_edx), in_esi, in_esi, &pnx_callee_af, &pnx_callee_cf, out_eax, &pnx_callee_ebp, &pnx_callee_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
    (perror_fragment(0u), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcp_init_socket_state(a0, a1, a2, a3, a4, a5) ntTcp_init_socket_state((struct o_1026d72c_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
