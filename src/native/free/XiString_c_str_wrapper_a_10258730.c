/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258730 */
#define XI_TYPED
#include "XiString_c_str_wrapper_a_10258730.h"

/* not converted yet: XiString_c_str */
#ifdef XI_JUDGE32
#include "XiString_c_str_1018d470.h"
#define XiString_c_str(a0, a1) (XiString_c_str)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void XiString_c_str(uintptr_t, uintptr_t *);
#endif
/* not converted yet: TargetMenuSubB_do_IsTypeOne */
#ifdef XI_JUDGE32
#include "TargetMenuSubB_do_IsTypeOne_10258230.h"
#ifdef XI_STACK
#define TargetMenuSubB_do_IsTypeOne(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12) ((uintptr_t)(uint32_t)(TargetMenuSubB_do_IsTypeOne)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define TargetMenuSubB_do_IsTypeOne(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12) ((uintptr_t)(uint32_t)(TargetMenuSubB_do_IsTypeOne)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t TargetMenuSubB_do_IsTypeOne(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define TargetMenuSubB_do_IsTypeOne(sp, ...) (TargetMenuSubB_do_IsTypeOne)(__VA_ARGS__)
#endif
void XiString_c_str_wrapper_a(struct o_10258730_0 *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t t1;
    t1 = (XiString_c_str((uintptr_t)(&self->a_c[0]), &pnx_callee_eax), pnx_callee_eax);
    ((uint32_t)TargetMenuSubB_do_IsTypeOne(-24, arg3, arg1, arg2, arg3, arg4, 0u, 0u, 0u, 0u, 0u, &pnx_callee_ecx, &pnx_callee_edx));
    return;
}

#undef XiString_c_str
#undef TargetMenuSubB_do_IsTypeOne

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiString_c_str_wrapper_a(a0, a1, a2, a3, a4, a5) (XI_SP(a5) XiString_c_str_wrapper_a((struct o_10258730_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
