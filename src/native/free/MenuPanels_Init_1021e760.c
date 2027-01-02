/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021e760 */
#define XI_TYPED
#include "MenuPanels_Init_1021e760.h"
#include "Allocator_Generic_10311bfb.h"

void MenuPanels_Init(struct o_1021e760_0 *self, uint32_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t ecx;
    struct o_100108b0_v262 **t1;
    uintptr_t *t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    struct x_menu_conf1 *t16;
    uintptr_t t17;
    uint32_t t2;
    uint32_t t3;
    struct x_menu_conf1 *t4;
    uint32_t t5;
    uint32_t t6;
    struct o_10001520_v178 *t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = ((struct o_100108b0_v262 **)(XI_AT(-20) Allocator_Generic(XI_ROOM((uint32_t)arg3 * 4u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    self->f_4 = t1;
    *out_ecx = t2;
    *out_edx = t3;
    {
        l_10.f_0 = (uint32_t)((uint32_t)arg3 * 4u);
        l_c.f_0 = in_edi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t4 = ((struct x_menu_conf1 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(arg3), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    self->f_8 = (uint8_t *)t4;
    *out_ecx = t5;
    *out_edx = t6;
    {
        l_14.f_0 = arg3;
        l_10.f_0 = (uint32_t)((uint32_t)arg3 * 4u);
        pnx_callee_eax = (uint32_t)(*out_eax);
        t7 = ((struct o_10001520_v178 *)(XI_AT(-28) Allocator_Generic(XI_ROOM((uint32_t)arg3 * 4u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t8 = (uint32_t)(*out_ecx);
    t9 = (uint32_t)(*out_edx);
    self->f_c = (uint32_t *)t7;
    *out_ecx = t8;
    *out_edx = t9;
    {
        l_18.f_0 = (uint32_t)((uint32_t)arg3 * 4u);
        l_14.f_0 = arg3;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t10 = ((uintptr_t *)(XI_AT(-32) Allocator_Generic(XI_ROOM((uint32_t)arg3 * 4u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t11 = (uint32_t)(*out_ecx);
    t12 = (uint32_t)(*out_edx);
    self->f_10 = t10;
    *out_eax = (uint32_t)arg2 * (uint32_t)arg3;
    *out_ecx = t11;
    *out_edx = t12;
    {
        l_1c.f_0 = (uint32_t)((uint32_t)arg3 * 4u);
        l_18.f_0 = (uint32_t)((uint32_t)arg3 * 4u);
        pnx_callee_eax = (uint32_t)(*out_eax);
        t13 = (XI_AT(-36) Allocator_Generic(XI_ROOM((uint32_t)arg2 * (uint32_t)arg3), &pnx_callee_eax, out_ecx, out_edx));
    }
    t14 = (uint32_t)(*out_ecx);
    t15 = (uint32_t)(*out_edx);
    self->f_14 = t13;
    {
        l_20.f_0 = (uint32_t)((uint32_t)arg2 * (uint32_t)arg3);
        l_1c.f_0 = (uint32_t)((uint32_t)arg3 * 4u);
        pnx_callee_eax = (uint32_t)(*out_eax);
        t16 = ((struct x_menu_conf1 *)(XI_AT(-40) Allocator_Generic(XI_ROOM(arg3), &pnx_callee_eax, out_ecx, out_edx)));
    }
    self->f_30 = arg4;
    self->f_18 = (uint8_t *)t16;
    self->f_28 = arg1;
    t17 = self->f_14;
    self->f_24 = arg3;
    self->f_2c = arg2;
    if (((int32_t)arg3) <= 0)
    {
        goto L_1021e80b;
    }
    eax = 0u;
    ecx = t17;
L_1021e7d1:;
    self->f_4[(int32_t)eax] = 0;
    self->f_8[(int32_t)eax] = (uint8_t)0u;
    self->f_c[(int32_t)eax] = 0xffffffffu;
    self->f_10[(int32_t)eax] = 0xffffffffu;
    self->f_18[(int32_t)eax] = (uint8_t)0u;
    *(uint8_t *)(ecx + self->f_2c - 1) = (uint8_t)0u;
    if (((int32_t)(eax + 1u)) < ((int32_t)self->f_24))
    {
        eax = eax + 1u;
        ecx = (uint32_t)ecx + (uint32_t)self->f_2c;
        goto L_1021e7d1;
    }
L_1021e80b:;
    self->f_1c = 0u;
    self->f_20 = 0u;
    self->f_34_1 = (uint8_t)0u;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_Init(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) MenuPanels_Init((struct o_1021e760_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
