/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e4ca0 */
#define XI_TYPED
#include "YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet_101e4ca0.h"

/* not converted yet: gcGroupComlinkActiveGet */
#ifdef XI_JUDGE32
#include "gcGroupComlinkActiveGet_100e9730.h"
#define gcGroupComlinkActiveGet(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(gcGroupComlinkActiveGet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t gcGroupComlinkActiveGet(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet(struct x_XiDateTime *self, uintptr_t arg1, uintptr_t *arg2, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1018bd30_0 **)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#else
    uintptr_t l_14;
    uintptr_t l_10;
    uint32_t l_c;
    uintptr_t l_8;
    struct o_1018bd30_0 *l_4;
    uintptr_t a_4;
    a_4 = arg1;
#endif
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax = (*out_eax);
    uintptr_t t1;
    uintptr_t t2;
    l_4 = (struct o_1018bd30_0 *)self;
    if (((uint8_t)arg1) < 1u)
    {
        eax = arg1;
        goto L_101e4cd6;
    }
    if (((uint8_t)arg1) > 3u)
    {
        eax = arg1;
        goto L_101e4cd6;
    }
    l_8 = arg1;
    l_c = 0u;
    l_10 = (uintptr_t)(&a_4);
    l_14 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&a_4);
    t1 = gcGroupComlinkActiveGet((uintptr_t)(&l_4), (uintptr_t)(&l_4), (uintptr_t)(&a_4), 0u, arg1, eax, &pnx_callee_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        goto L_101e4cd6;
    }
    t2 = l_4->a_0[0].f_0;
    *arg2 = t2;
    return ((uint32_t)t2 & 0xffffff00u) | 1u;
L_101e4cd6:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

#undef gcGroupComlinkActiveGet
#undef a_4
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndClinkList_YkWndClinkList_wraps_gcGroupComlinkActiveGet((struct x_XiDateTime *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
