/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102690c0 */
#define XI_TYPED
#include "CCmdQueue_ctor_102690c0.h"
#include "CBaseList_ctor_QAEPBDZ_10269aa0.h"
#include "FitFont_CreateEvent_10265b90.h"

uintptr_t CCmdQueue_ctor(struct o_102690c0_0 *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10008020_v134 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10008020_v134 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_4.f_0_4 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327f81;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = (uintptr_t)self;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_10.f_0 = (uintptr_t)self;
    l_1c.f_0 = (uintptr_t)(&self->p_8);
    *out_eax = (uintptr_t)(&self->p_8);
    *out_edx = in_edx;
    t2 = XI_CALL_AT(-24, (uintptr_t)g_10329184, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&self->p_8));
    t3 = (uint32_t)(*out_edx);
    l_1c.f_0 = 0u;
    l_4.f_0_4 = 0u;
    *out_edx = t3;
    CBaseList_ctor_QAEPBDZ((struct o_10269aa0_0 *)(&self->a_20[0]));
    t4 = 0u;
    t5 = (uint32_t)(*out_edx);
    l_1c.f_0 = 0u;
    l_4.f_0_1 = (uint8_t)1u;
    *out_edx = t5;
    CBaseList_ctor_QAEPBDZ((struct o_10269aa0_0 *)(&self->a_20[6]));
    t6 = 0u;
    t7 = (uint32_t)(*out_edx);
    l_1c.f_0 = 1u;
    l_4.f_0_1 = (uint8_t)2u;
    (XI_AT(-32) FitFont_CreateEvent(&self->a_20[12], 1u, (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_esi));
    t8 = (uint32_t)(*out_edx);
    t9 = l_c.f_0;
    self->f_54 = 0u;
    self->f_58 = 0u;
    self->f_5c = 0u;
    self->f_60 = 0u;
    self->f_64 = 0u;
    self->f_68 = 0u;
    self->f_6c = 0u;
    in_fs_base->f_0 = t9;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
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
#define CCmdQueue_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) CCmdQueue_ctor((struct o_102690c0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_10005a40_v6732 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
