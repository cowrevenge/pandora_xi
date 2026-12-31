/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102597e0 */
#define XI_TYPED
#include "DmsgText_AppendString_wrapper_a_102597e0.h"

/* not converted yet: DmsgText_AppendString_wrapper_a_inner_step */
#ifdef XI_JUDGE32
#include "DmsgText_AppendString_wrapper_a_inner_step_10258fc0.h"
#define DmsgText_AppendString_wrapper_a_inner_step(a0, a1, a2, a3) (DmsgText_AppendString_wrapper_a_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void DmsgText_AppendString_wrapper_a_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: DmsgText_AppendString */
#ifdef XI_JUDGE32
#include "DmsgText_AppendString_10259410.h"
#ifdef XI_STACK
#define DmsgText_AppendString(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(DmsgText_AppendString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define DmsgText_AppendString(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(DmsgText_AppendString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t DmsgText_AppendString(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define DmsgText_AppendString(sp, ...) (DmsgText_AppendString)(__VA_ARGS__)
#endif
uintptr_t DmsgText_AppendString_wrapper_a(struct o_10259340_1 *self, uint32_t arg0, uint32_t arg1, uint32_t arg2)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    if (arg2 == 0xFFFFFFFFu)
    {
        return 0u;
    }
    uintptr_t r = (DmsgText_AppendString_wrapper_a_inner_step(arg0, arg1, arg2, &pnx_callee_eax), pnx_callee_eax);
    r = DmsgText_AppendString(-12, (uintptr_t)self, r, 0u, 0u, 0u, 0u, &pnx_callee_ecx, &pnx_callee_edx);
    return r;
    return 0u;
}

#undef DmsgText_AppendString_wrapper_a_inner_step
#undef DmsgText_AppendString

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_AppendString_wrapper_a(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a4) DmsgText_AppendString_wrapper_a((struct o_10259340_1 *)(uintptr_t)(a0), (a1), (a2), (a3))))
