/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10149650 */
#define XI_TYPED
#include "mojishadow_wrapper_c_10149650.h"
#include "mojishadow_10129f00.h"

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
uint32_t mojishadow_wrapper_c(uintptr_t arg5, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (arg1 != 1u)
    {
        edx = in_edx;
    }
    else
    {
        if (arg5 == 0)
        {
            edx = in_edx;
        }
        else
        {
            *out_edx = in_edx;
            t1 = YkWndListItem_do_reset_thunk_a(-8, (uintptr_t)g_106218fc, arg5, 0u, 0u, 0u, edx, 0u, &pnx_callee_eax, out_edx);
            t2 = (*out_edx);
            if (t1 == 0)
            {
                edx = t2;
            }
            else
            {
                eax = t1;
                edx = t2;
                *out_edx = edx;
                ((XI_AT(-24) mojishadow(arg2, arg3, eax, 0u, 0x80808080u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), (uint32_t)pnx_callee_eax);
                t3 = (uint32_t)(*out_edx);
                edx = t3;
            }
        }
    }
    *out_edx = edx;
    return 1u;
    return (uint32_t)eax;
}

#undef YkWndListItem_do_reset_thunk_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define mojishadow_wrapper_c(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) mojishadow_wrapper_c((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
