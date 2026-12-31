/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026cfc0 */
#define XI_TYPED
#include "ntTcpDLLRequestShutDown_step_nt_queue_push_1026cfc0.h"
#include "perror_fragment_10316dab.h"

/* not converted yet: ntTcpClient_do_perror_fragment */
#ifdef XI_JUDGE32
#include "ntTcpClient_do_perror_fragment_1026d0ea.h"
#ifdef XI_STACK
#define ntTcpClient_do_perror_fragment(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(ntTcpClient_do_perror_fragment)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define ntTcpClient_do_perror_fragment(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(ntTcpClient_do_perror_fragment)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t ntTcpClient_do_perror_fragment(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define ntTcpClient_do_perror_fragment(sp, ...) (ntTcpClient_do_perror_fragment)(__VA_ARGS__)
#endif
/* not converted yet: nt_queue_push */
#ifdef XI_JUDGE32
#include "nt_queue_push_1026d1d4.h"
#ifdef XI_STACK
#define nt_queue_push(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (nt_queue_push)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define nt_queue_push(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (nt_queue_push)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void nt_queue_push(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define nt_queue_push(sp, ...) (nt_queue_push)(__VA_ARGS__)
#endif
void ntTcpDLLRequestShutDown_step_nt_queue_push(struct o_1026cfc0_0 *self, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_101d6fe0_0 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_101d6fe0_0 l_14;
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
    struct o_101d6fe0_0 *buf = &l_14;
    l_14.f_0 = 0xCCCCCCCCu;
    *((uint32_t *)&l_14.p_4) = 0xCCCCCCCCu;
    *((uint32_t *)&l_14.p_8) = 0xCCCCCCCCu;
    *((uint32_t *)&l_14.p_c) = 0xCCCCCCCCu;
    r = (uint32_t)((uint32_t)((uint32_t)((uint32_t)(((uint32_t)ntTcpClient_do_perror_fragment(-32, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&self->f_4034), (uintptr_t)buf, 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), 0u))));
    if (((int32_t)r) >= 0)
    {
        *((uint32_t *)&l_14.p_8) = 5u;
        (nt_queue_push(-32, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&self->f_2c), (uintptr_t)buf, 0u, 0u, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax);
    }
    (perror_fragment(0u), 0u);
}

#undef ntTcpClient_do_perror_fragment
#undef nt_queue_push
#undef l_14

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLRequestShutDown_step_nt_queue_push(a0, a1, a2) (XI_SP(a1) ntTcpDLLRequestShutDown_step_nt_queue_push((struct o_1026cfc0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
