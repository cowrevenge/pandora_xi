/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e0b20 */
#define XI_TYPED
#include "gcCheckBlack_wrapper_100e0b20.h"
#include "gcCheckBlack_100e0aa0.h"

/* not converted yet: gcCheckBlack_wrapper_inner_step */
#ifdef XI_JUDGE32
#include "gcCheckBlack_wrapper_inner_step_100e0b60.h"
#ifdef XI_STACK
#define gcCheckBlack_wrapper_inner_step(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(gcCheckBlack_wrapper_inner_step)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define gcCheckBlack_wrapper_inner_step(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(gcCheckBlack_wrapper_inner_step)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t gcCheckBlack_wrapper_inner_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define gcCheckBlack_wrapper_inner_step(sp, ...) (gcCheckBlack_wrapper_inner_step)(__VA_ARGS__)
#endif
void gcCheckBlack_wrapper(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        goto L_100e0b2f;
    }
    {
        *out_eax = 2u;
        return;
    }
L_100e0b2f:;
    t1 = ((struct o_10014220_v6 *)eax)->f_1a698;
    if (((uint8_t)t1) == 1u)
    {
        goto L_100e0b43;
    }
    gcCheckBlack((*out_edx), (*out_edx), &pnx_callee_eax, out_edx);
    {
        *out_eax = 2u;
        return;
    }
L_100e0b43:;
    t2 = gcCheckBlack_wrapper_inner_step(-8, 0x0u, param_1, param_1, (*out_ecx), (*out_edx), param_1, &pnx_callee_edi, &pnx_callee_esi);
    eax = t2;
    {
        *out_eax = eax != 0xffffffffu;
        return;
    }
}

#undef gcCheckBlack_wrapper_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcCheckBlack_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) gcCheckBlack_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
