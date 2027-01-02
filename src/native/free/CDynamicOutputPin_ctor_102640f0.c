/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102640f0 */
#define XI_TYPED
#include "CDynamicOutputPin_ctor_102640f0.h"
#include "CBaseOutputPin_ctor_10262fd0.h"
#include "CDynamicOutputPin_Initialize_10264280.h"

uintptr_t CDynamicOutputPin_ctor(uint32_t pnx_entry, struct o_102640f0_1 *self, struct o_100013c0_t3 *arg4, struct o_10001520_v178 *arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, struct o_102640f0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10008020_v134 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10008020_v134 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102641a0;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_102641a2;
        default:
            break;
    }
    l_4.f_0_4 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327c46;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = (uintptr_t)self;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_20.f_0 = (uintptr_t)arg5;
    l_24.f_0 = (uintptr_t)arg4;
    l_28.f_0 = arg3;
    l_2c.f_0 = arg2;
    l_30.f_0 = arg1;
    l_10.f_0 = (uintptr_t)self;
    *out_edx = arg2;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((XI_AT(-52) CBaseOutputPin_ctor((struct o_10262fd0_0 *)self, arg1, arg2, arg3, (uintptr_t)arg4, arg5, (struct o_10262fd0_6 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    l_20.f_0 = (uintptr_t)(&self->p_a4);
    l_4.f_0_4 = 0u;
    *out_eax = (uintptr_t)(&self->p_a4);
    *out_edx = t3;
    t4 = XI_CALL_AT(-28, (uintptr_t)g_10329184, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&self->p_a4));
    t5 = (uint32_t)(*out_edx);
    l_4.f_0_1 = (uint8_t)1u;
    self->f_bc = 0u;
    self->f_c0 = 0u;
    self->f_c4 = 0u;
    self->f_c8 = 0u;
    self->f_cc = 0u;
    self->f_d0 = 0;
    self->f_d4 = 0u;
    self->f_d8 = 0u;
    self->f_0 = (struct o_10263010_v4 *)c_10340868;
    self->f_c = (uintptr_t)(&g_10340820);
    self->f_10 = (uintptr_t)c_10340808;
    self->f_a0 = (uintptr_t)c_103407f8;
    t6 = (XI_AT(-32) CDynamicOutputPin_Initialize(0u, (struct o_10264280_1 *)self, (*out_eax), t5, (*out_esi), (struct o_10264280_1 *)(*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t7 = (uint32_t)(*out_edx);
    if (((int32_t)t6) >= 0)
    {
        edx = t7;
    }
    else
    {
        eax = t6;
        edx = t7;
    E_102641a0:;
        arg4->f_0 = eax;
    }
E_102641a2:;
    t8 = l_c.f_0;
    in_fs_base->f_0 = t8;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uintptr_t)self;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a12) CDynamicOutputPin_ctor(((a0) == 0x102641a0u ? 1u : (a0) == 0x102641a2u ? 2u : 0u), (struct o_102640f0_1 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (struct o_10001520_v178 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (struct o_10005a40_v6732 *)(uintptr_t)(a10), (struct o_102640f0_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
