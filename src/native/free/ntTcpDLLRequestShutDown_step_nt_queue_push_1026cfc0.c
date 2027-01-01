/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026cfc0 */
#define XI_TYPED
#include "ntTcpDLLRequestShutDown_step_nt_queue_push_1026cfc0.h"
#include "ntTcpClient_do_perror_fragment_1026d0ea.h"
#include "nt_queue_push_1026d1d4.h"
#include "perror_fragment_10316dab.h"

void ntTcpDLLRequestShutDown_step_nt_queue_push(struct o_1026cfc0_0 *self, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_1026cfc0_buf *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_1026cfc0_buf l_14;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uint32_t r = 0u;
    struct o_1026cfc0_buf *buf = &l_14;
    l_14.f_0 = 0xCCCCCCCCu;
    ((struct o_100013c0_t3 *)&l_14.p_4)->f_0 = 0xCCCCCCCCu;
    ((struct o_100013c0_t3 *)&l_14.p_8)->f_0 = 0xCCCCCCCCu;
    ((struct o_100013c0_t3 *)&l_14.p_c)->f_0 = 0xCCCCCCCCu;
    r = (uint32_t)((uint32_t)((uint32_t)((uint32_t)((XI_AT(-32) ntTcpClient_do_perror_fragment(((void *)(*out_ecx)), (uintptr_t)(&self->p_4034), (uintptr_t)buf, 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), 0u))));
    if (((int32_t)r) >= 0)
    {
        ((struct o_100013c0_t3 *)&l_14.p_8)->f_0 = 5u;
        ((XI_AT(-32) nt_queue_push(((void *)(*out_ecx)), (uintptr_t)(&self->p_2c), (struct o_1026d1d4_2 *)buf, 0u, 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
    }
    (perror_fragment(0u), 0u);
}

#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLRequestShutDown_step_nt_queue_push(a0, a1, a2) (XI_SP(a1) ntTcpDLLRequestShutDown_step_nt_queue_push((struct o_1026cfc0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
