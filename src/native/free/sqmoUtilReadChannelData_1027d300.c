/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027d300 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqmoUtilReadChannelData_1027d300.h"
#include "SqQuat_Set_1027a740.h"
#include "StAvatar_UpdateCameraFollow_shared_step_1027aee0.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
void sqmoUtilReadChannelData(void *self, uintptr_t *arg4, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6653 **)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6653 **)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6653 **)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_n22748 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6653 *l_2c;
    struct o_10005a40_v6653 *l_28;
    struct o_10005a40_v6653 *l_24;
    struct o_n22748 l_20;
    struct o_100be760_v3108 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d13;
    double d15;
    double d18;
    double d19;
    double d20;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    struct o_1027d300_10 *edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_3c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    float *t14;
    struct o_10005a40_v6653 *t16;
    struct o_10005a40_v6653 *t17;
    uintptr_t t2;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t *t5;
    float *t6;
    uint32_t t7;
    uint32_t *t8;
    uintptr_t *t9;
    l_30.f_0 = in_ebx;
    l_34.f_0 = in_esi;
    l_38.f_0 = in_edi;
    if (((struct o_1027d300_10 *)arg_0x4) == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1027d469;
    }
    edi = ((struct o_1027d300_10 *)arg_0x4);
    if (((int32_t)arg_0x8) < 1)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1027d469;
    }
    esi = arg_0x8;
    if (arg3 == 0)
    {
        eax = arg3;
        edx = in_edx;
        goto L_1027d469;
    }
    if (arg4 == 0)
    {
        eax = arg3;
        edx = (uintptr_t)arg4;
        goto L_1027d469;
    }
    if (((int32_t)arg3) <= 0)
    {
        ecx = 0u;
        goto L_1027d348;
    }
    ecx = 0u;
L_1027d33d:;
    if (arg4[(int32_t)ecx] == 1u)
    {
        goto L_1027d348;
    }
    if (((int32_t)(ecx + 1u)) < ((int32_t)arg3))
    {
        ecx = ecx + 1u;
        goto L_1027d33d;
    }
    ecx = ecx + 1u;
L_1027d348:;
    if (ecx == arg3)
    {
        goto L_1027d48a;
    }
    if (((int32_t)((uint32_t)esi - 1u)) <= 0)
    {
        goto L_1027d48a;
    }
    ecx = (uint32_t)esi - 1u;
    l_3c.f_0 = in_ebp;
    arg_0x8 = ecx;
    ebx = 3u;
    loc_30 = in_ebx;
    loc_34 = in_esi;
    loc_38 = in_edi;
    loc_3c = in_ebp;
L_1027d365:;
    if (((int32_t)arg3) <= 0)
    {
        goto L_1027d450;
    }
    ebp = ((uint32_t)arg3 + ebx) - 3u;
    esi = 0u;
L_1027d373:;
    if (arg4[(int32_t)((uint32_t)esi)] != 1u)
    {
        esi = ((uint32_t)esi) + 1u;
    }
    else
    {
        t1 = edi->a_0[((int32_t)ebx + (int32_t)((uint32_t)esi))];
        l_40.f_0 = t1;
        t2 = *(uint32_t *)((unsigned char *)edi - 4 + ((int32_t)ebx) * XI_BY(4, 8) + ((int32_t)((uint32_t)esi)) * XI_BY(4, 8));
        l_44.f_0 = t2;
        t3 = *(uint32_t *)((unsigned char *)edi - 8 + ((int32_t)ebx) * XI_BY(4, 8) + ((int32_t)((uint32_t)esi)) * XI_BY(4, 8));
        l_48.f_0 = t3;
        t4 = *(uint32_t *)((unsigned char *)edi - 12 + ((int32_t)ebx) * XI_BY(4, 8) + ((int32_t)((uint32_t)esi)) * XI_BY(4, 8));
        l_4c.f_0 = (uint32_t)t4;
        l_50.f_0 = (uintptr_t)(&l_10);
        SqQuat_Set((struct o_1027a740_0 *)(&l_10), t4, t3, t2, t1);
        t5 = &edi->a_c[((int32_t)ebp + (int32_t)((uint32_t)esi))];
        l_24 = (struct o_10005a40_v6653 *)t5;
        t6 = &edi->a_4[((int32_t)ebp + (int32_t)((uint32_t)esi))];
        t7 = *t5;
        arg_0x4 = (uintptr_t)t6;
        t8 = &edi->a_8[((int32_t)ebp + (int32_t)((uint32_t)esi))];
        l_28 = (struct o_10005a40_v6653 *)t8;
        l_54.f_0 = t7;
        l_58.f_0 = *t8;
        t9 = &edi->a_0[((int32_t)ebp + (int32_t)((uint32_t)esi))];
        l_2c = (struct o_10005a40_v6653 *)t9;
        t10 = *(uint32_t *)&(*((float *)arg_0x4));
        l_5c.f_0 = t10;
        l_60.f_0 = (uint32_t)(*t9);
        l_64.f_0 = (uintptr_t)(&l_20);
        *out_eax = (uintptr_t)(&l_20);
        t11 = SqQuat_Set((struct o_1027a740_0 *)(&l_20), *t9, t10, *t8, t7);
        l_68.f_0 = (uintptr_t)(&l_20);
        l_6c.f_0 = (uintptr_t)(&l_10);
        t12 = StAvatar_UpdateCameraFollow_shared_step((struct o_1005ed30_2 *)(&l_10), (struct o_1005ed30_2 *)(&l_20), pnx_st, pnx_top, pnx_fcw);
        d13 = xi_fpop(pnx_st, pnx_top);
        if (d13 < ((double)g_103295d8))
        {
            t14 = ((float *)arg_0x4);
            d15 = (double)l_20.f_0;
            l_2c->f_0 = (float)((float)(-d15));
            t16 = l_24;
            t17 = l_28;
            d18 = (double)(*((float *)&l_20.a_4[0]));
            *t14 = (float)((float)(-d18));
            d19 = (double)(*((float *)&l_20.a_4[1]));
            t17->f_0 = (float)((float)(-d19));
            d20 = (double)(*((float *)&l_20.a_4[2]));
            t16->f_0 = (float)((float)(-d20));
        }
        esi = ((uint32_t)esi) + 4u;
    }
    if (((int32_t)((uint32_t)esi)) < ((int32_t)arg3))
    {
        goto L_1027d373;
    }
L_1027d450:;
    t21 = ((uint32_t)arg_0x8) - 1u;
    t22 = (uint32_t)arg_0x8;
    arg_0x8 = t21;
    if (t22 != 1u)
    {
        ebx = (uint32_t)arg3 + ebx;
        goto L_1027d365;
    }
    *out_ebx = loc_30;
    *out_esi = loc_34;
    *out_edi = loc_38;
    *out_ebp = loc_3c;
    return;
L_1027d469:;
    l_3c.f_0 = 0x138u;
    l_40.f_0 = (uintptr_t)(&g_103b4584);
    l_44.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    {
        l_40.f_0 = (uintptr_t)(&g_103b4584);
        t23 = sq_debug_printf(-72, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    l_48.f_0 = (uintptr_t)(&g_103b4568);
    {
        l_44.f_0 = (uintptr_t)(&g_103b379c);
        sq_debug_printf(-76, (uintptr_t)(&g_103b4568), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b4568));
    }
L_1027d48a:;
    return;
}

#undef sq_debug_printf
#undef l_10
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoUtilReadChannelData(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a9) sqmoUtilReadChannelData((void *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
