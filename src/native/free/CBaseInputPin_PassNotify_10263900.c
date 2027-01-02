/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263900 */
#define XI_TYPED
#include "CBaseInputPin_PassNotify_10263900.h"

uintptr_t CBaseInputPin_PassNotify(uint32_t pnx_entry, struct o_10263900_1 *self, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_edi, struct o_10263900_1 *machine_esi, struct o_10001520_v178 *arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100030c0_v5 ***)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10263900_1 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    uint32_t l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100030c0_v5 **l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10263900_1 *l_4;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    struct o_1025e480_v81 *t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100057d0_v234 *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100030c0_v5 **t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1025e480_v81 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_100057d0_v234 **)(*out_edx));
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1026390d;
        case 2:
            eax = (uintptr_t)((struct o_1025e480_v81 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_100057d0_v234 **)(*out_edx));
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10263914;
        case 3:
            eax = (uintptr_t)((struct o_1025e480_v81 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_100057d0_v234 **)(*out_edx));
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10263919;
        case 4:
            eax = (uintptr_t)((struct o_1025e480_v81 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_100057d0_v234 **)(*out_edx));
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1026391b;
        case 5:
            eax = (uintptr_t)((struct o_1025e480_v81 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_100057d0_v234 **)(*out_edx));
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10263932;
        case 6:
            eax = (uintptr_t)((struct o_1025e480_v81 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uintptr_t)((struct o_100057d0_v234 **)(*out_edx));
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10263939;
        case 7:
            eax = (uintptr_t)((struct o_1025e480_v81 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_100057d0_v234 **)(*out_edx));
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10263945;
        case 8:
            eax = (uintptr_t)((struct o_1025e480_v81 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_100057d0_v234 **)(*out_edx));
            self = machine_esi;
            goto E_10263954;
        case 9:
            eax = (uintptr_t)((struct o_1025e480_v81 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_100057d0_v234 **)(*out_edx));
            self = machine_esi;
            edi = machine_edi;
            goto E_1026395c;
        case 10:
            eax = (uintptr_t)((struct o_1025e480_v81 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_100057d0_v234 **)(*out_edx));
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10263963;
        case 11:
            eax = (uintptr_t)((struct o_1025e480_v81 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_100057d0_v234 **)(*out_edx));
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10263968;
        case 12:
            eax = (uintptr_t)((struct o_1025e480_v81 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_100057d0_v234 **)(*out_edx));
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1026396a;
        case 13:
            eax = (uintptr_t)((struct o_1025e480_v81 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_100057d0_v234 **)(*out_edx));
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10263981;
        case 14:
            eax = (uintptr_t)((struct o_1025e480_v81 **)(*out_eax));
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_100057d0_v234 **)(*out_edx));
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            goto E_1026398d;
        default:
            break;
    }
    l_4 = self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (self->f_2c == 0)
    {
        goto L_10263939;
    }
    eax = (uintptr_t)self->f_2c;
E_1026390d:;
    if (self->f_28 == 0u)
    {
    E_10263919:;
        edx = 0u;
    }
    else
    {
        esi = self->f_28;
    E_10263914:;
        edx = (uint32_t)esi + 0xcu;
    }
E_1026391b:;
    l_2c.f_0 = edx;
    l_30.f_0 = (uintptr_t)((struct o_1025e480_v81 **)eax);
    t1 = *((struct o_1025e480_v81 **)eax);
    esi = (uintptr_t)arg_0x4;
    edi = (uintptr_t)(&l_28);
    ecx = 6u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_eax = (uintptr_t)((struct o_1025e480_v81 **)eax);
    *out_edx = edx;
    t2 = XI_CALL_AT(-16, (uintptr_t)t1->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 8u, (uintptr_t)l_30.f_0, (uintptr_t)l_2c.f_0, (uintptr_t)l_28, (uintptr_t)l_24.f_0, (uintptr_t)l_20.f_0, (uintptr_t)l_1c, (uintptr_t)l_18.f_0, (uintptr_t)l_14.f_0);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_10263932:;
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_edx = edx;
    return eax;
L_10263939:;
E_10263939:;
    if (self->f_18 == 0)
    {
        edx = in_edx;
        edi = 0x80040216u;
        loc_4 = (uintptr_t)self;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        eax = (uintptr_t)self->f_18;
    E_10263945:;
        l_14.f_0 = (uintptr_t)(&l_4);
        l_18.f_0 = (uintptr_t)(&g_1033e828);
        l_1c = (struct o_100030c0_v5 **)((struct o_1025e480_v81 **)eax);
        XI_CALL_AT(-16, (uintptr_t)(*((struct o_1025e480_v81 **)eax))->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1025e480_v81 **)eax)), (uintptr_t)0u, 3u, (uintptr_t)((struct o_1025e480_v81 **)eax), (uintptr_t)(&g_1033e828), (uintptr_t)(&l_4));
    E_10263954:;
        if (l_4 == 0)
        {
            edx = (uintptr_t)l_4;
            edi = 0x80040216u;
            loc_4 = (uintptr_t)l_4;
            loc_8 = l_8.f_0;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
        }
        else
        {
            edx = (uintptr_t)l_4;
        E_1026395c:;
            if (self->f_28 == 0u)
            {
            E_10263968:;
                eax = 0u;
            }
            else
            {
                esi = self->f_28;
            E_10263963:;
                eax = (uint32_t)esi + 0xcu;
            }
        E_1026396a:;
            l_2c.f_0 = eax;
            l_30.f_0 = (uintptr_t)((struct o_100057d0_v234 **)edx);
            t4 = *((struct o_100057d0_v234 **)edx);
            esi = (uintptr_t)arg_0x4;
            edi = (uintptr_t)(&l_28);
            ecx = 6u;
            while (ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            *out_eax = eax;
            *out_edx = (uintptr_t)((struct o_100057d0_v234 **)edx);
            t5 = XI_CALL_AT(-40, (uintptr_t)t4->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)l_30.f_0, (uintptr_t)l_2c.f_0);
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        E_10263981:;
            t7 = l_1c;
            l_2c.f_0 = (uintptr_t)t7;
            *out_edx = edx;
            XI_CALL_AT(-16, (uintptr_t)(*t7)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*t7), (uintptr_t)0u, 7u, (uintptr_t)t7, (uintptr_t)l_28, (uintptr_t)l_24.f_0, (uintptr_t)l_20.f_0, (uintptr_t)l_1c, (uintptr_t)l_18.f_0, (uintptr_t)l_14.f_0);
            t8 = (*out_edx);
            edx = t8;
            edi = eax;
            loc_4 = (uintptr_t)l_4;
            loc_8 = l_8.f_0;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
        }
    }
E_1026398d:;
    *out_ebx = loc_8;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_edx = edx;
    return edi;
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseInputPin_PassNotify(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a9) CBaseInputPin_PassNotify(((a0) == 0x1026390du ? 1u : (a0) == 0x10263914u ? 2u : (a0) == 0x10263919u ? 3u : (a0) == 0x1026391bu ? 4u : (a0) == 0x10263932u ? 5u : (a0) == 0x10263939u ? 6u : (a0) == 0x10263945u ? 7u : (a0) == 0x10263954u ? 8u : (a0) == 0x1026395cu ? 9u : (a0) == 0x10263963u ? 10u : (a0) == 0x10263968u ? 11u : (a0) == 0x1026396au ? 12u : (a0) == 0x10263981u ? 13u : (a0) == 0x1026398du ? 14u : 0u), (struct o_10263900_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (struct o_10263900_1 *)(uintptr_t)(a8), (struct o_10001520_v178 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
