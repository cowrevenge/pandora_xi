/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e3510 */
#define XI_TYPED
#include "YkWndClinkItem_fn_101e3510_101e3510.h"
#include "YkWndClinkItem_fn_101e34d0_101e34d0.h"
#include "gcGroupComlinkActiveGet_100e9730.h"

uintptr_t YkWndClinkItem_fn_101e3510(struct o_101e3510_0 *self, uint8_t *arg1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_6 (*(uint8_t *)(uintptr_t)(xi_my + (-6)))
#define l_5 (*(uint8_t *)(uintptr_t)(xi_my + (-5)))
#define l_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    uint8_t l_6;
    uint8_t l_5;
    struct x_XiDateTime l_4;
#endif
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax = (*out_eax);
    uintptr_t ecx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_c.f_0 = in_esi;
    t1 = (YkWndClinkItem_fn_101e34d0((struct o_101e34d0_0 *)self, out_eax, &pnx_callee_edx), (*out_eax));
    if (t1 == 0)
    {
        eax = t1;
        goto L_101e35a7;
    }
    esi = t1;
    l_10.f_0 = 1u;
    l_14.f_0 = (uintptr_t)(&l_5);
    l_18.f_0 = (uintptr_t)(&l_6);
    l_1c.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_5);
    t2 = gcGroupComlinkActiveGet((uintptr_t)(&l_6), 1u, (uintptr_t *)(&l_4), &l_6, (uintptr_t)(&l_5), eax, &pnx_callee_edx);
    t3 = (*out_ecx);
    if (((uint8_t)t2) == 0u)
    {
        goto L_101e3565;
    }
    eax = t2;
    ecx = t3;
    if (l_6 != ((struct o_1000de20_2 *)esi)->f_0)
    {
        goto L_101e3565;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_6;
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1000de20_2 *)esi)->f_0;
    if (l_5 != ((struct o_1000de20_2 *)esi)->f_1)
    {
        goto L_101e3565;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1000de20_2 *)esi)->f_1;
    t4 = l_c.f_0;
    *arg1 = (uint8_t)1u;
    *out_esi = t4;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_101e3565:;
    l_10.f_0 = 2u;
    l_14.f_0 = (uintptr_t)(&l_5);
    l_18.f_0 = (uintptr_t)(&l_6);
    l_1c.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_5);
    t5 = gcGroupComlinkActiveGet((uintptr_t)(&l_6), 2u, (uintptr_t *)(&l_4), &l_6, (uintptr_t)(&l_5), eax, &pnx_callee_edx);
    t6 = (*out_ecx);
    if (((uint8_t)t5) == 0u)
    {
        eax = t5;
        goto L_101e35a7;
    }
    eax = t5;
    ecx = t6;
    if (l_6 != ((struct o_1000de20_2 *)esi)->f_0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_6;
        goto L_101e35a7;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_6;
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1000de20_2 *)esi)->f_0;
    if (l_5 != ((struct o_1000de20_2 *)esi)->f_1)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_1000de20_2 *)esi)->f_1;
        goto L_101e35a7;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_1000de20_2 *)esi)->f_1;
    t7 = l_c.f_0;
    *arg1 = (uint8_t)2u;
    *out_esi = t7;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_101e35a7:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_5
#undef l_6
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_fn_101e3510(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndClinkItem_fn_101e3510((struct o_101e3510_0 *)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
