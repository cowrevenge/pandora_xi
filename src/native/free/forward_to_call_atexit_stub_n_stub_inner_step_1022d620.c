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
uintptr_t forward_to_call_atexit_stub_n_stub_inner_step(uint32_t in_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    eax = in_eax;
    edx = in_edx;
    esi = (uintptr_t)(&g_10667a90);
    edi = 0xfu;
L_1022d62c:;
    reg_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (forward_do_Clear(-12, (uintptr_t)((struct o_1022d620_v10 *)esi), (uint32_t)(*out_esi), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (edi != 1u)
    {
        esi = (uintptr_t)((((struct o_1022d620_v10 *)esi) + (1)));
        edi = edi - 1u;
        goto L_1022d62c;
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

#undef forward_do_Clear

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_call_atexit_stub_n_stub_inner_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) forward_to_call_atexit_stub_n_stub_inner_step((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
