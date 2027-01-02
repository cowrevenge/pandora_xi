/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021e120 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Movie_global_state_virtual_call_large_routine_1021e120.h"

uint32_t Movie_global_state_virtual_call_large_routine(uint32_t pnx_entry, struct o_1021e120_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1021e120_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6162 **)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    uint32_t l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    uint32_t l_8;
    struct o_10005a40_v6162 *l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_1021e120_13 *t13;
    uintptr_t t14;
    struct o_10025860_0 **t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    struct o_10025860_0 **t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    struct o_1021e120_v183 *t6;
    uintptr_t t7;
    struct o_1021e120_13 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_1021e134;
        case 2:
            eax = (uintptr_t)((struct o_1021e120_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            goto E_1021e16a;
        case 3:
            eax = (uintptr_t)((struct o_1021e120_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1021e17d;
        case 4:
            eax = (uintptr_t)((struct o_1021e120_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_10 = l_10.f_0;
            *out_ebp = l_20.f_0;
            *out_edi = l_24.f_0;
            goto E_1021e197;
        case 5:
            eax = (uintptr_t)((struct o_1021e120_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_10 = l_10.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            goto E_1021e1a9;
        case 6:
            eax = (uintptr_t)((struct o_1021e120_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            goto E_1021e1b3;
        case 7:
            eax = (uintptr_t)((struct o_1021e120_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            goto E_1021e1bd;
        case 8:
            eax = (uintptr_t)((struct o_1021e120_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            goto E_1021e1ee;
        case 9:
            eax = (uintptr_t)((struct o_1021e120_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            goto E_1021e213;
        case 10:
            eax = (uintptr_t)((struct o_1021e120_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            *out_ebp = l_20.f_0;
            *out_edi = l_24.f_0;
            goto E_1021e215;
        case 11:
            eax = (uintptr_t)((struct o_1021e120_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            goto E_1021e219;
        case 12:
            eax = (uintptr_t)((struct o_1021e120_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            goto E_1021e226;
        case 13:
            eax = (uintptr_t)((struct o_1021e120_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_10 = l_10.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            goto E_1021e23c;
        case 14:
            eax = (uintptr_t)((struct o_1021e120_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            goto E_1021e242;
        case 15:
            eax = (uintptr_t)((struct o_1021e120_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            goto E_1021e24e;
        case 16:
            eax = (uintptr_t)((struct o_1021e120_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            goto E_1021e296;
        case 17:
            eax = (uintptr_t)((struct o_1021e120_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_24.f_0;
            goto E_1021e2bf;
        case 18:
            eax = (uintptr_t)((struct o_1021e120_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            goto E_1021e2db;
        case 19:
            eax = (uintptr_t)((struct o_1021e120_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1021e2ee;
        case 20:
            eax = (uintptr_t)((struct o_1021e120_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1021e302;
        case 21:
            eax = (uintptr_t)((struct o_1021e120_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            goto E_1021e30c;
        case 22:
            eax = (uintptr_t)((struct o_1021e120_13 *)(*out_eax));
            ecx = (uintptr_t)((struct o_10005a40_v6162 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            loc_18 = l_18.f_0;
            goto E_1021e313;
        default:
            break;
    }
    l_18.f_0 = in_esi;
    if (g_10666e80.f_0_1 == 1u)
    {
        edx = in_edx;
        loc_18 = in_esi;
        goto L_1021e313;
    }
E_1021e134:;
    g_10666e80.f_0_1 = (uint8_t)1u;
    l_1c.f_0 = (uintptr_t)(&arg_at_4);
    t1 = (uintptr_t)((struct o_1021e120_12 *)arg_0x4);
    l_20.f_0 = t1;
    XI_CALL_AT(-24, (uintptr_t)((struct o_1021e120_12 *)arg_0x4)->f_0->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1021e120_12 *)arg_0x4)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)(&arg_at_4));
    l_1c.f_0 = 0u;
    l_20.f_0 = 0u;
    l_24.f_0 = (uintptr_t)(&l_8);
    l_28.f_0 = 0u;
    t2 = self->a_174[(int32_t)(self->f_170)].f_0;
    l_2c.f_0 = (uintptr_t)t2;
    *out_eax = (uintptr_t)t2;
    *out_edx = (uintptr_t)(&l_8);
    t3 = XI_CALL_AT(-24, (uintptr_t)(*t2)->f_40, 0x12u, (uintptr_t)0u, (uintptr_t)(*t2), (uintptr_t)0u, 5u, (uintptr_t)t2, (uintptr_t)0u, (uintptr_t)(&l_8), (uintptr_t)0u, (uintptr_t)0u);
    t4 = (*out_edx);
    if (((int32_t)t3) >= 0)
    {
        goto L_1021e17d;
    }
    edx = t4;
E_1021e16a:;
    g_10666e80.f_0_1 = (uint8_t)0u;
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = l_18.f_0;
    *out_edi = (uint32_t)in_edi;
    *out_ebp = (uint32_t)in_ebp;
    *out_edx = edx;
    return 0x80004005u;
L_1021e17d:;
E_1021e17d:;
    t5 = l_8;
    l_10.f_0 = t5;
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_ebp;
    l_24.f_0 = in_edi;
    if (self->f_16c != 0x15u)
    {
        ecx = (uintptr_t)l_4;
        loc_10 = t5;
        goto L_1021e215;
    }
    ecx = (uintptr_t)l_4;
    loc_10 = t5;
E_1021e197:;
    l_14 = 0u;
    if (((int32_t)self->f_164) <= 0)
    {
        goto L_1021e215;
    }
E_1021e1a9:;
    eax = (uintptr_t)((struct o_1021e120_12 *)arg_0x4);
    edi = self->f_160;
    loc_14 = 0u;
L_1021e1b3:;
E_1021e1b3:;
    if (((int32_t)edi) <= 0)
    {
        ebx = ecx;
        ebp = eax;
        goto L_1021e1ee;
    }
    edx = 0u;
    ebx = ecx;
    ebp = eax;
L_1021e1bd:;
E_1021e1bd:;
    ((struct o_1021e120_v180 *)ecx)->f_0 = (uint8_t)((struct o_1021e120_v181 *)eax)->f_0_1;
    ((struct o_1021e120_v180 *)ecx)->f_1 = (uint8_t)(*(uint8_t *)((unsigned char *)((struct o_1021e120_v183 *)arg_0x4) + 1));
    ((struct o_1021e120_v180 *)ecx)->f_2 = (uint8_t)(*(uint8_t *)((unsigned char *)((struct o_1021e120_v183 *)arg_0x4) + 2));
    t6 = (struct o_1021e120_v183 *)(((unsigned char *)((struct o_1021e120_v183 *)arg_0x4) + XI_BY(0x3, 0x7)));
    t7 = self->f_160;
    arg_0x4 = (uintptr_t)t6;
    if (((int32_t)(((uint32_t)edx) + 1u)) < ((int32_t)t7))
    {
        eax = (uintptr_t)t6;
        ecx = (uintptr_t)((((struct o_1021e120_v180 *)ecx) + (1)));
        edx = ((uint32_t)edx) + 1u;
        goto L_1021e1bd;
    }
    edi = t7;
L_1021e1ee:;
E_1021e1ee:;
    t8 = (struct o_1021e120_13 *)XI_NARROW((uint32_t)ebp + (uint32_t)self->f_168);
    t9 = self->f_164;
    arg_0x4 = (uintptr_t)t8;
    l_14 = (uint32_t)(loc_14 + 1u);
    if (((int32_t)(loc_14 + 1u)) < ((int32_t)t9))
    {
        eax = (uintptr_t)t8;
        ecx = (uint32_t)ebx + loc_10;
        loc_14 = loc_14 + 1u;
        goto L_1021e1b3;
    }
    eax = (uintptr_t)t8;
    ecx = (uint32_t)ebx + loc_10;
    ebx = t9;
E_1021e213:;
L_1021e219:;
E_1021e219:;
    if (self->f_16c == 0x19u)
    {
    E_1021e226:;
        l_14 = 0u;
        if (((int32_t)self->f_164) > 0)
        {
        E_1021e23c:;
            edx = self->f_160;
            loc_14 = 0u;
        L_1021e242:;
        E_1021e242:;
            l_c.f_0 = ecx;
            if (((int32_t)edx) <= 0)
            {
                ebp = eax;
                loc_c = ecx;
                goto L_1021e296;
            }
            ebp = eax;
            edi = 0u;
            loc_c = ecx;
        L_1021e24e:;
        E_1021e24e:;
            t10 = ((struct o_1021e120_v213 *)eax)->f_1_1;
            *((uint16_t *)ecx) = (uint16_t)((uint16_t)((((((uint32_t)eax & 0xffff0000u) | (((struct o_1021e120_v213 *)eax)->f_0_1 >> 3u)) + ((((uint32_t)ebx & 0xffff0000u) | (t10 & 0xf8u)) * 4u)) + ((((uint32_t)edx & 0xffff0000u) | (((struct o_1021e120_v213 *)eax)->f_2_1 & 0xf8u)) * 0x80u)) - 0x8000u));
            t11 = (uint32_t)arg_0x4 + 3u;
            t12 = self->f_160;
            arg_0x4 = t11;
            if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)t12))
            {
                eax = t11;
                ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
                edx = t12;
                ebx = ((uint32_t)ebx & 0xffff0000u) | (t10 & 0xf8u);
                edi = ((uint32_t)edi) + 1u;
                goto L_1021e24e;
            }
            edx = t12;
        L_1021e296:;
        E_1021e296:;
            t13 = (struct o_1021e120_13 *)XI_NARROW((uint32_t)ebp + (uint32_t)self->f_168);
            t14 = self->f_164;
            arg_0x4 = (uintptr_t)t13;
            l_14 = (uint32_t)(loc_14 + 1u);
            if (((int32_t)(loc_14 + 1u)) < ((int32_t)t14))
            {
                eax = (uintptr_t)t13;
                ecx = loc_10 + (uint32_t)loc_c;
                ebx = t14;
                loc_14 = loc_14 + 1u;
                goto L_1021e242;
            }
        }
    }
E_1021e2bf:;
    l_28.f_0 = 0u;
    t15 = self->a_174[(int32_t)(self->f_170)].f_0;
    l_2c.f_0 = (uintptr_t)t15;
    *out_eax = (uintptr_t)t15;
    *out_edx = self->f_170;
    t16 = self->f_170;
    t17 = XI_CALL_AT(-36, (uintptr_t)(*t15)->f_44, 0x12u, (uintptr_t)0u, (uintptr_t)(*t15), (uintptr_t)0u, 2u, (uintptr_t)t15, (uintptr_t)0u);
    t18 = (uint32_t)(*out_edx);
    if (((int32_t)t17) >= 0)
    {
        edx = t18;
        goto L_1021e2ee;
    }
    edx = t18;
E_1021e2db:;
    g_10666e80.f_0_1 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = l_18.f_0;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = (uint32_t)edx;
    return 0x80004005u;
L_1021e215:;
E_1021e215:;
    eax = (uintptr_t)((struct o_1021e120_12 *)arg_0x4);
    ebx = in_ebx;
    goto L_1021e219;
L_1021e2ee:;
E_1021e2ee:;
    t19 = self->f_170 + 1u;
    self->f_170 = t19;
    if (((int32_t)t19) >= 4)
    {
    E_1021e302:;
        self->f_170 = 0u;
    }
E_1021e30c:;
    g_10666e80.f_0_1 = (uint8_t)0u;
    loc_18 = l_18.f_0;
L_1021e313:;
E_1021e313:;
    *out_ebx = in_ebx;
    *out_esi = loc_18;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = (uint32_t)edx;
    return 0u;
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Movie_global_state_virtual_call_large_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a11) Movie_global_state_virtual_call_large_routine(((a0) == 0x1021e134u ? 1u : (a0) == 0x1021e16au ? 2u : (a0) == 0x1021e17du ? 3u : (a0) == 0x1021e197u ? 4u : (a0) == 0x1021e1a9u ? 5u : (a0) == 0x1021e1b3u ? 6u : (a0) == 0x1021e1bdu ? 7u : (a0) == 0x1021e1eeu ? 8u : (a0) == 0x1021e213u ? 9u : (a0) == 0x1021e215u ? 10u : (a0) == 0x1021e219u ? 11u : (a0) == 0x1021e226u ? 12u : (a0) == 0x1021e23cu ? 13u : (a0) == 0x1021e242u ? 14u : (a0) == 0x1021e24eu ? 15u : (a0) == 0x1021e296u ? 16u : (a0) == 0x1021e2bfu ? 17u : (a0) == 0x1021e2dbu ? 18u : (a0) == 0x1021e2eeu ? 19u : (a0) == 0x1021e302u ? 20u : (a0) == 0x1021e30cu ? 21u : (a0) == 0x1021e313u ? 22u : 0u), (struct o_1021e120_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_1021e120_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
