/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10285410 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqmoBuildPlaybackChannel_10285410.h"
#include "SqChannelHandler_SetHandlerByType_10293f20.h"
#include "SqScriptRead_ReadBlock_1028a110.h"
#include "SqmoPlaybackChannel_Create_10292510.h"
#include "SqmoPlaybackChannel_Update_10293020.h"
#include "sqMemPoolAlloc_10275da0.h"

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
struct o_1024d870_v269 *sqmoBuildPlaybackChannel(uint32_t pnx_entry, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10002760_0 *machine_ebp, struct o_10285410_8 *machine_ebx, struct o_10285410_9 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_84 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6146 l_84;
    struct o_100013c0_t3 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6146 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6146 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6146 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    uint32_t l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_24;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_10001520_v178 *t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    struct o_10285410_v125 *t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t *t65;
    uintptr_t t66;
    uint32_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uint32_t t85;
    uint32_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            *out_ebx = l_28.f_0;
            *out_esi = l_2c.f_0;
            goto E_1028543b;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_2c.f_0;
            in_ebx = l_28.f_0;
            *out_ebx = l_28.f_0;
            *out_esi = l_2c.f_0;
            goto E_10285453;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1028550b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            goto E_1028551e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            goto E_10285556;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102855c6;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            goto E_102855c9;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            goto E_1028566a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1028566c;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_24 = l_24.f_0;
            goto E_102856a5;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102856fe;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10285710;
        default:
            break;
    }
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_esi;
    t1 = arg_0x8;
    l_30.f_0 = t1;
    t2 = arg_0x4;
    l_34.f_0 = t2;
    l_38.f_0 = 1u;
    l_3c.f_0 = 4u;
    l_40.f_0 = (uintptr_t)(&l_20);
    *out_eax = t2;
    *out_ecx = (uintptr_t)(&l_20);
    *out_edx = in_edx;
    {
        l_2c.f_0 = in_esi;
        l_28.f_0 = in_ebx;
        l_24.f_0 = l_24.f_0;
        l_20 = l_20;
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        pnx_callee_eax = (*out_eax);
        t3 = ((XI_AT(-68) SqScriptRead_ReadBlock((uintptr_t)(&l_20), 4u, 1u, t2, (void *)t1, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (l_20 == 3u)
    {
        eax = l_20;
        ecx = t4;
        edx = t5;
        ebx = t3;
        esi = t1;
        goto L_10285453;
    }
    eax = l_20;
    ecx = t4;
    edx = t5;
    ebx = t3;
E_1028543b:;
    l_30.f_0 = 3u;
    l_34.f_0 = eax;
    l_38.f_0 = (uintptr_t)(&g_103b7bf4);
    *out_ebx = ebx;
    {
        l_34.f_0 = eax;
        sq_debug_printf(-60, (uintptr_t)(&g_103b7bf4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b7bf4));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0;
L_10285453:;
E_10285453:;
    l_30.f_0 = in_ebp;
    l_34.f_0 = in_edi;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = ((XI_AT(-56) SqmoPlaybackChannel_Create(0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10285410_v125 *)pnx_callee_eax));
    }
    t7 = (*out_ecx);
    l_38.f_0 = (uintptr_t)((void *)esi);
    l_3c.f_0 = (uint32_t)((uint32_t)ebx + 0x50u);
    l_40.f_0 = 1u;
    l_44.f_0 = 4u;
    l_48.f_0 = (uintptr_t)(&t6->p_20);
    *out_ecx = t7;
    *out_edx = (uintptr_t)(&t6->p_20);
    {
        l_34.f_0 = in_edi;
        l_30.f_0 = in_ebp;
        l_2c.f_0 = in_esi;
        l_28.f_0 = in_ebx;
        l_24.f_0 = l_24.f_0;
        l_20 = l_20;
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        pnx_callee_eax = (*out_eax);
        t8 = ((XI_AT(-76) SqScriptRead_ReadBlock((uintptr_t)(&t6->p_20), 4u, 1u, (uint32_t)ebx + 0x50u, ((void *)esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    l_4c.f_0 = (uintptr_t)((void *)esi);
    l_50.f_0 = t8;
    l_54.f_0 = 1u;
    l_58.f_0 = 4u;
    l_5c.f_0 = (uintptr_t)(&t6->f_1c);
    *out_edx = t10;
    {
        l_48.f_0 = l_48.f_0;
        l_44.f_0 = 4u;
        l_40.f_0 = 1u;
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = l_38.f_0;
        l_34.f_0 = in_edi;
        l_30.f_0 = in_ebp;
        l_2c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        t11 = ((XI_AT(-96) SqScriptRead_ReadBlock((uintptr_t)(&t6->f_1c), 4u, 1u, t8, ((void *)esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t12 = (*out_edx);
    l_60.f_0 = (uintptr_t)((void *)esi);
    l_64.f_0 = t11;
    l_68.f_0 = 1u;
    l_6c.f_0 = 4u;
    l_70.f_0 = (uintptr_t)(&t6->p_24);
    *out_ecx = (uintptr_t)(&t6->p_24);
    *out_edx = t12;
    {
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = 4u;
        l_54.f_0 = 1u;
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        l_48.f_0 = l_48.f_0;
        l_44.f_0 = 4u;
        l_40.f_0 = 1u;
        pnx_callee_eax = (*out_eax);
        t13 = ((XI_AT(-116) SqScriptRead_ReadBlock((uintptr_t)(&t6->p_24), 4u, 1u, t11, ((void *)esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    l_74.f_0 = (uintptr_t)((void *)esi);
    l_78.f_0 = t13;
    l_7c.f_0 = 1u;
    l_80.f_0 = 4u;
    l_84.f_0 = (uintptr_t)(&t6->p_30);
    *out_eax = (uintptr_t)(&t6->p_30);
    *out_edx = t15;
    {
        l_70.f_0 = l_70.f_0;
        l_6c.f_0 = 4u;
        l_68.f_0 = 1u;
        l_64.f_0 = l_64.f_0;
        l_60.f_0 = l_60.f_0;
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = 4u;
        l_54.f_0 = 1u;
        pnx_callee_eax = (*out_eax);
        t16 = ((XI_AT(-136) SqScriptRead_ReadBlock((uintptr_t)(&t6->p_30), 4u, 1u, t13, ((void *)esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t17 = (*out_edx);
    l_38.f_0 = (uintptr_t)((void *)esi);
    l_3c.f_0 = t16;
    l_40.f_0 = 1u;
    l_44.f_0 = 4u;
    l_48.f_0 = (uintptr_t)(&l_1c);
    *out_ecx = (uintptr_t)(&l_1c);
    *out_edx = t17;
    {
        l_34.f_0 = in_edi;
        l_30.f_0 = in_ebp;
        l_2c.f_0 = in_esi;
        l_28.f_0 = in_ebx;
        l_24.f_0 = l_24.f_0;
        l_20 = l_20;
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        pnx_callee_eax = (*out_eax);
        t18 = ((XI_AT(-76) SqScriptRead_ReadBlock((uintptr_t)(&l_1c), 4u, 1u, t16, ((void *)esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    l_4c.f_0 = 0x9fu;
    l_50.f_0 = (uintptr_t)(&g_103b7be8);
    t21 = (uint32_t)t6->f_1c << 2u;
    l_54.f_0 = t21;
    l_58.f_0 = 1u;
    arg_0x4 = t18;
    *out_ecx = t19;
    *out_edx = t20;
    {
        l_48.f_0 = (uintptr_t)(&l_1c);
        l_44.f_0 = 4u;
        l_40.f_0 = 1u;
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = l_38.f_0;
        pnx_callee_eax = (*out_eax);
        t22 = ((struct o_10001520_v178 *)(XI_AT(-92) sqMemPoolAlloc(0u, 0x9fu, 1u, t21, (uintptr_t)(&g_103b7be8), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t23 = (uint32_t)(*out_ecx);
    t24 = (uint32_t)(*out_edx);
    l_5c.f_0 = 0xa0u;
    l_60.f_0 = (uintptr_t)(&g_103b7bdc);
    l_64.f_0 = t21;
    l_68.f_0 = 1u;
    t6->f_38 = (uintptr_t)t22;
    *out_ecx = t23;
    *out_edx = t24;
    {
        l_58.f_0 = 1u;
        l_54.f_0 = l_54.f_0;
        l_50.f_0 = (uintptr_t)(&g_103b7be8);
        l_4c.f_0 = 0x9fu;
        l_48.f_0 = (uintptr_t)(&l_1c);
        pnx_callee_eax = (*out_eax);
        t25 = (XI_AT(-108) sqMemPoolAlloc(0u, 0xa0u, 1u, t21, (uintptr_t)(&g_103b7bdc), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t26 = (uint32_t)(*out_ecx);
    t27 = (*out_edx);
    l_6c.f_0 = 0xa1u;
    l_70.f_0 = (uintptr_t)(&g_103b7bd0);
    l_74.f_0 = t21;
    l_78.f_0 = 1u;
    t6->f_3c = t25;
    *out_ecx = t26;
    {
        l_68.f_0 = 1u;
        l_64.f_0 = l_64.f_0;
        l_60.f_0 = (uintptr_t)(&g_103b7bdc);
        l_5c.f_0 = 0xa0u;
        l_58.f_0 = 1u;
        pnx_callee_eax = (*out_eax);
        t28 = (XI_AT(-124) sqMemPoolAlloc(0u, 0xa1u, 1u, t21, (uintptr_t)(&g_103b7bd0), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t29 = (*out_ecx);
    t6->f_40 = t28;
    t6->f_44 = t21;
    if (l_1c.f_0 == 0u)
    {
        eax = l_1c.f_0;
        ecx = t29;
        ebp = (uintptr_t)(&t6->f_1c);
        edi = (uintptr_t)t6;
    E_1028566c:;
        l_38.f_0 = 0xd2u;
        l_3c.f_0 = (uintptr_t)(&g_103b7b9c);
        t69 = ((uint32_t)(*((uintptr_t *)ebp)) * ((struct o_10285410_v282 *)edi)->f_24) * 4u;
        l_40.f_0 = t69;
        l_44.f_0 = 1u;
        *out_eax = eax;
        *out_edx = t69;
        t70 = *((uintptr_t *)ebp);
        t71 = ((struct o_10285410_v282 *)edi)->f_24;
        {
            l_34.f_0 = l_34.f_0;
            l_30.f_0 = l_30.f_0;
            l_2c.f_0 = l_2c.f_0;
            l_28.f_0 = l_28.f_0;
            l_24.f_0 = l_24.f_0;
            pnx_callee_eax = (*out_eax);
            t72 = (XI_AT(-72) sqMemPoolAlloc(0u, 0xd2u, 1u, t69, (uintptr_t)(&g_103b7b9c), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t73 = (*out_edx);
        l_48.f_0 = esi;
        t74 = arg_0x4;
        l_4c.f_0 = t74;
        l_50.f_0 = (uint32_t)((uint32_t)t70 * t71);
        l_54.f_0 = 4u;
        l_58.f_0 = t72;
        ((struct o_10285410_v282 *)edi)->f_2c = t72;
        *out_ecx = t74;
        {
            l_44.f_0 = 1u;
            l_40.f_0 = l_40.f_0;
            l_3c.f_0 = (uintptr_t)(&g_103b7b9c);
            l_38.f_0 = 0xd2u;
            l_34.f_0 = l_34.f_0;
            l_30.f_0 = l_30.f_0;
            l_2c.f_0 = l_2c.f_0;
            l_28.f_0 = l_28.f_0;
            pnx_callee_eax = (*out_eax);
            t75 = ((XI_AT(-92) SqScriptRead_ReadBlock(t72, 4u, (uint32_t)t70 * t71, t74, (void *)esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t76 = (*out_ecx);
        arg_0x4 = t75;
        eax = t75;
        ecx = t76;
        loc_24 = l_24.f_0;
    }
    else
    {
        ecx = t29;
        ebp = (uintptr_t)(&t6->f_1c);
        edi = (uintptr_t)t6;
    E_1028550b:;
        t30 = arg_0x4;
        t31 = *((uintptr_t *)ebp);
        arg_0x8 = 0u;
        l_24.f_0 = t30;
        if (((int32_t)t31) <= 0)
        {
            loc_24 = t30;
            goto L_10285556;
        }
        edx = t30;
        ebx = 0u;
        loc_24 = t30;
    L_1028551e:;
    E_1028551e:;
        l_38.f_0 = (uintptr_t)((void *)esi);
        t32 = arg_0x4;
        l_3c.f_0 = t32;
        l_40.f_0 = 1u;
        l_44.f_0 = 4u;
        l_48.f_0 = (uintptr_t)(&l_10);
        *out_eax = t32;
        {
            l_34.f_0 = l_34.f_0;
            l_30.f_0 = l_30.f_0;
            l_2c.f_0 = l_2c.f_0;
            l_28.f_0 = l_28.f_0;
            l_24.f_0 = loc_24;
            l_20 = l_20;
            l_1c.f_0 = l_1c.f_0;
            l_18.f_0 = l_18.f_0;
            pnx_callee_eax = (*out_eax);
            t33 = ((XI_AT(-76) SqScriptRead_ReadBlock((uintptr_t)(&l_10), 4u, 1u, t32, ((void *)esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t34 = (t33 + l_10.f_0) + 0xcu;
        t35 = *((uintptr_t *)ebp);
        t36 = arg_0x8;
        t37 = l_10.f_0;
        arg_0x4 = t34;
        arg_0x8 = (uint32_t)t36 + t37;
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)t35))
        {
            edx = (uint32_t)t36 + t37;
            ebx = (uint32_t)ebx + 1u;
            loc_24 = l_24.f_0;
            goto L_1028551e;
        }
        ecx = t34;
        loc_24 = l_24.f_0;
    L_10285556:;
    E_10285556:;
        l_38.f_0 = 0xb9u;
        l_3c.f_0 = (uintptr_t)(&g_103b7bc4);
        t38 = (uint32_t)(*((uintptr_t *)ebp)) << 2u;
        l_40.f_0 = t38;
        l_44.f_0 = 1u;
        arg_0x4 = loc_24;
        *out_eax = t38;
        *out_edx = loc_24;
        {
            l_34.f_0 = l_34.f_0;
            l_30.f_0 = l_30.f_0;
            l_2c.f_0 = l_2c.f_0;
            l_28.f_0 = l_28.f_0;
            l_24.f_0 = loc_24;
            pnx_callee_eax = (*out_eax);
            t39 = (XI_AT(-72) sqMemPoolAlloc(0u, 0xb9u, 1u, t38, (uintptr_t)(&g_103b7bc4), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t40 = (*out_edx);
        ((struct o_10285410_v382 *)edi)->f_34 = t39;
        l_48.f_0 = 0xbau;
        l_4c.f_0 = (uintptr_t)(&g_103b7bb4);
        t41 = (uint32_t)(*((uintptr_t *)ebp)) * 0x18u;
        l_50.f_0 = t41;
        l_54.f_0 = 1u;
        *out_eax = *((uintptr_t *)ebp);
        *out_ecx = t41;
        t42 = *((uintptr_t *)ebp);
        {
            l_44.f_0 = 1u;
            l_40.f_0 = l_40.f_0;
            l_3c.f_0 = (uintptr_t)(&g_103b7bc4);
            l_38.f_0 = 0xb9u;
            l_34.f_0 = l_34.f_0;
            pnx_callee_eax = (*out_eax);
            t43 = (uint32_t)(XI_AT(-88) sqMemPoolAlloc(0u, 0xbau, 1u, t41, (uintptr_t)(&g_103b7bb4), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t44 = (uint32_t)(*out_ecx);
        l_58.f_0 = 0xbbu;
        l_5c.f_0 = (uintptr_t)(&g_103b7ba4);
        t45 = arg_0x8;
        l_60.f_0 = t45;
        l_64.f_0 = 1u;
        *out_ecx = t44;
        *out_edx = t45;
        {
            l_54.f_0 = 1u;
            l_50.f_0 = l_50.f_0;
            l_4c.f_0 = (uintptr_t)(&g_103b7bb4);
            l_48.f_0 = 0xbau;
            l_44.f_0 = 1u;
            pnx_callee_eax = (*out_eax);
            t46 = (XI_AT(-104) sqMemPoolAlloc(0u, 0xbbu, 1u, t45, (uintptr_t)(&g_103b7ba4), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t47 = (*out_ecx);
        t48 = (*out_edx);
        arg_0x8 = t46;
        l_24.f_0 = 0u;
        if (((int32_t)(*((uintptr_t *)ebp))) <= 0)
        {
            eax = *((uintptr_t *)ebp);
            ecx = t47;
            loc_24 = 0u;
        }
        else
        {
            ecx = t47;
            edx = t48;
            ebx = t43;
        E_102855c6:;
            ebx = (uint32_t)ebx + 8u;
            loc_24 = 0u;
        L_102855c9:;
        E_102855c9:;
            l_38.f_0 = (uintptr_t)((void *)esi);
            t49 = arg_0x4;
            l_3c.f_0 = t49;
            l_40.f_0 = 1u;
            l_44.f_0 = 4u;
            l_48.f_0 = (uintptr_t)((struct o_10285410_v439 *)ebx);
            *out_eax = t49;
            *out_edx = edx;
            {
                l_34.f_0 = l_34.f_0;
                l_30.f_0 = l_30.f_0;
                l_2c.f_0 = l_2c.f_0;
                l_28.f_0 = l_28.f_0;
                l_24.f_0 = loc_24;
                l_20 = l_20;
                l_1c.f_0 = l_1c.f_0;
                l_18.f_0 = l_18.f_0;
                pnx_callee_eax = (*out_eax);
                t50 = ((XI_AT(-76) SqScriptRead_ReadBlock((uintptr_t)((struct o_10285410_v439 *)ebx), 4u, 1u, t49, ((void *)esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t51 = (*out_edx);
            l_4c.f_0 = (uintptr_t)((void *)esi);
            l_50.f_0 = t50;
            l_54.f_0 = 1u;
            l_58.f_0 = 4u;
            l_5c.f_0 = (uintptr_t)(&((struct o_10285410_v439 *)ebx)->f_4);
            *out_edx = t51;
            {
                l_48.f_0 = l_48.f_0;
                l_44.f_0 = 4u;
                l_40.f_0 = 1u;
                l_3c.f_0 = l_3c.f_0;
                l_38.f_0 = l_38.f_0;
                l_34.f_0 = l_34.f_0;
                l_30.f_0 = l_30.f_0;
                l_2c.f_0 = l_2c.f_0;
                pnx_callee_eax = (*out_eax);
                t52 = ((XI_AT(-96) SqScriptRead_ReadBlock((uintptr_t)(&((struct o_10285410_v439 *)ebx)->f_4), 4u, 1u, t50, ((void *)esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t53 = (*out_edx);
            t54 = ((struct o_10285410_v439 *)ebx)->f_4;
            arg_0x4 = t52;
            l_60.f_0 = t54;
            l_64.f_0 = (uintptr_t)(((unsigned char *)((struct o_10285410_v439 *)ebx) - XI_BY(8, 12)));
            *out_ecx = t54;
            {
                pnx_callee_eax = (*out_eax);
                (SqChannelHandler_SetHandlerByType((struct o_10293f20_0 *)(((unsigned char *)((struct o_10285410_v439 *)ebx) - XI_BY(8, 12))), t54, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t55 = (uint32_t)(*out_ecx);
            l_68.f_0 = (uintptr_t)((void *)esi);
            t56 = arg_0x4;
            l_6c.f_0 = t56;
            l_70.f_0 = 1u;
            l_74.f_0 = 4u;
            l_78.f_0 = (uintptr_t)(&((struct o_10285410_v439 *)ebx)->p_8);
            *out_eax = (uintptr_t)(&((struct o_10285410_v439 *)ebx)->p_8);
            *out_ecx = t55;
            *out_edx = t56;
            {
                l_64.f_0 = l_64.f_0;
                l_60.f_0 = l_60.f_0;
                l_5c.f_0 = l_5c.f_0;
                l_58.f_0 = 4u;
                l_54.f_0 = 1u;
                l_50.f_0 = l_50.f_0;
                l_4c.f_0 = l_4c.f_0;
                l_48.f_0 = l_48.f_0;
                pnx_callee_eax = (*out_eax);
                t57 = ((XI_AT(-124) SqScriptRead_ReadBlock((uintptr_t)(&((struct o_10285410_v439 *)ebx)->p_8), 4u, 1u, t56, ((void *)esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t58 = (*out_ecx);
            t59 = (*out_edx);
            l_38.f_0 = (uintptr_t)((void *)esi);
            l_3c.f_0 = t57;
            l_40.f_0 = 1u;
            l_44.f_0 = 4u;
            l_48.f_0 = (uintptr_t)(((unsigned char *)((struct o_10285410_v439 *)ebx) - XI_BY(8, 12)));
            *out_eax = (uintptr_t)(((unsigned char *)((struct o_10285410_v439 *)ebx) - XI_BY(8, 12)));
            {
                l_34.f_0 = l_34.f_0;
                l_30.f_0 = l_30.f_0;
                l_2c.f_0 = l_2c.f_0;
                l_28.f_0 = l_28.f_0;
                l_24.f_0 = l_24.f_0;
                l_20 = l_20;
                l_1c.f_0 = l_1c.f_0;
                l_18.f_0 = l_18.f_0;
                pnx_callee_eax = (*out_eax);
                t60 = ((XI_AT(-76) SqScriptRead_ReadBlock((uintptr_t)(((unsigned char *)((struct o_10285410_v439 *)ebx) - XI_BY(8, 12))), 4u, 1u, t57, ((void *)esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            l_4c.f_0 = (uintptr_t)((void *)esi);
            t61 = arg_0x8;
            t62 = ((struct o_10285410_v439 *)ebx)->f_0;
            ((struct o_10285410_v439 *)ebx)[-1].f_14 = t61;
            l_50.f_0 = t60;
            l_54.f_0 = t62;
            l_58.f_0 = 1u;
            t63 = ((struct o_10285410_v439 *)ebx)[-1].f_14;
            l_5c.f_0 = t63;
            arg_0x8 = (uint32_t)t61 + (uint32_t)t62;
            {
                l_48.f_0 = l_48.f_0;
                l_44.f_0 = 4u;
                l_40.f_0 = 1u;
                l_3c.f_0 = l_3c.f_0;
                l_38.f_0 = l_38.f_0;
                l_34.f_0 = l_34.f_0;
                l_30.f_0 = l_30.f_0;
                l_2c.f_0 = l_2c.f_0;
                pnx_callee_eax = (*out_eax);
                t64 = ((XI_AT(-96) SqScriptRead_ReadBlock(t63, 1u, t62, t60, ((void *)esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t65 = ((struct o_10285410_v525 *)edi)->f_34;
            arg_0x4 = t64;
            t66 = l_24.f_0;
            t65[(int32_t)((uint32_t)t66)] = (uintptr_t)(((unsigned char *)((struct o_10285410_v439 *)ebx) - XI_BY(8, 12)));
            t67 = ((struct o_10285410_v439 *)ebx)[-1].f_10;
            t68 = ((struct o_10285410_v525 *)edi)->f_38;
            ((uint32_t *)t68)[(int32_t)((uint32_t)t66)] = t67;
            l_24.f_0 = (uint32_t)((uint32_t)t66 + 1u);
            if (((int32_t)((uint32_t)t66 + 1u)) < ((int32_t)(*((uintptr_t *)ebp))))
            {
                ecx = *((uintptr_t *)ebp);
                edx = t68;
                ebx = (uintptr_t)((((struct o_10285410_v439 *)ebx) + (1)));
                loc_24 = (uint32_t)t66 + 1u;
                goto L_102855c9;
            }
            eax = (uint32_t)t66 + 1u;
            ecx = *((uintptr_t *)ebp);
            loc_24 = (uint32_t)t66 + 1u;
        E_1028566a:;
        }
    }
E_102856a5:;
    l_38.f_0 = 0xd6u;
    l_3c.f_0 = (uintptr_t)(&g_103b7b90);
    t77 = (uint32_t)(*((uintptr_t *)ebp)) << 2u;
    l_40.f_0 = t77;
    l_44.f_0 = 1u;
    *out_eax = eax;
    {
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = loc_24;
        pnx_callee_eax = (*out_eax);
        t78 = (XI_AT(-72) sqMemPoolAlloc(0u, 0xd6u, 1u, t77, (uintptr_t)(&g_103b7b90), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    l_48.f_0 = esi;
    t79 = arg_0x4;
    l_4c.f_0 = t79;
    l_50.f_0 = *((uintptr_t *)ebp);
    l_54.f_0 = 4u;
    l_58.f_0 = t78;
    t80 = *((uintptr_t *)ebp);
    ((struct o_10285410_v571 *)edi)->f_4c = t78;
    *out_ecx = t79;
    *out_edx = t80;
    {
        l_44.f_0 = 1u;
        l_40.f_0 = l_40.f_0;
        l_3c.f_0 = (uintptr_t)(&g_103b7b90);
        l_38.f_0 = 0xd6u;
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = l_28.f_0;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-92) SqScriptRead_ReadBlock(t78, 4u, t80, t79, (void *)esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t81 = (*out_ecx);
    t82 = (*out_edx);
    l_5c.f_0 = 0xddu;
    l_60.f_0 = (uintptr_t)(&g_103b7b80);
    l_64.f_0 = *((uintptr_t *)ebp);
    l_68.f_0 = 1u;
    t83 = *((uintptr_t *)ebp);
    ((struct o_10285410_v571 *)edi)->f_54 = (uint8_t)0u;
    ((struct o_10285410_v571 *)edi)->f_55 = (uint8_t)0xffu;
    *out_eax = t83;
    *out_ecx = t81;
    *out_edx = t82;
    {
        l_58.f_0 = l_58.f_0;
        l_54.f_0 = 4u;
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        l_48.f_0 = l_48.f_0;
        pnx_callee_eax = (*out_eax);
        t84 = (XI_AT(-108) sqMemPoolAlloc(0u, 0xddu, 1u, t83, (uintptr_t)(&g_103b7b80), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t85 = (uint32_t)(*out_ecx);
    t86 = (uint32_t)(*out_edx);
    ((struct o_10285410_v571 *)edi)->f_50 = t84;
    if (((int32_t)(*((uintptr_t *)ebp))) <= 0)
    {
        goto L_10285710;
    }
    eax = *((uintptr_t *)ebp);
    ecx = t85;
    edx = t86;
    esi = 0u;
L_102856fe:;
E_102856fe:;
    l_38.f_0 = esi;
    l_3c.f_0 = edi;
    *out_ecx = ecx;
    *out_edx = edx;
    ((XI_AT(-64) SqmoPlaybackChannel_Update((struct o_10293020_0 *)edi, esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t87 = (*out_ecx);
    t88 = (*out_edx);
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)(*((uintptr_t *)ebp))))
    {
        eax = *((uintptr_t *)ebp);
        ecx = t87;
        edx = t88;
        esi = (uint32_t)esi + 1u;
        goto L_102856fe;
    }
L_10285710:;
E_10285710:;
    *out_ebx = l_28.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_34.f_0;
    *out_ebp = l_30.f_0;
    return ((struct o_1024d870_v269 *)edi);
}

#undef sq_debug_printf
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
#define sqmoBuildPlaybackChannel(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a11) sqmoBuildPlaybackChannel(((a0) == 0x1028543bu ? 1u : (a0) == 0x10285453u ? 2u : (a0) == 0x1028550bu ? 3u : (a0) == 0x1028551eu ? 4u : (a0) == 0x10285556u ? 5u : (a0) == 0x102855c6u ? 6u : (a0) == 0x102855c9u ? 7u : (a0) == 0x1028566au ? 8u : (a0) == 0x1028566cu ? 9u : (a0) == 0x102856a5u ? 10u : (a0) == 0x102856feu ? 11u : (a0) == 0x10285710u ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10002760_0 *)(uintptr_t)(a7), (struct o_10285410_8 *)(uintptr_t)(a8), (struct o_10285410_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
