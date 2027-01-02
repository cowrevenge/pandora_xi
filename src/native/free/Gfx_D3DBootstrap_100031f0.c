/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100031f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Gfx_D3DBootstrap_100031f0.h"
#include "Allocator_Generic_10311bfb.h"
#include "Gfx_TryCreateDeviceForMode_100033c0.h"

uint32_t Gfx_D3DBootstrap(uint32_t pnx_entry, struct o_100031f0_1 *self, uintptr_t arg4, uintptr_t arg5, struct o_100031f0_4 *arg6, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, struct o_100031f0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    uintptr_t l_10;
    uint32_t l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    struct o_10002f20_4 *t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_100031f0_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    struct o_100031f0_v229 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1000320d;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_10003220;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10003237;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_10003247;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10003264;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10003270;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10003278;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10003280;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10003289;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1000328e;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10003292;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1000329c;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100032a2;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100032a5;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100032a9;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100032ae;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100032b6;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100032ba;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100032c5;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100032dc;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_100032e8;
        case 22:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            loc_20 = l_20.f_0;
            goto E_100032fc;
        case 23:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            loc_20 = l_20.f_0;
            goto E_1000331f;
        case 24:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_10003342;
        case 25:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            loc_20 = l_20.f_0;
            goto E_1000334d;
        case 26:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            loc_20 = l_20.f_0;
            goto E_10003370;
        case 27:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_10003393;
        case 28:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_1000339a;
        case 29:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_100033a7;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_20.f_0 = 0xdcu;
    *out_edx = in_edx;
    t1 = (struct o_10002f20_4 *)XI_CALL_AT(-28, (uintptr_t)c_102d2620, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0xdcu);
    t2 = (*out_edx);
    self->f_4 = (uintptr_t)t1;
    if (t1 == 0)
    {
        edx = t2;
        ebp = (uint32_t)in_ebp;
        loc_14 = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_10003393;
    }
    eax = (uintptr_t)t1;
    edx = t2;
E_1000320d:;
    l_20.f_0 = 0u;
    l_24.f_0 = (uintptr_t)((struct o_100031f0_v206 *)eax);
    *out_eax = (uintptr_t)((struct o_100031f0_v206 *)eax);
    *out_edx = edx;
    t3 = ((struct o_100031f0_v206 *)eax)->f_0;
    t4 = XI_CALL_AT(-28, (uintptr_t)t3->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 2u, (uintptr_t)((struct o_100031f0_v206 *)eax), (uintptr_t)0u);
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    self->f_40 = t4;
    if (t4 == 0)
    {
        edx = t6;
        ebp = (uint32_t)in_ebp;
        loc_14 = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_10003393;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_10003220:;
    l_20.f_0 = (uint32_t)((uint32_t)eax << 4u);
    *out_eax = (uint32_t)eax << 4u;
    {
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = edx;
        t7 = ((struct o_100031f0_v229 *)(XI_AT(-36) Allocator_Generic(XI_ROOM((uint32_t)eax << 4u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t8 = (*out_edx);
    self->f_44 = t7;
    if (t7 == 0)
    {
        edx = t8;
        ebp = (uint32_t)in_ebp;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        goto L_10003393;
    }
E_10003237:;
    l_20.f_0 = in_ebp;
    if (self->f_40 == 0)
    {
        edi = 0u;
        loc_20 = in_ebp;
        goto L_100032e8;
    }
    ebp = 0u;
    edi = 0u;
    loc_20 = in_ebp;
L_10003247:;
E_10003247:;
    l_24.f_0 = (uintptr_t)(&l_10);
    l_28.f_0 = ebp;
    l_2c.f_0 = 0u;
    t9 = self->f_4;
    l_30.f_0 = t9;
    XI_CALL_AT(-32, (uintptr_t)((struct o_100031f0_v206 *)self->f_4)->f_0->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_10), (uintptr_t)0u, 4u, (uintptr_t)t9, (uintptr_t)0u, (uintptr_t)ebp, (uintptr_t)(&l_10));
    if ((uint32_t)l_10 >= 0x280u)
    {
        edx = l_10;
    E_10003264:;
        if (l_c >= 0x1e0u)
        {
            ebx = l_c;
        E_10003270:;
            if ((uint32_t)edx <= 0x800u)
            {
            E_10003278:;
                if (ebx <= 0x800u)
                {
                E_10003280:;
                    if (l_4.f_0 == 0x16u)
                    {
                        goto L_1000328e;
                    }
                    eax = l_4.f_0;
                E_10003289:;
                    if (eax != 0x15u)
                    {
                        goto L_100032dc;
                    }
                L_1000328e:;
                E_1000328e:;
                    if (edi != 0)
                    {
                        goto L_1000329c;
                    }
                E_10003292:;
                    eax = (uintptr_t)self->f_44;
                    edi = 1u;
                L_100032c5:;
                E_100032c5:;
                    ((struct o_100031f0_v244 *)eax)->f_0 = edx;
                    t10 = l_c;
                    ((struct o_100031f0_v244 *)eax)->f_4 = t10;
                    t11 = l_8.f_0;
                    ((struct o_100031f0_v244 *)eax)->f_8 = t11;
                    t12 = l_4.f_0;
                    ((struct o_100031f0_v244 *)eax)->f_c = t12;
                }
            }
        }
    }
L_100032dc:;
E_100032dc:;
    if ((((uint32_t)ebp) + 1u) < (uint32_t)self->f_40)
    {
        ebp = ((uint32_t)ebp) + 1u;
        loc_20 = l_20.f_0;
        goto L_10003247;
    }
    loc_20 = l_20.f_0;
L_100032e8:;
E_100032e8:;
    self->f_40 = edi;
    if (g_10456a80 == 1u)
    {
        ebp = loc_20;
        goto L_1000334d;
    }
    ebp = loc_20;
E_100032fc:;
    l_20.f_0 = 0u;
    l_24.f_0 = (uintptr_t)arg6;
    l_28.f_0 = arg5;
    l_2c.f_0 = (uint32_t)arg4;
    l_30.f_0 = arg3;
    l_34.f_0 = arg2;
    l_38.f_0 = arg1;
    *out_eax = arg3;
    t13 = (XI_AT(-60) Gfx_TryCreateDeviceForMode((struct o_100033c0_0 *)self, arg4, arg5, arg6, arg1, arg2, arg3, (uint32_t)(*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((uint8_t)t13) != 0u)
    {
        eax = t13;
        goto L_10003342;
    }
E_1000331f:;
    l_20.f_0 = 1u;
    l_24.f_0 = (uintptr_t)arg6;
    l_28.f_0 = arg5;
    l_2c.f_0 = (uint32_t)arg4;
    l_30.f_0 = arg3;
    l_34.f_0 = arg2;
    l_38.f_0 = arg1;
    *out_eax = arg1;
    *out_edx = arg2;
    t14 = (XI_AT(-60) Gfx_TryCreateDeviceForMode((struct o_100033c0_0 *)self, arg4, arg5, arg6, arg1, arg2, arg3, (uint32_t)(*out_ebx), (*out_edi), (*out_esi), 1u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t15 = (*out_edx);
    if (((uint8_t)t14) == 0u)
    {
        edx = t15;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        goto L_10003393;
    }
    eax = t14;
L_10003342:;
E_10003342:;
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1000329c:;
E_1000329c:;
    if (edi == 0)
    {
        ecx = 0u;
    }
    else
    {
    E_100032a2:;
        eax = (uintptr_t)self->f_44;
        ecx = 0u;
    L_100032a5:;
    E_100032a5:;
        if (((struct o_100031f0_v309 *)eax)->f_0 != edx)
        {
            goto L_100032ae;
        }
    E_100032a9:;
        if (((struct o_100031f0_v311 *)eax)->a_0[0].f_4 == ebx)
        {
            goto L_100032b6;
        }
    L_100032ae:;
    E_100032ae:;
        if ((ecx + 1u) < (uint32_t)edi)
        {
            eax = (uint32_t)eax + 0x10u;
            ecx = ecx + 1u;
            goto L_100032a5;
        }
        ecx = ecx + 1u;
    }
L_100032b6:;
E_100032b6:;
    if (ecx != edi)
    {
        goto L_100032dc;
    }
E_100032ba:;
    eax = (uintptr_t)(((unsigned char *)(self->f_44) + ((int32_t)((uint32_t)edi)) * XI_BY(16, 24)));
    edi = (uint32_t)edi + 1u;
    goto L_100032c5;
L_1000334d:;
E_1000334d:;
    l_20.f_0 = 1u;
    l_24.f_0 = (uintptr_t)arg6;
    l_28.f_0 = arg5;
    l_2c.f_0 = (uint32_t)arg4;
    l_30.f_0 = arg3;
    l_34.f_0 = arg2;
    l_38.f_0 = arg1;
    *out_eax = arg2;
    t16 = (XI_AT(-60) Gfx_TryCreateDeviceForMode((struct o_100033c0_0 *)self, arg4, arg5, arg6, arg1, arg2, arg3, (uint32_t)(*out_ebx), (*out_edi), (*out_esi), 1u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((uint8_t)t16) != 0u)
    {
        eax = t16;
        goto L_10003342;
    }
E_10003370:;
    l_20.f_0 = 0u;
    l_24.f_0 = (uintptr_t)arg6;
    l_28.f_0 = arg5;
    l_2c.f_0 = (uint32_t)arg4;
    l_30.f_0 = arg3;
    l_34.f_0 = arg2;
    l_38.f_0 = arg1;
    *out_eax = arg3;
    *out_edx = arg1;
    t17 = (XI_AT(-60) Gfx_TryCreateDeviceForMode((struct o_100033c0_0 *)self, arg4, arg5, arg6, arg1, arg2, arg3, (uint32_t)(*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t18 = (*out_edx);
    if (((uint8_t)t17) != 0u)
    {
        eax = t17;
        goto L_10003342;
    }
    edx = t18;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
L_10003393:;
E_10003393:;
    if (self->f_4 == 0)
    {
        eax = self->f_4;
    }
    else
    {
        eax = self->f_4;
    E_1000339a:;
        l_20.f_0 = (uintptr_t)((struct o_100031f0_v206 *)eax);
        *out_eax = (uintptr_t)((struct o_100031f0_v206 *)eax);
        t19 = XI_CALL_AT(-28, (uintptr_t)((struct o_100031f0_v206 *)eax)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100031f0_v206 *)eax)->f_0, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100031f0_v206 *)eax));
        self->f_4 = 0u;
        eax = t19;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
    }
E_100033a7:;
    *out_ebx = loc_14;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = ebp;
    return (uint32_t)eax & 0xffffff00u;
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
#undef l_34
#undef l_38
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_D3DBootstrap(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a17) Gfx_D3DBootstrap(((a0) == 0x1000320du ? 1u : (a0) == 0x10003220u ? 2u : (a0) == 0x10003237u ? 3u : (a0) == 0x10003247u ? 4u : (a0) == 0x10003264u ? 5u : (a0) == 0x10003270u ? 6u : (a0) == 0x10003278u ? 7u : (a0) == 0x10003280u ? 8u : (a0) == 0x10003289u ? 9u : (a0) == 0x1000328eu ? 10u : (a0) == 0x10003292u ? 11u : (a0) == 0x1000329cu ? 12u : (a0) == 0x100032a2u ? 13u : (a0) == 0x100032a5u ? 14u : (a0) == 0x100032a9u ? 15u : (a0) == 0x100032aeu ? 16u : (a0) == 0x100032b6u ? 17u : (a0) == 0x100032bau ? 18u : (a0) == 0x100032c5u ? 19u : (a0) == 0x100032dcu ? 20u : (a0) == 0x100032e8u ? 21u : (a0) == 0x100032fcu ? 22u : (a0) == 0x1000331fu ? 23u : (a0) == 0x10003342u ? 24u : (a0) == 0x1000334du ? 25u : (a0) == 0x10003370u ? 26u : (a0) == 0x10003393u ? 27u : (a0) == 0x1000339au ? 28u : (a0) == 0x100033a7u ? 29u : 0u), (struct o_100031f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_100031f0_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (struct o_100031f0_1 *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
