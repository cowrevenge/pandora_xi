/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022d620 */
#define XI_TYPED
#include "forward_to_call_atexit_stub_n_stub_inner_step_1022d620.h"

/* not converted yet: forward_do_Clear */
#ifdef XI_JUDGE32
#include "forward_do_Clear_1022ee40.h"
#ifdef XI_STACK
#define forward_do_Clear(sp, a0, a1, a3, a4, a5, a6) (forward_do_Clear)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define forward_do_Clear(sp, a0, a1, a3, a4, a5, a6) (forward_do_Clear)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void forward_do_Clear(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define forward_do_Clear(sp, ...) (forward_do_Clear)(__VA_ARGS__)
#endif
void forward_to_call_atexit_stub_n_stub_inner_step(uint32_t in_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)(&g_10667a90);
    uintptr_t this;
    uint32_t iVar1;
    this = (uintptr_t)(&g_10667a90);
    iVar1 = 0xf;
    do
    {
        (forward_do_Clear(-12, (uintptr_t)((struct o_1022d620_v1 *)this), 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        this = (uintptr_t)((((struct o_1022d620_v1 *)this) + (1)));
        iVar1 = iVar1 + (-1);
    }
    while (iVar1 != 0);
    return;
}

#undef forward_do_Clear

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_call_atexit_stub_n_stub_inner_step(a0, a1, a2, a3) (XI_SP(a1) forward_to_call_atexit_stub_n_stub_inner_step((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
