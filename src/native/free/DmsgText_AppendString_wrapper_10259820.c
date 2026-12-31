/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10259820 */
#define XI_TYPED
#include "DmsgText_AppendString_wrapper_10259820.h"

/* not converted yet: DmsgText_AppendString_wrapper_inner_step */
#ifdef XI_JUDGE32
#include "DmsgText_AppendString_wrapper_inner_step_10259020.h"
#define DmsgText_AppendString_wrapper_inner_step(a0, a1, a2, a3) (DmsgText_AppendString_wrapper_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void DmsgText_AppendString_wrapper_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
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
uintptr_t DmsgText_AppendString_wrapper(struct o_10259820_0 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    if (arg3 != 0xffffffffu)
    {
        goto L_10259832;
    }
    return 0u;
L_10259832:;
    *out_eax = arg2;
    *out_edx = in_edx;
    t1 = (DmsgText_AppendString_wrapper_inner_step(arg1, arg2, arg3, out_eax), (*out_eax));
    t2 = (uint32_t)(*out_edx);
    t3 = DmsgText_AppendString(-12, (uintptr_t)self, t1, 0u, 0u, (*out_edx), 0u, &pnx_callee_ecx, out_edx);
    return t3;
    return 0u;
}

#undef DmsgText_AppendString_wrapper_inner_step
#undef DmsgText_AppendString

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_AppendString_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) DmsgText_AppendString_wrapper((struct o_10259820_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
