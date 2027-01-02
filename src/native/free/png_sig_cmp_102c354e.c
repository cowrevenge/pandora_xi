/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c354e */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "png_sig_cmp_102c354e.h"
#include "fn_10317270_10317270.h"

uintptr_t png_sig_cmp(void *self, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_ebp, uintptr_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_n23383 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10129e80_v6 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_n23383 l_c;
    struct o_10129e80_v6 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    l_4.f_0 = in_ebp;
    l_8.f_0_4 = (uintptr_t)self;
    l_c.f_0_4 = (uintptr_t)self;
    l_10.f_0 = 8u;
    l_c.f_0_1 = (uint8_t)0x89u;
    *((uint8_t *)((unsigned char *)&l_c.f_0_4 + 1)) = (uint8_t)0x50u;
    *((uint8_t *)((unsigned char *)&l_c.f_0_4 + 2)) = (uint8_t)0x4eu;
    *((uint8_t *)((unsigned char *)&l_c.f_0_4 + 3)) = (uint8_t)0x47u;
    l_8.f_0_1 = (uint8_t)0xdu;
    *((uint8_t *)((unsigned char *)&l_8.f_0_4 + 1)) = (uint8_t)0xau;
    *((uint8_t *)((unsigned char *)&l_8.f_0_4 + 2)) = (uint8_t)0x1au;
    *((uint8_t *)((unsigned char *)&l_8.f_0_4 + 3)) = (uint8_t)0xau;
    if (arg3 <= 8u)
    {
        goto L_102c3581;
    }
    eax = 8u;
L_102c3586:;
    if ((uint32_t)arg2 <= 7u)
    {
        goto L_102c3592;
    }
L_102c358e:;
    return 0u;
L_102c3581:;
    if (arg3 < 1u)
    {
        goto L_102c358e;
    }
    eax = arg3;
    goto L_102c3586;
L_102c3592:;
    l_10.f_0 = in_esi;
    if (((uint32_t)arg2 + (uint32_t)eax) > 8u)
    {
        eax = 8u - (uint32_t)arg2;
    }
    l_10.f_0 = eax;
    t1 = (uintptr_t)(((unsigned char *)&l_c + ((int32_t)((uint32_t)arg2)) * XI_BY(1, 5)));
    l_14.f_0 = t1;
    l_18.f_0 = (uint32_t)((uint32_t)arg1 + (uint32_t)arg2);
    *out_eax = (uint32_t)arg1 + (uint32_t)arg2;
    t2 = fn_10317270(arg2, (uint32_t)arg1 + (uint32_t)arg2, t1, eax, 0u, reg_edx, &reg_edx);
    return t2;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_sig_cmp(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) png_sig_cmp((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7))))
