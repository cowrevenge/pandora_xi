/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10293bc0 */
#define XI_TYPED
#include "sqmoChannelReadSQO_in_file_sqmoPlaybackChannel_10293bc0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "game_in_file_sqmoPlaybackChannel_10293e60.h"
#include "game_in_file_sqmoPlaybackChannel_c_10293ed0.h"
#include "sqIOReadItems_10292420.h"
#include "sqmoPlaybackChannelLoad_10293d20.h"

uintptr_t sqmoChannelReadSQO_in_file_sqmoPlaybackChannel(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t t1;
    uint32_t t10;
    void *t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    void *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t *t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    struct o_10293bc0_v162 *t8;
    void *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_10293bda;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_10293bdd;
        case 3:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_10293bea;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            loc_10 = l_10.f_0;
            goto E_10293c12;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            goto E_10293c13;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10293c41;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10293c48;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10293c4d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10293c54;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10293c59;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10293c60;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10293c6a;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10293c6f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_10293ccd;
        case 15:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_10293cde;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            loc_10 = l_10.f_0;
            goto E_10293d0e;
        default:
            break;
    }
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_edi;
    l_c.f_0 = arg1;
    l_10.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (XI_AT(-20) sqmoPlaybackChannelLoad(0u, ((void *)(*out_ecx)), (uintptr_t)(&arg_at_4), (*out_eax), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10001520_v178 *)(*out_ebx), (*out_edi), (struct o_10293bc0_v107 *)(*out_esi), arg1, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        ecx = t2;
        edx = t3;
        ebx = t1;
        goto L_10293bdd;
    }
    eax = t1;
E_10293bda:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = (uint32_t)in_ebp;
    return eax;
L_10293bdd:;
E_10293bdd:;
    l_c.f_0 = in_ebp;
    if (arg1 == 0)
    {
        goto L_10293cde;
    }
E_10293bea:;
    l_10.f_0 = 0x5aeu;
    l_14.f_0 = (uintptr_t)(&g_103bb254);
    l_18.f_0 = 4u;
    t4 = ((struct o_10293bc0_v126 *)ebx)->f_1c;
    l_1c.f_0 = t4;
    *out_eax = arg1;
    *out_ecx = t4;
    *out_edx = edx;
    {
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t5 = ((XI_AT(-32) SqMem_AllocZeroed(t4, 4u, (uintptr_t)(&g_103bb254), 0x5aeu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    ((struct o_10293bc0_v126 *)ebx)->f_34 = t5;
    if (((int32_t)((struct o_10293bc0_v126 *)ebx)->f_1c) <= 0)
    {
        eax = ((struct o_10293bc0_v126 *)ebx)->f_1c;
        ecx = t6;
        edx = t7;
        goto L_10293d0e;
    }
    eax = ((struct o_10293bc0_v126 *)ebx)->f_1c;
    ecx = t6;
    edx = t7;
E_10293c12:;
    l_10.f_0 = in_esi;
    ebp = 0u;
    loc_10 = in_esi;
L_10293c13:;
E_10293c13:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t8 = ((XI_AT(-20) game_in_file_sqmoPlaybackChannel_c(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10293bc0_v162 *)pnx_callee_eax));
    }
    t9 = ((void *)(*out_ecx));
    t10 = (uint32_t)(*out_edx);
    l_14.f_0 = arg1;
    l_18.f_0 = 1u;
    l_1c.f_0 = 4u;
    l_20.f_0 = (uintptr_t)(&t8->a_4[1]);
    *out_ecx = (uintptr_t)t9;
    *out_edx = t10;
    (XI_AT(-36) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)arg1, (uintptr_t)(&t8->a_4[1]), 4u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t11 = ((void *)(*out_ecx));
    t12 = (*out_edx);
    l_24.f_0 = arg1;
    l_28.f_0 = 1u;
    l_2c.f_0 = 4u;
    l_30.f_0 = (uintptr_t)(&t8->f_c);
    *out_ecx = (uintptr_t)t11;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = 4u;
        l_18.f_0 = 1u;
        l_14.f_0 = arg1;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        (XI_AT(-52) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)arg1, (uintptr_t)(&t8->f_c), 4u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t13 = (*out_ecx);
    if (t8->f_c != 2u)
    {
        eax = t8->f_c;
        ecx = t13;
        esi = (uintptr_t)t8;
    E_10293c48:;
        if (eax != 4u)
        {
        E_10293c54:;
            if (eax != 8u)
            {
            E_10293c60:;
                if (eax == 0x10u)
                {
                    eax = (uintptr_t)c_102935e0;
                }
                else
                {
                E_10293c6a:;
                    eax = (uintptr_t)c_102934d0;
                }
            }
            else
            {
            E_10293c59:;
                eax = (uintptr_t)c_102935b0;
            }
        }
        else
        {
        E_10293c4d:;
            eax = (uintptr_t)c_10293560;
        }
    }
    else
    {
        ecx = t13;
        esi = (uintptr_t)t8;
    E_10293c41:;
        eax = (uintptr_t)c_102934e0;
    }
E_10293c6f:;
    l_14.f_0 = arg1;
    l_18.f_0 = 1u;
    l_1c.f_0 = 4u;
    l_20.f_0 = (uintptr_t)(&((struct o_10293bc0_v204 *)esi)->p_10);
    ((struct o_10293bc0_v204 *)esi)->f_14 = eax;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uintptr_t)(&((struct o_10293bc0_v204 *)esi)->p_10);
    t14 = (uint32_t)(XI_AT(-36) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)arg1, (uintptr_t)(&((struct o_10293bc0_v204 *)esi)->p_10), 4u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t15 = ((void *)(*out_ecx));
    t16 = (*out_edx);
    l_24.f_0 = arg1;
    l_28.f_0 = 1u;
    l_2c.f_0 = 4u;
    l_30.f_0 = (uintptr_t)((struct o_10293bc0_v204 *)esi);
    *out_ecx = (uintptr_t)t15;
    *out_edx = t16;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = 4u;
        l_18.f_0 = 1u;
        l_14.f_0 = arg1;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        (XI_AT(-52) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)arg1, (uintptr_t)((struct o_10293bc0_v204 *)esi), 4u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    l_34.f_0 = 0x5bbu;
    l_38.f_0 = (uintptr_t)(&g_103bb254);
    l_3c.f_0 = 1u;
    t19 = ((struct o_10293bc0_v204 *)esi)->f_8;
    l_40.f_0 = t19;
    *out_eax = t19;
    *out_edx = t18;
    {
        l_30.f_0 = l_30.f_0;
        pnx_callee_eax = (*out_eax);
        t20 = ((XI_AT(-68) SqMem_AllocZeroed(t19, 1u, (uintptr_t)(&g_103bb254), 0x5bbu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t21 = (uint32_t)(*out_edx);
    l_44.f_0 = arg1;
    t22 = ((struct o_10293bc0_v204 *)esi)->f_8;
    l_48.f_0 = t22;
    l_4c.f_0 = 1u;
    l_50.f_0 = t20;
    ((struct o_10293bc0_v204 *)esi)->f_4 = t20;
    {
        l_40.f_0 = l_40.f_0;
        l_3c.f_0 = 1u;
        l_38.f_0 = (uintptr_t)(&g_103bb254);
        l_34.f_0 = 0x5bbu;
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = 4u;
        l_28.f_0 = 1u;
        (XI_AT(-84) sqIOReadItems((void *)((struct o_103bb254 *)(*out_ecx)), (struct o_100496f0_v2939 *)arg1, t20, 1u, t22, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t23 = ((struct o_10293bc0_v268 *)ebx)->f_34;
    t23[(int32_t)((uint32_t)ebp)] = (uintptr_t)((struct o_10293bc0_v204 *)esi);
    t24 = ((struct o_10293bc0_v204 *)esi)->f_0;
    ((struct o_10293bc0_v268 *)ebx)->f_38[(int32_t)((uint32_t)ebp)] = t24;
    if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)((struct o_10293bc0_v268 *)ebx)->f_1c))
    {
        eax = ((struct o_10293bc0_v268 *)ebx)->f_1c;
        ecx = t24;
        edx = (uintptr_t)t23;
        ebp = (uint32_t)ebp + 1u;
        loc_10 = l_10.f_0;
        goto L_10293c13;
    }
    eax = ((struct o_10293bc0_v268 *)ebx)->f_1c;
    ecx = t24;
    edx = (uintptr_t)t23;
E_10293ccd:;
    t25 = l_10.f_0;
    l_10.f_0 = arg1;
    l_14.f_0 = (uintptr_t)((struct o_10293bc0_v286 *)ebx);
    {
        l_c.f_0 = l_c.f_0;
        (XI_AT(-24) game_in_file_sqmoPlaybackChannel((struct o_10293e60_0 *)((struct o_10293bc0_v286 *)ebx), (void *)arg1, (*out_eax), (*out_edi), out_ecx, out_edx));
    }
    *out_ebx = l_4.f_0;
    *out_esi = t25;
    *out_edi = l_8.f_0;
    *out_ebp = l_c.f_0;
    return (uintptr_t)((struct o_10293bc0_v286 *)ebx);
L_10293cde:;
E_10293cde:;
    l_10.f_0 = 0x5c5u;
    l_14.f_0 = (uintptr_t)(&g_103bb254);
    l_18.f_0 = 4u;
    t26 = ((struct o_10293bc0_v295 *)ebx)->f_1c * ((struct o_10293bc0_v295 *)ebx)->f_24;
    l_1c.f_0 = t26;
    *out_eax = arg1;
    *out_edx = t26;
    {
        l_c.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t27 = ((XI_AT(-32) SqMem_AllocZeroed(t26, 4u, (uintptr_t)(&g_103bb254), 0x5c5u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t28 = (uint32_t)(*out_edx);
    l_20.f_0 = arg1;
    t29 = ((struct o_10293bc0_v295 *)ebx)->f_1c * ((struct o_10293bc0_v295 *)ebx)->f_24;
    l_24.f_0 = t29;
    l_28.f_0 = 4u;
    l_2c.f_0 = t27;
    ((struct o_10293bc0_v295 *)ebx)->f_2c = t27;
    *out_ecx = t29;
    *out_edx = t28;
    {
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = 4u;
        l_14.f_0 = (uintptr_t)(&g_103bb254);
        l_10.f_0 = 0x5c5u;
        l_c.f_0 = in_ebp;
        l_8.f_0 = in_edi;
        l_4.f_0 = in_ebx;
        t30 = (XI_AT(-48) sqIOReadItems((void *)(*out_ecx), (struct o_100496f0_v2939 *)arg1, t27, 4u, t29, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t31 = (*out_ecx);
    t32 = (*out_edx);
    eax = t30;
    ecx = t31;
    edx = t32;
L_10293d0e:;
E_10293d0e:;
    l_10.f_0 = arg1;
    l_14.f_0 = (uintptr_t)((struct o_10293bc0_v286 *)ebx);
    {
        l_c.f_0 = l_c.f_0;
        (XI_AT(-24) game_in_file_sqmoPlaybackChannel((struct o_10293e60_0 *)((struct o_10293bc0_v286 *)ebx), (void *)arg1, (*out_eax), (*out_edi), out_ecx, out_edx));
    }
    *out_ebx = l_4.f_0;
    *out_esi = in_esi;
    *out_edi = l_8.f_0;
    *out_ebp = l_c.f_0;
    return (uintptr_t)((struct o_10293bc0_v286 *)ebx);
}

#undef arg_at_4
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
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoChannelReadSQO_in_file_sqmoPlaybackChannel(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) sqmoChannelReadSQO_in_file_sqmoPlaybackChannel(((a0) == 0x10293bdau ? 1u : (a0) == 0x10293bddu ? 2u : (a0) == 0x10293beau ? 3u : (a0) == 0x10293c12u ? 4u : (a0) == 0x10293c13u ? 5u : (a0) == 0x10293c41u ? 6u : (a0) == 0x10293c48u ? 7u : (a0) == 0x10293c4du ? 8u : (a0) == 0x10293c54u ? 9u : (a0) == 0x10293c59u ? 10u : (a0) == 0x10293c60u ? 11u : (a0) == 0x10293c6au ? 12u : (a0) == 0x10293c6fu ? 13u : (a0) == 0x10293ccdu ? 14u : (a0) == 0x10293cdeu ? 15u : (a0) == 0x10293d0eu ? 16u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
