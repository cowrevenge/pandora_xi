/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e46e0 */
#define XI_TYPED
#include "YkWndClinkItem_OnKeyOK_step_gcGroupComlinkActiveGet_101e46e0.h"
#include "gcGroupComlinkActiveGet_100e9730.h"

uint32_t YkWndClinkItem_OnKeyOK_step_gcGroupComlinkActiveGet(void *self, struct o_1000de20_2 *arg1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1008a350_v70 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_1008a350_v70 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    l_4.f_0_4 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    l_4.f_0_1 = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_4.f_0_4 + 2)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_4.f_0_4 + 1)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_4.f_0_4 + 3)) = (uint8_t)0u;
    if (arg1 == 0)
    {
        eax = in_eax;
        goto L_101e4767;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = 1u;
    l_14.f_0 = (uintptr_t)(((uint8_t *)((unsigned char *)&l_4.f_0_4 + 1)));
    l_18.f_0 = (uintptr_t)(&l_4);
    l_1c.f_0 = 0u;
    *out_eax = (uintptr_t)(((uint8_t *)((unsigned char *)&l_4.f_0_4 + 1)));
    t1 = (uint32_t)gcGroupComlinkActiveGet((uintptr_t)(&l_4), 1u, 0, (uint8_t *)(&l_4), (uintptr_t)(((uint8_t *)((unsigned char *)&l_4.f_0_4 + 1))), (*out_eax), out_edx);
    t2 = (*out_ecx);
    l_20.f_0 = 2u;
    l_24.f_0 = (uintptr_t)(((uint8_t *)((unsigned char *)&l_4.f_0_4 + 3)));
    l_28.f_0 = (uintptr_t)(((uint8_t *)((unsigned char *)&l_4.f_0_4 + 2)));
    l_2c.f_0 = 0u;
    *out_eax = (uintptr_t)(((uint8_t *)((unsigned char *)&l_4.f_0_4 + 2)));
    *out_edx = (uintptr_t)(((uint8_t *)((unsigned char *)&l_4.f_0_4 + 3)));
    t3 = gcGroupComlinkActiveGet(t2, 2u, 0, ((uint8_t *)((unsigned char *)&l_4.f_0_4 + 2)), (uintptr_t)(((uint8_t *)((unsigned char *)&l_4.f_0_4 + 3))), (*out_eax), out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t3;
        ecx = t4;
        goto L_101e4749;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    if (l_4.f_0_1 != arg1->f_0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | l_4.f_0_1;
        goto L_101e4749;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | l_4.f_0_1;
    edx = ((uint32_t)edx & 0xffffff00u) | arg1->f_0;
    if ((*((uint8_t *)((unsigned char *)&l_4.f_0_4 + 1))) != arg1->f_1)
    {
        ecx = (((uint32_t)ecx) & 0xffffff00u) | arg1->f_1;
        goto L_101e4749;
    }
    *out_esi = l_8.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101e4749:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101e4767;
    }
    if ((*((uint8_t *)((unsigned char *)&l_4.f_0_4 + 2))) != arg1->f_0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&l_4.f_0_4 + 2)));
        goto L_101e4767;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&l_4.f_0_4 + 2)));
    ecx = ((uint32_t)ecx & 0xffffff00u) | arg1->f_0;
    if ((*((uint8_t *)((unsigned char *)&l_4.f_0_4 + 3))) != arg1->f_1)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | arg1->f_1;
        goto L_101e4767;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | arg1->f_1;
    *out_esi = l_8.f_0;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_101e4767:;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_OnKeyOK_step_gcGroupComlinkActiveGet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) YkWndClinkItem_OnKeyOK_step_gcGroupComlinkActiveGet((void *)(uintptr_t)(a0), (struct o_1000de20_2 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
