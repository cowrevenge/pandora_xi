/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269150 */
#define XI_TYPED
#include "CCmdQueue_dtor_10269150.h"
#include "CAMEvent_dtor_10265bb0.h"
#include "CBaseList_GetNextI_10269b90.h"
#include "CBaseList_RemoveAll_10269b20.h"
#include "CGenericList_dtor_10269ac0.h"

uintptr_t CCmdQueue_dtor(uint32_t pnx_entry, struct o_10269150_1 *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, struct o_10269150_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10269b20_v4 **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10008020_v134 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10269b20_v4 *l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10008020_v134 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_14;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10263550_v2 *t12;
    uintptr_t t13;
    struct o_10263550_v2 **t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    struct o_10265e80_v20 *t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    struct o_10269150_t3 *t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    struct o_10265e80_v20 *t7;
    struct o_10269150_v69 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10263550_v2 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            *out_ebp = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10269187;
        case 2:
            eax = (uintptr_t)((struct o_10263550_v2 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_c = l_c.f_0;
            *out_ebp = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102691a5;
        case 3:
            eax = (uintptr_t)((struct o_10263550_v2 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_14 = (uintptr_t)l_14;
            goto E_102691ba;
        case 4:
            eax = (uintptr_t)((struct o_10263550_v2 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            loc_14 = (uintptr_t)l_14;
            goto E_102691d8;
        case 5:
            eax = (uintptr_t)((struct o_10263550_v2 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_102691e6;
        case 6:
            eax = (uintptr_t)((struct o_10263550_v2 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_102691ed;
        case 7:
            eax = (uintptr_t)((struct o_10263550_v2 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_102691fb;
        case 8:
            eax = (uintptr_t)((struct o_10263550_v2 **)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            goto E_10269204;
        default:
            break;
    }
    l_4.f_0_4 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327fbc;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    l_10.f_0 = (uintptr_t)self;
    l_4.f_0_4 = 3u;
    t2 = self->f_20;
    l_14 = (struct o_10269b20_v4 *)t2;
    if (self->f_20 == 0)
    {
        eax = (uintptr_t)t2;
        edx = in_edx;
        loc_c = t1;
        goto L_102691a5;
    }
    edx = in_edx;
    loc_c = t1;
    loc_14 = (uintptr_t)t2;
L_10269187:;
E_10269187:;
    l_24.f_0 = (uintptr_t)(&l_14);
    *out_eax = (uintptr_t)(&l_14);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (CBaseList_GetNextI(&l_14, &pnx_callee_eax), ((struct o_10269150_t3 *)pnx_callee_eax));
    }
    t4 = (uint32_t)(*out_edx);
    l_24.f_0 = (uintptr_t)(&t3->f_c);
    *out_edx = t4;
    XI_CALL_AT(-32, (uintptr_t)t3->f_c->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t3->f_c, (uintptr_t)0u, 1u, (uintptr_t)(&t3->f_c));
    t5 = (uint32_t)(*out_edx);
    if (l_14 != 0)
    {
        edx = t5;
        loc_c = l_c.f_0;
        loc_14 = (uintptr_t)l_14;
        goto L_10269187;
    }
    eax = (uintptr_t)l_14;
    edx = t5;
    loc_c = l_c.f_0;
L_102691a5:;
E_102691a5:;
    {
        pnx_callee_edi = (uint32_t)(*out_edi);
        *out_edx = (uint32_t)edx;
        (XI_AT(-36) CBaseList_RemoveAll((struct o_10269b20_0 *)(&self->f_20), (*out_eax), out_ecx, &pnx_callee_edi, out_edx));
    }
    t6 = (uint32_t)(*out_edx);
    t7 = self->f_38;
    l_14 = (struct o_10269b20_v4 *)t7;
    if (self->f_38 == 0)
    {
        eax = (uintptr_t)t7;
        edx = t6;
        goto L_102691d8;
    }
    eax = (uintptr_t)t7;
    loc_14 = (uintptr_t)t7;
L_102691ba:;
E_102691ba:;
    l_24.f_0 = (uintptr_t)(&l_14);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_14);
    {
        pnx_callee_eax = (*out_eax);
        t8 = (CBaseList_GetNextI(&l_14, &pnx_callee_eax), ((struct o_10269150_v69 *)pnx_callee_eax));
    }
    t9 = (*out_edx);
    l_24.f_0 = (uintptr_t)(&t8->f_c);
    *out_edx = t9;
    XI_CALL_AT(-32, (uintptr_t)t8->f_c->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t8->f_c, (uintptr_t)0u, 1u, (uintptr_t)(&t8->f_c));
    t10 = (*out_edx);
    if (l_14 != 0)
    {
        eax = (uintptr_t)l_14;
        loc_14 = (uintptr_t)l_14;
        goto L_102691ba;
    }
    eax = (uintptr_t)l_14;
    edx = t10;
L_102691d8:;
E_102691d8:;
    {
        pnx_callee_edi = (uint32_t)(*out_edi);
        *out_edx = edx;
        (XI_AT(-36) CBaseList_RemoveAll((struct o_10269b20_0 *)(&self->f_38), (*out_eax), out_ecx, &pnx_callee_edi, out_edx));
    }
    t11 = (*out_edx);
    if (self->f_60 == 0)
    {
        eax = (uintptr_t)self->f_60;
        edx = t11;
    }
    else
    {
        eax = (uintptr_t)self->f_60;
        edx = t11;
    E_102691e6:;
        if (self->f_54 != 0)
        {
            ecx = self->f_54;
        E_102691ed:;
            l_24.f_0 = ecx;
            l_28.f_0 = (uintptr_t)((struct o_10263550_v2 **)eax);
            *out_edx = (uintptr_t)(*((struct o_10263550_v2 **)eax));
            t12 = *((struct o_10263550_v2 **)eax);
            XI_CALL_AT(-32, (uintptr_t)t12->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10263550_v2 **)eax), (uintptr_t)ecx);
            t13 = (*out_edx);
            self->f_54 = 0u;
            edx = t13;
        }
    E_102691fb:;
        t14 = self->f_60;
        l_24.f_0 = (uintptr_t)t14;
        *out_eax = (uintptr_t)t14;
        *out_edx = edx;
        t15 = XI_CALL_AT(-32, (uintptr_t)(*t14)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*t14), (uintptr_t)0u, 1u, (uintptr_t)t14);
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
E_10269204:;
    l_4.f_0_1 = (uint8_t)2u;
    *out_eax = eax;
    CAMEvent_dtor(&self->f_50);
    t17 = 0u;
    t18 = (*out_edx);
    l_4.f_0_1 = (uint8_t)1u;
    *out_edx = t18;
    t19 = (uint32_t)((XI_AT(-36) CGenericList_dtor((struct o_10269ac0_0 *)(&self->f_38), (*out_edx), (uint32_t)(*out_esi), in_fs_base, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t20 = (*out_edx);
    l_4.f_0_1 = (uint8_t)0u;
    *out_edx = t20;
    t21 = ((XI_AT(-36) CGenericList_dtor((struct o_10269ac0_0 *)(&self->f_20), (*out_edx), (uint32_t)(*out_esi), in_fs_base, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    l_24.f_0 = (uintptr_t)(&self->p_8);
    *out_edx = t23;
    t24 = XI_CALL_AT(-32, (uintptr_t)g_103292f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&self->p_8));
    t25 = (*out_edx);
    t26 = l_c.f_0;
    t27 = l_18.f_0;
    t28 = l_1c.f_0;
    t29 = l_20.f_0;
    in_fs_base->f_0 = t26;
    *out_esi = t28;
    *out_edi = t29;
    *out_ebp = t27;
    *out_edx = t25;
    return t24;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CCmdQueue_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a8) CCmdQueue_dtor(((a0) == 0x10269187u ? 1u : (a0) == 0x102691a5u ? 2u : (a0) == 0x102691bau ? 3u : (a0) == 0x102691d8u ? 4u : (a0) == 0x102691e6u ? 5u : (a0) == 0x102691edu ? 6u : (a0) == 0x102691fbu ? 7u : (a0) == 0x10269204u ? 8u : 0u), (struct o_10269150_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (struct o_10005a40_v6732 *)(uintptr_t)(a6), (struct o_10269150_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
