/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10007e20 */
#define XI_TYPED
#include "DirectInput_InstallKeyboard_10007e20.h"

uintptr_t DirectInput_InstallKeyboard(struct o_10007e20_0 *self, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10142310_v12 *)(uintptr_t)(xi_my + (-20)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10142310_v12 l_14;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t *t15;
    uintptr_t t16;
    struct o_10007e20_v2 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t *t7;
    uintptr_t t8;
    uintptr_t t9;
    l_18.f_0 = in_esi;
    l_1c.f_0 = 0u;
    l_20.f_0 = (uintptr_t)(&self->f_88);
    l_24.f_0 = (uintptr_t)(&g_10341dac);
    t1 = (uintptr_t)self->f_84;
    l_28.f_0 = t1;
    *out_eax = (uintptr_t)(*self->f_84);
    t2 = *self->f_84;
    t3 = XI_CALL_AT(-24, (uintptr_t)t2->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 4u, (uintptr_t)t1, (uintptr_t)(&g_10341dac), (uintptr_t)(&self->f_88), (uintptr_t)0u);
    if (((int32_t)t3) >= 0)
    {
        goto L_10007e4f;
    }
    eax = t3;
    self->f_88 = 0;
    return (uint32_t)eax & 0xffffff00u;
L_10007e4f:;
    l_14.f_0 = 0x14u;
    ((struct o_100013c0_t3 *)&l_14.p_4)->f_0 = 0x10u;
    ((struct o_100013c0_t3 *)&l_14.p_8)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_14.p_c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_14.p_10)->f_0 = 0x140u;
    l_1c.f_0 = (uintptr_t)(&l_14);
    l_20.f_0 = 1u;
    t4 = (uintptr_t)self->f_88;
    l_24.f_0 = t4;
    *out_eax = t4;
    *out_edx = (uintptr_t)(&l_14);
    t5 = XI_CALL_AT(-24, (uintptr_t)((struct o_10007e20_v26 *)(*self->f_88))->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)(*self->f_88), (uintptr_t)0u, 3u, (uintptr_t)t4, (uintptr_t)1u, (uintptr_t)(&l_14));
    t6 = (*out_edx);
    if (((int32_t)t5) >= 0)
    {
        edx = t6;
        goto L_10007e91;
    }
    eax = t5;
    *out_esi = l_18.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_10007e91:;
    l_1c.f_0 = (uintptr_t)(&g_10349cec);
    t7 = self->f_88;
    l_20.f_0 = (uintptr_t)t7;
    *out_eax = (uintptr_t)t7;
    t8 = XI_CALL_AT(-24, (uintptr_t)((struct o_10007e20_v26 *)(*t7))->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)(*t7), (uintptr_t)0u, 2u, (uintptr_t)t7, (uintptr_t)(&g_10349cec));
    if (((int32_t)t8) >= 0)
    {
        goto L_10007ea9;
    }
    eax = t8;
    *out_esi = l_18.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_10007ea9:;
    t9 = (((-(g_10456a7c != 0)) & 0xffffff00u) | ((-(g_10456a7c != 0)) & 0xf0u)) + 0x16u;
    l_1c.f_0 = t9;
    t10 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_20.f_0 = t10;
    t11 = (uintptr_t)self->f_88;
    l_24.f_0 = t11;
    *out_eax = t10;
    *out_edx = *self->f_88;
    t12 = *self->f_88;
    t13 = XI_CALL_AT(-24, (uintptr_t)((struct o_10007e20_v26 *)t12)->f_34, 0x12u, (uintptr_t)0u, (uintptr_t)t11, (uintptr_t)0u, 3u, (uintptr_t)t11, (uintptr_t)t10, (uintptr_t)t9);
    t14 = (*out_edx);
    if (((int32_t)t13) >= 0)
    {
        eax = t13;
        edx = t14;
        goto L_10007ed4;
    }
    eax = t13;
    *out_esi = l_18.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_10007ed4:;
    t15 = self->f_88;
    l_1c.f_0 = (uintptr_t)t15;
    *out_eax = eax;
    t16 = XI_CALL_AT(-24, (uintptr_t)((struct o_10007e20_v26 *)(*t15))->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)(*t15), (uintptr_t)0u, 1u, (uintptr_t)t15);
    *out_esi = l_18.f_0;
    return ((uint32_t)t16 & 0xffffff00u) | 1u;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28

/* the judge's shim includes this file and calls it with 32-bit words */
#define DirectInput_InstallKeyboard(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) DirectInput_InstallKeyboard((struct o_10007e20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
