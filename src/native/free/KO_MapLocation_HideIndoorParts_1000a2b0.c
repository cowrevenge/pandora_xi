/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000a2b0 */
#define XI_TYPED
#include "KO_MapLocation_HideIndoorParts_1000a2b0.h"

uintptr_t KO_MapLocation_HideIndoorParts(uint32_t pnx_entry, struct o_1000a2b0_1 *self, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, struct o_1000a2b0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100030c0_v5 ***)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100030c0_v5 **l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    struct o_100030c0_v5 **t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_100030c0_v5 **t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_1000a2c4;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_1000a2d1;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1000a2de;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1000a2f9;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1000a303;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_1000a305;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_1000a30d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_1000a31d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_1000a320;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            goto E_1000a337;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1000a356;
        default:
            break;
    }
    l_4 = (struct o_100030c0_v5 **)self;
    l_8.f_0 = in_esi;
    t1 = self->f_158;
    self->f_158 = (uint8_t)((uint8_t)(t1 - 1u));
    if (((uint8_t)(t1 - 1u)) == 0u)
    {
    E_1000a320:;
        t9 = self->f_94_4;
        l_c.f_0 = t9;
        t10 = self->f_90_4;
        l_10.f_0 = t10;
        t11 = (uintptr_t)self->f_c;
        l_14.f_0 = t11;
        XI_CALL_AT(-8, (uintptr_t)((struct o_1000a2b0_v101 *)(*self->f_c))->f_7c, 0x12u, (uintptr_t)0u, (uintptr_t)(*self->f_c), (uintptr_t)0u, 3u, (uintptr_t)t11, (uintptr_t)t10, (uintptr_t)t9);
        edi = in_edi;
        loc_4 = (uintptr_t)self;
        loc_8 = in_esi;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)(t1 - 1u));
    E_1000a2c4:;
        if (self->a_10[(uint8_t)eax] == 0u)
        {
            eax = (uint8_t)eax;
        E_1000a305:;
            if (self->a_30[(int32_t)((uint32_t)eax)] == 0u)
            {
                edi = in_edi;
                loc_4 = (uintptr_t)self;
                loc_8 = in_esi;
            }
            else
            {
                edx = self->a_30[(int32_t)((uint32_t)eax)];
            E_1000a30d:;
                l_c.f_0 = in_edi;
                t7 = self->a_70_4[(int32_t)((uint32_t)eax)];
                l_10.f_0 = t7;
                l_14.f_0 = edx;
                t8 = (uintptr_t)self->f_c;
                l_18.f_0 = t8;
                XI_CALL_AT(-12, (uintptr_t)((struct o_1000a2b0_v101 *)(*self->f_c))->f_7c, 0x12u, (uintptr_t)0u, (uintptr_t)t8, (uintptr_t)0u, 3u, (uintptr_t)t8, (uintptr_t)edx, (uintptr_t)t7);
            E_1000a31d:;
                edi = l_c.f_0;
                loc_4 = (uintptr_t)l_4;
                loc_8 = l_8.f_0;
            }
        }
        else
        {
            ecx = self->a_10[(uint8_t)eax];
        E_1000a2d1:;
            l_c.f_0 = (uintptr_t)(&l_4);
            l_10.f_0 = 0u;
            l_14.f_0 = (uintptr_t)((struct o_100035b0_v27 **)ecx);
            XI_CALL_AT(-8, (uintptr_t)(*((struct o_100035b0_v27 **)ecx))->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100035b0_v27 **)ecx), (uintptr_t)0u, 3u, (uintptr_t)((struct o_100035b0_v27 **)ecx), (uintptr_t)0u, (uintptr_t)(&l_4));
        E_1000a2de:;
            t2 = self->a_70_4[self->f_158];
            l_c.f_0 = t2;
            t3 = l_4;
            l_10.f_0 = (uintptr_t)t3;
            t4 = (uintptr_t)self->f_c;
            l_14.f_0 = t4;
            *out_edx = (uintptr_t)t3;
            XI_CALL_AT(-8, (uintptr_t)((struct o_1000a2b0_v101 *)(*self->f_c))->f_7c, 0x12u, (uintptr_t)0u, (uintptr_t)(*self->f_c), (uintptr_t)0u, 3u, (uintptr_t)t4, (uintptr_t)t3, (uintptr_t)t2);
            t5 = (*out_edx);
            edx = t5;
        E_1000a2f9:;
            t6 = l_4;
            l_c.f_0 = (uintptr_t)t6;
            XI_CALL_AT(-8, (uintptr_t)(*t6)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*t6), (uintptr_t)0u, 1u, (uintptr_t)t6);
        E_1000a303:;
            edi = in_edi;
            loc_4 = (uintptr_t)l_4;
            loc_8 = l_8.f_0;
        }
    }
E_1000a337:;
    t12 = (uintptr_t)(&self->a_98[self->f_158]);
    l_c.f_0 = t12;
    t13 = (uintptr_t)self->f_c;
    l_10.f_0 = t13;
    *out_eax = t13;
    *out_edx = *self->f_c;
    t14 = *self->f_c;
    t15 = XI_CALL_AT(-8, (uintptr_t)((struct o_1000a2b0_v101 *)t14)->f_a0, 0x12u, (uintptr_t)0u, (uintptr_t)t12, (uintptr_t)0u, 2u, (uintptr_t)t13, (uintptr_t)t12);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_1000a356:;
    *out_esi = l_8.f_0;
    *out_edi = edi;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_HideIndoorParts(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) KO_MapLocation_HideIndoorParts(((a0) == 0x1000a2c4u ? 1u : (a0) == 0x1000a2d1u ? 2u : (a0) == 0x1000a2deu ? 3u : (a0) == 0x1000a2f9u ? 4u : (a0) == 0x1000a303u ? 5u : (a0) == 0x1000a305u ? 6u : (a0) == 0x1000a30du ? 7u : (a0) == 0x1000a31du ? 8u : (a0) == 0x1000a320u ? 9u : (a0) == 0x1000a337u ? 10u : (a0) == 0x1000a356u ? 11u : 0u), (struct o_1000a2b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_1000a2b0_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
