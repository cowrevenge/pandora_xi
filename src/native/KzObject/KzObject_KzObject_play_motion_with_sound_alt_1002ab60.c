/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002ab60 */
#define XI_TYPED
#include "KzObject_KzObject_play_motion_with_sound_alt_1002ab60.h"
#include "KzObject_do_GetMotStop_1001a760.h"
#include "SqsSePlay_10072290.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

uintptr_t KzObject_KzObject_play_motion_with_sound_alt(struct o_1002a9f0_0 *self, struct o_1001a660_8 *arg1, struct o_100013c0_t3 *arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_1002a9f0_v38 **)(uintptr_t)(xi_my + (-80)))
#define l_4c ((uint32_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 ((uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_1002a9f0_v38 *l_50;
    uint32_t l_4c[1];
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    uintptr_t l_10[4];
    struct o_10001520_v178 arg_at_8;
    arg_at_8.f_0_4 = (uint32_t)(uintptr_t)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_5c;
    uint32_t loc_60;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_1002a9f0_v38 *t5;
    uintptr_t t6;
    uintptr_t t7;
    l_54.f_0 = in_ebx;
    l_58.f_0 = in_ebp;
    l_5c.f_0 = in_esi;
    l_60.f_0 = in_edi;
    l_50 = (struct o_1002a9f0_v38 *)self;
    l_4c[0] = 0x696f6863u;
    l_48.f_0 = 0x776f6863u;
    l_44.f_0 = 0x726f6863u;
    l_20.f_0 = 0x3f800000u;
    l_1c.f_0 = 0u;
    l_18.f_0 = 0u;
    l_14.f_0 = 0u;
    l_30.f_0 = 0x3f800000u;
    l_2c.f_0 = 0x3f800000u;
    l_28.f_0 = 0x3f800000u;
    l_24.f_0 = 0u;
    l_40.f_0 = 0u;
    l_3c.f_0 = 0u;
    l_38.f_0 = 0u;
    l_34.f_0 = 0u;
    edx = in_edx;
    esi = 0u;
    edi = 0u;
    loc_54 = in_ebx;
    loc_58 = in_ebp;
    loc_5c = in_esi;
    loc_60 = in_edi;
    loc_50 = (uintptr_t)self;
L_1002abdd:;
    t1 = l_4c[(int32_t)esi];
    l_64.f_0 = t1;
    l_68.f_0 = 0x2bu;
    l_6c.f_0 = (uintptr_t)(&arg_at_8);
    l_70.f_0 = (uintptr_t)arg2;
    *out_eax = t1;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (YmResourceFile_fn_10072fb0(arg2, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_edx);
    *out_edx = t3;
    (XI_AT(-112) SqsSePlay((void *)t2, (struct x_XiDateTime *)(&arg_at_8), 0x2bu, l_64.f_0, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), out_edx));
    t4 = (*out_edx);
    if (arg2 == 0)
    {
        edx = t4;
    }
    else
    {
        edx = t4;
        l_10[(int32_t)((uint32_t)edi)] = (uintptr_t)arg2;
        edi = (uint32_t)edi + 1u;
    }
    if (((int32_t)(esi + 1u)) < 3)
    {
        esi = esi + 1u;
        loc_54 = l_54.f_0;
        loc_58 = l_58.f_0;
        loc_5c = l_5c.f_0;
        loc_60 = l_60.f_0;
        loc_50 = (uintptr_t)l_50;
        goto L_1002abdd;
    }
    if (edi == 0)
    {
        eax = (uintptr_t)arg2;
    }
    else
    {
        l_64.f_0 = 0u;
        l_68.f_0 = 0x3f800000u;
        l_6c.f_0 = arg3;
        l_70.f_0 = edi;
        l_74.f_0 = (uintptr_t)(&l_40);
        l_78.f_0 = (uintptr_t)(&l_30);
        l_7c.f_0 = (uintptr_t)(&l_20);
        l_80.f_0 = (uintptr_t)(l_10);
        l_84.f_0 = (uintptr_t)arg1;
        *out_eax = (uintptr_t)(l_10);
        *out_edx = (uintptr_t)l_50;
        t5 = l_50;
        t6 = ((XI_AT(-136) KzObject_do_GetMotStop((struct o_1001a760_0 *)(&t5->a_24[0]), (uintptr_t)(&l_30), (uintptr_t)(&l_40), edi, arg3, 0x3f800000u, 0u, arg1, (uintptr_t)(l_10), (uintptr_t)(&l_20), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    *out_ebx = l_54.f_0;
    *out_esi = l_5c.f_0;
    *out_edi = l_60.f_0;
    *out_ebp = l_58.f_0;
    *out_edx = edx;
    return eax;
}

#undef arg_at_8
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
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_KzObject_play_motion_with_sound_alt(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) KzObject_KzObject_play_motion_with_sound_alt((struct o_1002a9f0_0 *)(uintptr_t)(a0), (struct o_1001a660_8 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
