/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10261bd0 */
#define XI_TYPED
#include "CEnumPins_ctor_10261bd0.h"
#include "CBaseList_AddTail_list_10269d90.h"
#include "CBaseList_ctor_QAEPBDZ_10269aa0.h"

uintptr_t CEnumPins_ctor(uint32_t pnx_entry, struct o_10261bd0_1 *self, uintptr_t arg1, struct o_10261bd0_3 *arg2, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, struct o_10261bd0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t2;
    struct o_10261bd0_t3 *t3;
    struct o_10261bd0_v27 *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10261bd0_t3 *t7;
    struct o_10261bd0_v27 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10261c38;
        case 2:
            self = machine_esi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10261c50;
        case 3:
            self = machine_esi;
            goto E_10261c6d;
        default:
            break;
    }
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327a3b;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = (uintptr_t)self;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_1c.f_0 = 0u;
    l_10.f_0 = (uintptr_t)self;
    self->f_4 = 0u;
    self->f_8 = 0u;
    self->f_c = (struct o_10261bd0_t3 *)arg1;
    self->f_14 = 1u;
    *out_edx = in_edx;
    CBaseList_ctor_QAEPBDZ((struct o_10269aa0_0 *)(&self->f_18));
    t2 = (uint32_t)(*out_edx);
    t3 = self->f_c;
    self->f_0 = (uintptr_t)c_10340760;
    l_4.f_0 = 0u;
    l_1c.f_0 = (uintptr_t)(&t3->f_c);
    XI_CALL_AT(-24, (uintptr_t)t3->f_c->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t3->f_c, (uintptr_t)0u, 1u, (uintptr_t)(&t3->f_c));
    if (arg2 != 0)
    {
    E_10261c50:;
        t10 = arg2->f_4;
        self->f_4 = t10;
        t11 = arg2->f_8;
        self->f_8 = t11;
        t12 = arg2->f_10;
        self->f_10 = t12;
        l_1c.f_0 = (uintptr_t)(&arg2->f_18);
        (XI_AT(-32) CBaseList_AddTail_list((struct o_10269320_v190 *)(&self->f_18), (uint32_t)(*out_edi), (uint32_t)(*out_edx), (*out_esi), (uintptr_t)(&arg2->f_18), &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    else
    {
    E_10261c38:;
        *out_eax = (uintptr_t)arg2;
        *out_edx = (uintptr_t)self->f_c->f_0;
        t4 = self->f_c->f_0;
        t5 = XI_CALL_AT(-24, (uintptr_t)t4->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_c, (uintptr_t)0u, 0u);
        t6 = (*out_edx);
        t7 = self->f_c;
        self->f_10 = t5;
        *out_eax = (uintptr_t)t7->f_0;
        t8 = t7->f_0;
        t9 = XI_CALL_AT(-24, (uintptr_t)t8->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)0u, 0u);
        self->f_8 = t9;
    }
E_10261c6d:;
    t13 = l_c.f_0;
    t14 = l_14.f_0;
    t15 = l_18.f_0;
    in_fs_base->f_0 = t13;
    *out_esi = t14;
    *out_edi = t15;
    return (uintptr_t)self;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CEnumPins_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) CEnumPins_ctor(((a0) == 0x10261c38u ? 1u : (a0) == 0x10261c50u ? 2u : (a0) == 0x10261c6du ? 3u : 0u), (struct o_10261bd0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10261bd0_3 *)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (struct o_10005a40_v6732 *)(uintptr_t)(a7), (struct o_10261bd0_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
