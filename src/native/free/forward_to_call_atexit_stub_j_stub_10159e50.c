/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159e50 */
#define XI_TYPED
#include "forward_to_call_atexit_stub_j_stub_10159e50.h"
#include "call_atexit_stub_j_10159e80.h"

/* not converted yet: TargetMenu_Init_wrapper */
#ifdef XI_JUDGE32
#include "TargetMenu_Init_wrapper_10159e60.h"
#ifdef XI_STACK
#define TargetMenu_Init_wrapper(sp, a0, a2, a3) (TargetMenu_Init_wrapper)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define TargetMenu_Init_wrapper(sp, a0, a2, a3) (TargetMenu_Init_wrapper)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void TargetMenu_Init_wrapper(uintptr_t, uintptr_t *, uintptr_t *);
#define TargetMenu_Init_wrapper(sp, ...) (TargetMenu_Init_wrapper)(__VA_ARGS__)
#endif
void forward_to_call_atexit_stub_j_stub(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (TargetMenu_Init_wrapper(-4, (uint32_t)(*out_eax), out_edx, &pnx_callee_esi), 0u);
    (XI_AT(0) call_atexit_stub_j((uint32_t)(*out_ecx), (uint32_t)(*out_eax), out_edx));
    return;
    return;
}

#undef TargetMenu_Init_wrapper

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_call_atexit_stub_j_stub(a0, a1, a2, a3) (XI_SP(a0) forward_to_call_atexit_stub_j_stub((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
