/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023d3a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwVerUpMenu_OnDrawPrimitive_1023d3a0.h"
#include "CIwConfirm_OnDrawPrimitive_shared_step_1023bf50.h"
#include "CIwConfirm_wraps_GetWindowLocate_1011a730.h"
#include "IwMenu_DrawMessageText_1023c040.h"
#include "StringPageDestroyAll_10152f20.h"

uintptr_t CIwVerUpMenu_OnDrawPrimitive(struct o_1023d3a0_0 *self, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_n23280 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_1022f8a0_v97 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_n23280 l_20;
    struct o_1022f8a0_v97 l_1c;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_1023c300_v97 *t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_1023d3a0_0 *t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_1023d3a0_0 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    l_2c.f_0 = 0xbdu;
    l_30.f_0 = 8u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll((void *)((struct o_1023d3a0_0 *)(*out_ecx)), 0xbdu, (*out_edx), 8u, 0xbdu, &pnx_callee_eax, out_ecx, out_edx);
    t2 = ((struct o_1023d3a0_0 *)(*out_ecx));
    t3 = (*out_edx);
    l_34.f_0 = 0xbeu;
    l_38.f_0 = 8u;
    l_14.f_0 = t1;
    *out_ecx = (uintptr_t)t2;
    *out_edx = t3;
    t4 = StringPageDestroyAll((void *)((struct o_1023d3a0_0 *)(*out_ecx)), 0xbeu, (*out_edx), 8u, 0xbeu, &pnx_callee_eax, out_ecx, out_edx);
    t5 = ((struct o_1023d3a0_0 *)(*out_ecx));
    t6 = (*out_edx);
    l_3c.f_0 = 0xbfu;
    l_40.f_0 = 8u;
    l_10.f_0 = t4;
    *out_ecx = (uintptr_t)t5;
    *out_edx = t6;
    t7 = StringPageDestroyAll((void *)((struct o_1023d3a0_0 *)(*out_ecx)), 0xbfu, (*out_edx), 8u, 0xbfu, &pnx_callee_eax, out_ecx, out_edx);
    t8 = (uintptr_t)((struct o_1023d3a0_0 *)(*out_ecx));
    t9 = (*out_edx);
    l_44.f_0 = 0xc0u;
    l_48.f_0 = 8u;
    l_c.f_0 = t7;
    t10 = StringPageDestroyAll((void *)((struct o_1023d3a0_0 *)(*out_ecx)), 0xc0u, (*out_edx), 8u, 0xc0u, &pnx_callee_eax, out_ecx, out_edx);
    l_8.f_0 = t10;
    l_4.f_0 = 0u;
    t11 = self->a_0[0].f_14_4;
    l_1c.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_1c.f_0_4 + 2)) = (uint16_t)0u;
    ((struct o_100bdbe0_2 *)&l_1c.f_4)->f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_1c.f_4 + 2)) = (uint16_t)0u;
    l_20.f_0 = (uintptr_t)(&l_14);
    l_2c.f_0 = (uintptr_t)(&l_1c);
    *out_edx = t11;
    t12 = (struct o_1023c300_v97 *)(*(uintptr_t *)((unsigned char *)&l_20 + ((int32_t)((uint32_t)t11)) * XI_BY(4, 8)));
    (XI_AT(-48) CIwConfirm_wraps_GetWindowLocate((struct o_1011a730_0 *)(*(struct o_1022f8a0_12 **)((unsigned char *)self + XI_BY(0x8, 0x10))), (struct o_10117020_2 *)(&l_1c), (uintptr_t)(&l_1c), (*out_edx), out_edx));
    t13 = 0u;
    t14 = (*out_edx);
    l_2c.f_0 = (uintptr_t)(&l_1c);
    *out_ecx = (uintptr_t)(&l_1c);
    CIwConfirm_OnDrawPrimitive_shared_step((struct o_10117020_2 *)(&l_1c));
    t15 = 0u;
    t16 = (*out_ecx);
    l_30.f_0 = (uintptr_t)(&l_1c);
    l_34.f_0 = (uintptr_t)t12;
    *out_edx = (uintptr_t)(&l_1c);
    t17 = ((XI_AT(-56) IwMenu_DrawMessageText((struct o_1023c040_0 *)t12, (struct o_1023c040_1 *)(&l_1c), reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t18 = (*out_edx);
    *out_edx = t18;
    return t17;
}

#undef l_10
#undef l_14
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwVerUpMenu_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CIwVerUpMenu_OnDrawPrimitive((struct o_1023d3a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
