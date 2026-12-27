/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bda50 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_format_braced_inner_step_a_100bda50.h"

/* not converted yet: XiAtelMess_format_braced_inner_step_a_inner_step */
#ifdef XI_JUDGE32
#include "XiAtelMess_format_braced_inner_step_a_inner_step_1022ec10.h"
#ifdef XI_STACK
#define XiAtelMess_format_braced_inner_step_a_inner_step(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(XiAtelMess_format_braced_inner_step_a_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define XiAtelMess_format_braced_inner_step_a_inner_step(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(XiAtelMess_format_braced_inner_step_a_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t XiAtelMess_format_braced_inner_step_a_inner_step(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiAtelMess_format_braced_inner_step_a_inner_step(sp, ...) (XiAtelMess_format_braced_inner_step_a_inner_step)(__VA_ARGS__)
#endif
void XiAtelMess_XiAtelMess_format_braced_inner_step_a(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = param_2;
    *out_ecx = param_1;
    *out_eax = XiAtelMess_format_braced_inner_step_a_inner_step(-12, (*out_ecx), (*out_eax), out_eax, out_edx);
    return;
}

#undef XiAtelMess_format_braced_inner_step_a_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_format_braced_inner_step_a(a0, a1, a2, a3, a4, a5) (XI_SP(a2) XiAtelMess_XiAtelMess_format_braced_inner_step_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
