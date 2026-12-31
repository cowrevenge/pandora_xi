/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102543e0 */
#define XI_TYPED
#include "forward_to_call_atexit_stub_p_stub_102543e0.h"
#include "call_atexit_stub_p_10254420.h"

/* not converted yet: png_invalid_dmsg */
#ifdef XI_JUDGE32
#include "png_invalid_dmsg_102543f0.h"
#ifdef XI_STACK
#define png_invalid_dmsg(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14) ((uintptr_t)(uint32_t)(png_invalid_dmsg)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define png_invalid_dmsg(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14) ((uintptr_t)(uint32_t)(png_invalid_dmsg)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t png_invalid_dmsg(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define png_invalid_dmsg(sp, ...) (png_invalid_dmsg)(__VA_ARGS__)
#endif
void forward_to_call_atexit_stub_p_stub(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = ((uint32_t)png_invalid_dmsg(-4, (uint32_t)(*out_ecx), 0u, 0u, (uint32_t)(*out_eax), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_ecx, out_edx));
    (XI_AT(0) call_atexit_stub_p((uint32_t)(*out_ecx), (uint32_t)(*out_eax), out_edx));
    return;
    return;
}

#undef png_invalid_dmsg

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_call_atexit_stub_p_stub(a0, a1, a2, a3) (XI_SP(a0) forward_to_call_atexit_stub_p_stub((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
