/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e3510 */
#define XI_TYPED
#include "YkWndClinkItem_fn_101e3510_101e3510.h"

/* not converted yet: gcGroupComlinkActiveGet */
#ifdef XI_JUDGE32
#include "gcGroupComlinkActiveGet_100e9730.h"
#define gcGroupComlinkActiveGet(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(gcGroupComlinkActiveGet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t gcGroupComlinkActiveGet(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: YkWndClinkItem_fn_101e34d0 */
#ifdef XI_JUDGE32
#include "YkWndClinkItem_fn_101e34d0_101e34d0.h"
#define YkWndClinkItem_fn_101e34d0(a0, a1, a2) (YkWndClinkItem_fn_101e34d0)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void YkWndClinkItem_fn_101e34d0(uintptr_t, uintptr_t *, uintptr_t *);
#endif
uintptr_t YkWndClinkItem_fn_101e3510(struct o_101e3510_0 *self, uint8_t *arg1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_6 (*(uint8_t *)(uintptr_t)(xi_my + (-6)))
#define l_5 (*(uint8_t *)(uintptr_t)(xi_my + (-5)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    uint32_t l_10;
    uint32_t l_c;
    uint8_t l_6;
    uint8_t l_5;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax = (*out_eax);
    uintptr_t ecx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    l_c = in_esi;
    t1 = (YkWndClinkItem_fn_101e34d0((uintptr_t)self, out_eax, &pnx_callee_edx), (*out_eax));
    if (t1 == 0)
    {
        eax = t1;
        goto L_101e35a7;
    }
    esi = t1;
    l_10 = 1u;
    l_14 = (uintptr_t)(&l_5);
    l_18 = (uintptr_t)(&l_6);
    l_1c = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_5);
    t2 = gcGroupComlinkActiveGet((uintptr_t)(&l_6), 1u, (uintptr_t)(&l_4), (uintptr_t)(&l_6), (uintptr_t)(&l_5), (uintptr_t)(&l_5), &pnx_callee_edx);
    t3 = (*out_ecx);
    if (((uint8_t)t2) == 0u)
    {
        goto L_101e3565;
    }
    eax = t2;
    ecx = t3;
    if (l_6 != ((struct o_100eb1b0_v3 *)esi)->f_0)
    {
        goto L_101e3565;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_6;
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100eb1b0_v3 *)esi)->f_0;
    if (l_5 != ((struct o_100eb1b0_v3 *)esi)->f_1)
    {
        goto L_101e3565;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100eb1b0_v3 *)esi)->f_1;
    t4 = l_c;
    *arg1 = (uint8_t)1u;
    *out_esi = t4;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_101e3565:;
    l_10 = 2u;
    l_14 = (uintptr_t)(&l_5);
    l_18 = (uintptr_t)(&l_6);
    l_1c = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_5);
    t5 = gcGroupComlinkActiveGet((uintptr_t)(&l_6), 2u, (uintptr_t)(&l_4), (uintptr_t)(&l_6), (uintptr_t)(&l_5), (uintptr_t)(&l_5), &pnx_callee_edx);
    t6 = (*out_ecx);
    if (((uint8_t)t5) == 0u)
    {
        eax = t5;
        goto L_101e35a7;
    }
    eax = t5;
    ecx = t6;
    if (l_6 != ((struct o_100eb1b0_v3 *)esi)->f_0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_6;
        goto L_101e35a7;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_6;
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100eb1b0_v3 *)esi)->f_0;
    if (l_5 != ((struct o_100eb1b0_v3 *)esi)->f_1)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_100eb1b0_v3 *)esi)->f_1;
        goto L_101e35a7;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_100eb1b0_v3 *)esi)->f_1;
    t7 = l_c;
    *arg1 = (uint8_t)2u;
    *out_esi = t7;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_101e35a7:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

#undef gcGroupComlinkActiveGet
#undef YkWndClinkItem_fn_101e34d0
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_5
#undef l_6
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_fn_101e3510(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndClinkItem_fn_101e3510((struct o_101e3510_0 *)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
