/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bd9f0 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_MesDecode_inner_step_c_100bd9f0.h"

/* not converted yet: YkWndListItem_do_reset_thunk_a */
#ifdef XI_JUDGE32
#include "YkWndListItem_do_reset_thunk_a_10161070.h"
#ifdef XI_STACK
#define YkWndListItem_do_reset_thunk_a(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) ((uintptr_t)(uint32_t)(YkWndListItem_do_reset_thunk_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define YkWndListItem_do_reset_thunk_a(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) ((uintptr_t)(uint32_t)(YkWndListItem_do_reset_thunk_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t YkWndListItem_do_reset_thunk_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkWndListItem_do_reset_thunk_a(sp, ...) (YkWndListItem_do_reset_thunk_a)(__VA_ARGS__)
#endif
uintptr_t XiAtelMess_XiAtelMess_MesDecode_inner_step_c(uintptr_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    struct o_100bd9f0_v0 *self = g_106218fc;
    if (self == 0)
    {
        return 0u;
    }
    uintptr_t arg = (uint32_t)((int32_t)((int16_t)((uint32_t)arg_0x4)));
    arg_0x4 = arg;
    return YkWndListItem_do_reset_thunk_a(-8, (uintptr_t)self, arg, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    return 0u;
}

#undef YkWndListItem_do_reset_thunk_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_MesDecode_inner_step_c(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a0) XiAtelMess_XiAtelMess_MesDecode_inner_step_c((uintptr_t)(uintptr_t)(a1))))
