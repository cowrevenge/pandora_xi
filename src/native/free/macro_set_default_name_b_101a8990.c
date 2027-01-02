/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8990 */
#define XI_TYPED
#include "macro_set_default_name_b_101a8990.h"
#include "macro_copy_name_checked_101a73f0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t macro_set_default_name_b(struct o_1001af60_v5 *self, uint32_t arg1, uintptr_t arg2, struct o_100dde40_v19 *arg3, uint32_t in_ebp, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100dde40_v19 *)(uintptr_t)(xi_my + (-16)))
#define l_f (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-15)))
#define l_b (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-11)))
#define l_7 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-7)))
#define l_3 (*(uint16_t *)(uintptr_t)(xi_my + (-3)))
#define l_1 (*(uint8_t *)(uintptr_t)(xi_my + (-1)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100dde40_v19 l_10;
    struct o_100013c0_t3 l_f;
    struct o_100013c0_t3 l_b;
    struct o_100013c0_t3 l_7;
    uint16_t l_3;
    uint8_t l_1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    uint32_t t1;
    uintptr_t t2;
    struct o_101a7440_v7 *t3;
    struct o_101a7440_v7 *t4;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    if (((int32_t)((((uint8_t)arg1) * 0x14u) + ((uint8_t)arg2))) >= 200)
    {
        goto L_101a8a2c;
    }
    if (arg3->f_0_1 != 0u)
    {
        goto L_101a8a15;
    }
    t1 = g_103d3c84.f_0_1;
    l_f.f_0 = 0u;
    l_b.f_0 = 0u;
    t2 = ((((uint8_t)arg1) * 0x14u) + ((uint8_t)arg2)) + 1u;
    l_1c.f_0 = t2;
    l_7.f_0 = 0u;
    l_3 = (uint16_t)0u;
    l_20.f_0 = (uintptr_t)(&g_1037ab20);
    l_24.f_0 = (uintptr_t)(&l_10);
    l_10.f_0_1 = (uint8_t)((uint8_t)t1);
    l_1 = (uint8_t)0u;
    {
        l_1c.f_0 = t2;
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = reg_eax;
        ((uint32_t)fn_10312031(-40, 0x0u, (*out_ecx), (uintptr_t)(&l_10), (uintptr_t)(&g_1037ab20), reg_ebp, reg_edx, reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &reg_edx, &pnx_callee_esi, (uintptr_t)(&l_10), (uintptr_t)(&g_1037ab20)));
    }
    l_28.f_0 = (uintptr_t)(&l_10);
    t3 = (struct o_101a7440_v7 *)XI_NARROW(((((uint8_t)arg2) * 0x50u) + (uint32_t)self->f_4) + 4u);
    l_2c.f_0 = (uintptr_t)t3;
    macro_copy_name_checked((uintptr_t)t3, (uintptr_t)(&l_10), 0u, &reg_edx);
    return reg_eax;
L_101a8a15:;
    l_1c.f_0 = (uintptr_t)arg3;
    t4 = (struct o_101a7440_v7 *)XI_NARROW(((((uint8_t)arg2) * 0x50u) + (uint32_t)self->f_4) + 4u);
    l_20.f_0 = (uintptr_t)t4;
    macro_copy_name_checked((uintptr_t)t4, (uintptr_t)arg3, 0u, &reg_edx);
L_101a8a2c:;
    return reg_eax;
}

#undef fn_10312031
#undef l_1
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_3
#undef l_7
#undef l_b
#undef l_f

/* the judge's shim includes this file and calls it with 32-bit words */
#define macro_set_default_name_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a8) macro_set_default_name_b((struct o_1001af60_v5 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_100dde40_v19 *)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9))))
