/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002aae0 */
#define XI_TYPED
#include "KzObject_KzObject_play_blend_motion_1002aae0.h"
#include "CYyMotionQue_SetSlotMotion_1001a660.h"
#include "SqsSePlay_10072290.h"

uintptr_t KzObject_KzObject_play_blend_motion(uint32_t pnx_entry, struct o_1002aae0_1 *self, struct o_1002aae0_2 *arg1, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, struct o_1002aae0_1 *machine_edi, struct o_10004eb0_0 *machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1002aae0_v32 *)(uintptr_t)(xi_my + (-4)))
#define a_8 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10010020_4 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_1002aae0_v32 l_4;
    struct x_XiDateTime a_8;
    a_8.tick_count = (uint32_t)arg_0x8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    struct o_n17796 **t1;
    struct o_1002aae0_v32 *t2;
    uintptr_t t3;
    struct o_n17796 **t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_n17796 **)(*out_eax));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1002ab04;
        case 2:
            eax = (uintptr_t)((struct o_n17796 **)(*out_eax));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1002ab21;
        case 3:
            eax = (uintptr_t)((struct o_n17796 **)(*out_eax));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_1002ab4b;
        default:
            break;
    }
    l_4.f_0 = (struct o_n17796 **)self;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    l_10.f_0 = 0x206c7462u;
    l_14.f_0 = 0x2bu;
    l_18.f_0 = (uintptr_t)(&a_8);
    t1 = ((struct o_n17796 **)arg_0x8);
    (XI_AT(-28) SqsSePlay((void *)(*t1), &a_8, 0x2bu, 0x206c7462u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx));
    if (((struct o_n17796 **)arg_0x8) != 0)
    {
        eax = (uintptr_t)((struct o_n17796 **)arg_0x8);
        goto L_1002ab21;
    }
    eax = (uintptr_t)((struct o_n17796 **)arg_0x8);
    esi = (uintptr_t)t1;
E_1002ab04:;
    l_10.f_0 = 0x656c6469u;
    l_14.f_0 = 0x2bu;
    l_18.f_0 = (uintptr_t)(&l_4);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_4);
    t2 = ((struct o_1002aae0_v32 *)(XI_AT(-28) SqsSePlay((void *)((struct o_10004ed0_0 *)esi)->f_0, (struct x_XiDateTime *)(&l_4), 0x2bu, 0x656c6469u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
    t3 = (*out_edx);
    t4 = t2->f_0;
    arg_0x8 = (uintptr_t)t4;
    if (t4 == 0)
    {
        eax = (uintptr_t)t4;
        edx = t3;
        goto L_1002ab4b;
    }
    eax = (uintptr_t)t4;
L_1002ab21:;
E_1002ab21:;
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0x3f800000u;
    l_20.f_0 = arg3;
    l_24.f_0 = 0u;
    l_28.f_0 = 0x3f800000u;
    l_2c.f_0 = 0x3f800000u;
    l_30.f_0 = (uintptr_t)((struct o_n17796 **)eax);
    l_34.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)((struct o_n17796 **)eax);
    *out_edx = (uintptr_t)arg1;
    t5 = ((XI_AT(-56) CYyMotionQue_SetSlotMotion((struct o_1001a660_0 *)(&self->a_24[0]), 0x3f800000u, 0u, arg3, 0x3f800000u, 0u, 0u, 0u, (struct o_1001a660_8 *)arg1, ((struct o_n17796 **)eax), 0x3f800000u, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
L_1002ab4b:;
E_1002ab4b:;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_edx = edx;
    return eax;
}

#undef a_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_KzObject_play_blend_motion(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) KzObject_KzObject_play_blend_motion(((a0) == 0x1002ab04u ? 1u : (a0) == 0x1002ab21u ? 2u : (a0) == 0x1002ab4bu ? 3u : 0u), (struct o_1002aae0_1 *)(uintptr_t)(a1), (struct o_1002aae0_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (struct o_1002aae0_1 *)(uintptr_t)(a6), (struct o_10004eb0_0 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
