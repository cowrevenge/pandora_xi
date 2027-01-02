/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269320 */
#define XI_TYPED
#include "CCmdQueue_Insert_10269320.h"
#include "CBaseList_AddHead_10269f10.h"
#include "CBaseList_AddTailI_10269cb0.h"
#include "CBaseList_GetI_10269bb0.h"
#include "CBaseList_GetNextI_10269b90.h"
#include "CCmdQueue_SetTimeAdvise_10269570.h"

uint32_t CCmdQueue_Insert(uint32_t pnx_entry, struct o_10269320_1 *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uint32_t in_of, uint32_t in_sf, struct o_10269320_9 *machine_edi, struct o_10269320_1 *machine_esi, struct o_10269320_12 *arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_24 (*(struct o_10269b20_v4 **)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10269320_v204 **)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10269b20_v4 *l_24;
    struct o_10269320_v204 *l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct x_YmMcb l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t al_m1c;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    struct o_10269320_v204 *t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    struct o_10269320_12 *t3;
    uint32_t t4;
    struct o_10269320_v165 *t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    void *sp1 = (void *)(&l_8);
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10269320_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            of = in_of;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_10269354;
        case 2:
            eax = (uintptr_t)((struct o_10269320_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            of = in_of;
            goto E_10269369;
        case 3:
            eax = (uintptr_t)((struct o_10269320_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            of = in_of;
            goto E_10269370;
        case 4:
            eax = (uintptr_t)((struct o_10269320_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            of = in_of;
            goto E_10269375;
        case 5:
            eax = (uintptr_t)((struct o_10269320_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            of = in_of;
            goto E_10269378;
        case 6:
            eax = (uintptr_t)((struct o_10269320_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            of = in_of;
            al_m1c = (uintptr_t)l_24;
            goto E_10269382;
        case 7:
            eax = (uintptr_t)((struct o_10269320_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            of = in_of;
            goto E_1026938a;
        case 8:
            eax = (uintptr_t)((struct o_10269320_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            of = in_of;
            goto E_10269394;
        case 9:
            eax = (uintptr_t)((struct o_10269320_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            of = in_of;
            goto E_10269396;
        case 10:
            eax = (uintptr_t)((struct o_10269320_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            of = in_of;
            goto E_102693a0;
        case 11:
            eax = (uintptr_t)((struct o_10269320_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            of = in_of;
            goto E_102693ac;
        case 12:
            eax = (uintptr_t)((struct o_10269320_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            of = in_of;
            goto E_102693b4;
        case 13:
            eax = (uintptr_t)((struct o_10269320_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            of = in_of;
            goto E_102693bc;
        case 14:
            eax = (uintptr_t)((struct o_10269320_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            of = in_of;
            goto E_102693be;
        case 15:
            eax = (uintptr_t)((struct o_10269320_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            of = in_of;
            al_m1c = (uintptr_t)l_24;
            goto E_102693c6;
        case 16:
            eax = (uintptr_t)((struct o_10269320_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            of = in_of;
            goto E_102693ce;
        case 17:
            eax = (uintptr_t)((struct o_10269320_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            of = in_of;
            goto E_102693d0;
        case 18:
            eax = (uintptr_t)((struct o_10269320_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            of = in_of;
            goto E_102693d9;
        case 19:
            eax = (uintptr_t)((struct o_10269320_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            of = in_of;
            goto E_102693e2;
        case 20:
            eax = (uintptr_t)((struct o_10269320_13 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            sf = in_sf;
            of = in_of;
            goto E_102693ed;
        default:
            break;
    }
E_10269320:;
    l_4.f_0 = in_ebp;
    l_c.f_0 = 0xffffffffu;
    l_10.f_0 = (uintptr_t)c_10327ff8;
    l_14.f_0 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_14);
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    l_20 = (struct o_10269320_v204 *)self;
    l_34.f_0 = (uintptr_t)(&self->a_8[0]);
    l_1c.f_0 = (uintptr_t)(&self->a_8[0]);
    *out_edx = in_edx;
    XI_CALL_AT(-48, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&self->a_8[0]));
    t1 = (uint32_t)(*out_edx);
    edx = t1;
E_10269354:;
    l_c.f_0 = 0u;
    t2 = (uintptr_t)(&arg_0x4->f_c);
    l_34.f_0 = t2;
    *out_edx = (uint32_t)edx;
    t3 = arg_0x4;
    XI_CALL_AT(-48, (uintptr_t)t3->f_c->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t3->f_c, (uintptr_t)t2);
    t4 = (uint32_t)(*out_edx);
    edx = t4;
    edi = (uintptr_t)t3;
E_10269369:;
    if (((struct o_10269320_v155 *)edi)->f_30 == 0u)
    {
    E_10269375:;
        esi = (uintptr_t)(&self->f_20);
    }
    else
    {
    E_10269370:;
        esi = (uintptr_t)(&self->f_38);
    }
E_10269378:;
    l_24 = *((struct o_10269b20_v4 **)esi);
    if ((*((struct o_10269b20_v4 **)esi)) == 0)
    {
        eax = (uintptr_t)(*((struct o_10269b20_v4 **)esi));
        goto L_102693c6;
    }
    eax = (uintptr_t)(*((struct o_10269b20_v4 **)esi));
    al_m1c = (uintptr_t)(*((struct o_10269b20_v4 **)esi));
L_10269382:;
E_10269382:;
    l_34.f_0 = (uintptr_t)((struct o_10269320_v161 *)eax);
    *out_eax = (uintptr_t)((struct o_10269320_v161 *)eax);
    t5 = (CBaseList_GetI((struct o_10269bb0_0 *)((struct o_10269320_v161 *)eax), out_eax), ((struct o_10269320_v165 *)(*out_eax)));
    eax = (uintptr_t)t5;
E_1026938a:;
    if (((int32_t)((struct o_10269320_v167 *)eax)->f_1c) > ((int32_t)((struct o_10269320_v168 *)edi)->f_1c))
    {
        edx = ((struct o_10269320_v167 *)eax)->f_1c;
        goto L_102693be;
    }
    edx = ((struct o_10269320_v167 *)eax)->f_1c;
    sf = ((int32_t)(((struct o_10269320_v167 *)eax)->f_1c - ((struct o_10269320_v168 *)edi)->f_1c)) < 0;
    of = ((((struct o_10269320_v167 *)eax)->f_1c ^ ((struct o_10269320_v168 *)edi)->f_1c) & (((struct o_10269320_v167 *)eax)->f_1c ^ (((struct o_10269320_v167 *)eax)->f_1c - ((struct o_10269320_v168 *)edi)->f_1c))) >> 0x1fu;
E_10269394:;
    if (sf != of)
    {
        goto L_102693a0;
    }
E_10269396:;
    if ((uint32_t)((struct o_10269320_v180 *)eax)->f_18 > (uint32_t)((struct o_10269320_v168 *)edi)->f_18)
    {
        goto L_102693be;
    }
    eax = ((struct o_10269320_v180 *)eax)->f_18;
L_102693a0:;
E_102693a0:;
    l_34.f_0 = (uintptr_t)(&l_24);
    *out_edx = (uint32_t)edx;
    (CBaseList_GetNextI(&l_24, out_eax), 0u);
    t6 = (uint32_t)(*out_edx);
    edx = t6;
E_102693ac:;
    if (l_24 != 0)
    {
        eax = (uintptr_t)l_24;
        al_m1c = (uintptr_t)l_24;
        goto L_10269382;
    }
    eax = (uintptr_t)l_24;
E_102693b4:;
    l_34.f_0 = edi;
    *out_eax = (uintptr_t)((struct o_10261e70_v38 *)eax);
    *out_edx = edx;
    t7 = ((XI_AT(-56) CBaseList_AddTailI(0u, (struct o_10269cb0_1 *)((struct o_10269320_v190 *)esi), edi, edx, (uintptr_t)((struct o_10269320_v190 *)esi), (struct o_10269cb0_1 *)((struct o_10269320_v190 *)esi), out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t8 = (uint32_t)(*out_edx);
    eax = t7;
    edx = t8;
E_102693bc:;
L_102693d9:;
E_102693d9:;
    *out_eax = eax;
    t13 = l_20;
    t14 = (XI_AT(-52) CCmdQueue_SetTimeAdvise((struct o_10269570_0 *)t13, edx, out_ecx, out_edx));
    t15 = (*out_ecx);
    eax = t14;
    ecx = t15;
E_102693e2:;
    t16 = l_1c.f_0;
    l_34.f_0 = t16;
    *out_edx = t16;
    XI_CALL_AT(-48, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t16);
    t17 = (*out_edx);
    edx = t17;
E_102693ed:;
    t18 = l_14.f_0;
    t19 = l_30.f_0;
    in_fs_base->f_0 = t18;
    *out_esi = l_2c.f_0;
    *out_edi = t19;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return 0u;
L_102693be:;
E_102693be:;
    if (l_24 != 0)
    {
        eax = (uintptr_t)l_24;
        goto L_102693d0;
    }
    eax = (uintptr_t)l_24;
L_102693c6:;
E_102693c6:;
    l_34.f_0 = edi;
    *out_eax = (uintptr_t)((struct o_10261e70_v38 *)eax);
    *out_edx = edx;
    t11 = ((XI_AT(-56) CBaseList_AddTailI(0u, (struct o_10269cb0_1 *)((struct o_10269320_v190 *)esi), edi, edx, (uintptr_t)((struct o_10269320_v190 *)esi), (struct o_10269cb0_1 *)((struct o_10269320_v190 *)esi), out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t12 = (uint32_t)(*out_edx);
    eax = t11;
    edx = t12;
E_102693ce:;
    goto L_102693d9;
L_102693d0:;
E_102693d0:;
    l_34.f_0 = (uintptr_t)((struct o_10269320_9 *)edi);
    l_38.f_0 = (uintptr_t)((struct o_10269320_v237 *)eax);
    *out_eax = (uintptr_t)((struct o_10269320_v237 *)eax);
    *out_edx = edx;
    t9 = ((XI_AT(-60) CBaseList_AddHead(0u, (struct o_10269e30_0 *)((struct o_10269320_v240 *)esi), (struct o_10269c30_v6 *)((struct o_10269320_v237 *)eax), ((struct o_10269320_9 *)edi), (uintptr_t)((struct o_10269320_9 *)edi), edx, (uintptr_t)((struct o_10269320_v240 *)esi), (struct o_10269e30_0 *)((struct o_10269320_v240 *)esi), out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    t10 = (uint32_t)(*out_edx);
    eax = t9;
    edx = t10;
    goto L_102693d9;
    return (uint32_t)eax;
}

#undef l_10
#undef l_14
#undef l_1c
#undef l_20
#undef l_24
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CCmdQueue_Insert(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) CCmdQueue_Insert(((a0) == 0x10269354u ? 1u : (a0) == 0x10269369u ? 2u : (a0) == 0x10269370u ? 3u : (a0) == 0x10269375u ? 4u : (a0) == 0x10269378u ? 5u : (a0) == 0x10269382u ? 6u : (a0) == 0x1026938au ? 7u : (a0) == 0x10269394u ? 8u : (a0) == 0x10269396u ? 9u : (a0) == 0x102693a0u ? 10u : (a0) == 0x102693acu ? 11u : (a0) == 0x102693b4u ? 12u : (a0) == 0x102693bcu ? 13u : (a0) == 0x102693beu ? 14u : (a0) == 0x102693c6u ? 15u : (a0) == 0x102693ceu ? 16u : (a0) == 0x102693d0u ? 17u : (a0) == 0x102693d9u ? 18u : (a0) == 0x102693e2u ? 19u : (a0) == 0x102693edu ? 20u : 0u), (struct o_10269320_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (struct o_10005a40_v6732 *)(uintptr_t)(a6), (a7), (a8), (struct o_10269320_9 *)(uintptr_t)(a9), (struct o_10269320_1 *)(uintptr_t)(a10), (struct o_10269320_12 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
