/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269710 */
#define XI_TYPED
#include "CCmdQueue_GetDueCommand_10269710.h"
#include "CBaseList_GetI_10269bb0.h"

uint32_t CCmdQueue_GetDueCommand(uint32_t pnx_entry, struct o_10269710_1 *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uint32_t in_of, uint32_t in_sf, uint32_t in_zf, struct o_10269710_10 *machine_edi, struct o_10269710_1 *machine_esi, struct o_10005a40_v6732 *arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10269710_10 **)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uint32_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_1007e220_0 *)(uintptr_t)(xi_my + (-48)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6146 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10005a40_v6146 l_40;
    struct o_10269710_10 *l_3c;
    struct o_10005a40_v6146 l_38;
    uint32_t l_34;
    struct o_1007e220_0 l_30;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct x_YmMcb l_8;
    struct o_100013c0_t3 l_4;
#endif
    uint32_t al_m1c;
    uintptr_t al_m20;
    uint32_t al_m2c;
    uintptr_t al_m30;
    uintptr_t al_m34;
    uintptr_t al_m38;
    uint32_t al_m3c;
    uint32_t al_m40;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    struct o_10269710_v334 *t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_10005a40_v6732 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t3;
    struct o_10269710_10 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_10269710_10 *t8;
    uint32_t t9;
    uint32_t zf;
    void *sp1 = (void *)(&l_8);
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            al_m40 = l_48.f_0;
            al_m3c = l_44.f_0;
            al_m38 = l_40.f_0;
            goto E_10269739;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10269744;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10269751;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1026975d;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1026975f;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10269766;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1026976d;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10269779;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            al_m34 = (uintptr_t)l_3c;
            goto E_10269799;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            al_m34 = (uintptr_t)l_3c;
            goto E_102697a1;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            al_m34 = (uintptr_t)l_3c;
            goto E_102697a3;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            al_m34 = (uintptr_t)l_3c;
            goto E_102697a7;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            al_m34 = (uintptr_t)l_3c;
            goto E_102697ab;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            al_m34 = (uintptr_t)l_3c;
            goto E_102697af;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            al_m34 = (uintptr_t)l_3c;
            al_m30 = l_38.f_0;
            al_m2c = l_34;
            al_m20 = l_28.f_0;
            al_m1c = l_24.f_0;
            goto E_102697cf;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            al_m34 = (uintptr_t)l_3c;
            al_m30 = l_38.f_0;
            al_m2c = l_34;
            al_m20 = l_28.f_0;
            al_m1c = l_24.f_0;
            goto E_102697d3;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            al_m34 = (uintptr_t)l_3c;
            al_m30 = l_38.f_0;
            al_m2c = l_34;
            al_m20 = l_28.f_0;
            al_m1c = l_24.f_0;
            goto E_102697da;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            al_m34 = (uintptr_t)l_3c;
            al_m30 = l_38.f_0;
            al_m2c = l_34;
            al_m20 = l_28.f_0;
            al_m1c = l_24.f_0;
            goto E_102697f0;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10269805;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10269811;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10269813;
        case 22:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            al_m34 = (uintptr_t)l_3c;
            al_m30 = l_38.f_0;
            al_m2c = l_34;
            al_m20 = l_28.f_0;
            al_m1c = l_24.f_0;
            goto E_1026981f;
        case 23:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10269832;
        case 24:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10269840;
        case 25:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10269848;
        case 26:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10269860;
        case 27:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1026986a;
        case 28:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1026987a;
        default:
            break;
    }
E_10269710:;
    l_4.f_0 = in_ebp;
    l_c.f_0 = 0xffffffffu;
    l_10.f_0 = (uintptr_t)c_10328098;
    l_14.f_0 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_14);
    l_44.f_0 = in_esi;
    l_48.f_0 = in_edi;
    l_40.f_0 = (uintptr_t)(&self->p_8);
    eax = (uintptr_t)(&self->p_8);
    edx = in_edx;
    al_m3c = in_esi;
    al_m40 = in_edi;
    al_m38 = (uintptr_t)(&self->p_8);
L_10269739:;
E_10269739:;
    l_4c.f_0 = al_m38;
    *out_ecx = al_m38;
    *out_edx = edx;
    XI_CALL_AT(-72, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)al_m38);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
E_10269744:;
    l_c.f_0 = 0u;
    if (((int32_t)self->f_28) <= 0)
    {
        edi = 0u;
    }
    else
    {
    E_10269751:;
        t3 = self->f_20;
        l_4c.f_0 = t3;
        *out_eax = t3;
        *out_ecx = (uintptr_t)(&self->f_20);
        *out_edx = edx;
        t4 = (CBaseList_GetI((struct o_10269bb0_0 *)t3, out_eax), ((struct o_10269710_10 *)(*out_eax)));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = (uintptr_t)t4;
        ecx = t5;
        edx = t6;
    E_1026975d:;
        edi = (uintptr_t)((struct o_10269710_10 *)eax);
    }
E_1026975f:;
    if (self->f_64 != 0u)
    {
    E_10269766:;
        if (((int32_t)self->f_40) > 0)
        {
        E_1026976d:;
            t7 = self->f_38;
            l_4c.f_0 = t7;
            *out_eax = t7;
            t8 = (CBaseList_GetI((struct o_10269bb0_0 *)t7, out_eax), ((struct o_10269710_10 *)(*out_eax)));
            eax = (uintptr_t)t8;
        E_10269779:;
            l_3c = (struct o_10269710_10 *)((struct o_10269710_v251 *)eax);
            t9 = self->f_6c;
            l_1c.f_0 = t9;
            if (edi == 0)
            {
                ecx = (uint32_t)((struct o_10269710_v251 *)eax)->f_18 + self->f_68;
                edx = (t9 + ((struct o_10269710_v251 *)eax)->f_1c) + (((uint32_t)((struct o_10269710_v251 *)eax)->f_18 + self->f_68) < (uint32_t)((struct o_10269710_v251 *)eax)->f_18);
                al_m34 = (uintptr_t)((struct o_10269710_v251 *)eax);
                goto L_102697a7;
            }
            ecx = (uint32_t)((struct o_10269710_v251 *)eax)->f_18 + self->f_68;
            edx = (t9 + ((struct o_10269710_v251 *)eax)->f_1c) + (((uint32_t)((struct o_10269710_v251 *)eax)->f_18 + self->f_68) < (uint32_t)((struct o_10269710_v251 *)eax)->f_18);
            al_m34 = (uintptr_t)((struct o_10269710_v251 *)eax);
        E_10269799:;
            if (((int32_t)edx) > ((int32_t)((struct o_10269320_v168 *)edi)->f_1c))
            {
                goto L_102697ab;
            }
            eax = ((struct o_10269320_v168 *)edi)->f_18;
            sf = ((int32_t)((uint32_t)edx - ((struct o_10269320_v168 *)edi)->f_1c)) < 0;
            of = (((uint32_t)edx ^ ((struct o_10269320_v168 *)edi)->f_1c) & ((uint32_t)edx ^ ((uint32_t)edx - ((struct o_10269320_v168 *)edi)->f_1c))) >> 0x1fu;
        E_102697a1:;
            if (sf != of)
            {
                goto L_102697a7;
            }
        E_102697a3:;
            if (((uint32_t)ecx) >= (uint32_t)eax)
            {
                goto L_102697ab;
            }
        L_102697a7:;
        E_102697a7:;
            edi = (uintptr_t)((struct o_10269710_10 *)al_m34);
        }
    }
L_102697ab:;
E_102697ab:;
    if (edi == 0)
    {
        goto L_1026981f;
    }
E_102697af:;
    t10 = ((struct o_10269710_v282 *)edi)->f_1c;
    l_24.f_0 = t10;
    l_34 = t10;
    t11 = ((struct o_10269710_v282 *)edi)->f_18;
    l_28.f_0 = t11;
    l_38.f_0 = t11;
    if (self->f_60 == 0)
    {
        ecx = ((struct o_10269710_v282 *)edi)->f_30;
        edx = (uintptr_t)self->f_60;
        goto L_1026981f;
    }
    ecx = ((struct o_10269710_v282 *)edi)->f_30;
    edx = (uintptr_t)self->f_60;
    al_m1c = t10;
    al_m2c = t10;
    al_m20 = t11;
    al_m30 = t11;
E_102697cf:;
    if (((uint32_t)ecx) == 0u)
    {
        goto L_102697f0;
    }
E_102697d3:;
    if (self->f_64 == 0u)
    {
        goto L_1026981f;
    }
E_102697da:;
    t12 = (uint32_t)al_m20 + self->f_68;
    l_38.f_0 = t12;
    t13 = (al_m1c + self->f_6c) + (((uint32_t)al_m20 + self->f_68) < self->f_68);
    l_34 = t13;
    al_m2c = t13;
    al_m30 = t12;
L_102697f0:;
E_102697f0:;
    l_30.f_0 = 0u;
    *((uint32_t *)&l_30.p_4) = 0u;
    l_4c.f_0 = (uintptr_t)(&l_30);
    l_50.f_0 = (uintptr_t)((struct o_100057d0_v234 **)edx);
    *out_edx = (uintptr_t)((struct o_100057d0_v234 **)edx);
    XI_CALL_AT(-72, (uintptr_t)(*((struct o_100057d0_v234 **)edx))->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(*((struct o_100057d0_v234 **)edx)), (uintptr_t)((struct o_100057d0_v234 **)edx), (uintptr_t)(&l_30));
    t14 = (*out_edx);
    edx = t14;
E_10269805:;
    if (((int32_t)l_34) < ((int32_t)(*((uint32_t *)&l_30.p_4))))
    {
        ecx = l_34;
        goto L_10269860;
    }
    ecx = l_34;
    zf = l_34 == (*((uint32_t *)&l_30.p_4));
    sf = ((int32_t)(l_34 - (*((uint32_t *)&l_30.p_4)))) < 0;
    of = ((l_34 ^ (*((uint32_t *)&l_30.p_4))) & (l_34 ^ (l_34 - (*((uint32_t *)&l_30.p_4))))) >> 0x1fu;
E_10269811:;
    if (!zf && (sf == of))
    {
        goto L_1026981f;
    }
E_10269813:;
    if ((uint32_t)l_38.f_0 <= l_30.f_0)
    {
        goto L_10269860;
    }
    edx = l_38.f_0;
L_1026981f:;
E_1026981f:;
    l_c.f_0 = 0xffffffffu;
    t22 = l_40.f_0;
    l_4c.f_0 = t22;
    *out_edx = edx;
    XI_CALL_AT(-72, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t22);
    t23 = (*out_edx);
    edx = t23;
E_10269832:;
    t24 = arg_0x8;
    l_4c.f_0 = t24;
    t25 = self->f_50;
    l_50.f_0 = t25;
    *out_eax = t25;
    *out_edx = edx;
    t26 = XI_CALL_AT(-72, (uintptr_t)g_103291c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t25, (uintptr_t)t24);
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
E_10269840:;
    if (eax == 0)
    {
        al_m3c = l_44.f_0;
        al_m40 = l_48.f_0;
        al_m38 = l_40.f_0;
        goto L_10269739;
    }
E_10269848:;
    t28 = l_14.f_0;
    in_fs_base->f_0 = t28;
    *out_esi = l_44.f_0;
    *out_edi = l_48.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return 0x80004004u;
L_10269860:;
E_10269860:;
    l_4c.f_0 = (uintptr_t)(&((struct o_10269150_t3 *)edi)->f_c);
    *out_edx = (uintptr_t)((struct o_10269150_t3 *)edi)->f_c;
    t15 = ((struct o_10269150_t3 *)edi)->f_c;
    XI_CALL_AT(-72, (uintptr_t)t15->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t)ecx), (uintptr_t)(&((struct o_10269150_t3 *)edi)->f_c));
    t16 = (*out_edx);
    edx = t16;
E_1026986a:;
    t17 = l_40.f_0;
    l_4c.f_0 = t17;
    t18 = arg_0x4;
    t18->f_0 = edi;
    *out_edx = edx;
    XI_CALL_AT(-72, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)l_4c.f_0);
    t19 = (*out_edx);
    edx = t19;
E_1026987a:;
    t20 = l_14.f_0;
    t21 = l_48.f_0;
    in_fs_base->f_0 = t20;
    *out_esi = l_44.f_0;
    *out_edi = t21;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return 0u;
    return (uint32_t)eax;
}

#undef l_10
#undef l_14
#undef l_1c
#undef l_24
#undef l_28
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
#define CCmdQueue_GetDueCommand(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a12) CCmdQueue_GetDueCommand(((a0) == 0x10269739u ? 1u : (a0) == 0x10269744u ? 2u : (a0) == 0x10269751u ? 3u : (a0) == 0x1026975du ? 4u : (a0) == 0x1026975fu ? 5u : (a0) == 0x10269766u ? 6u : (a0) == 0x1026976du ? 7u : (a0) == 0x10269779u ? 8u : (a0) == 0x10269799u ? 9u : (a0) == 0x102697a1u ? 10u : (a0) == 0x102697a3u ? 11u : (a0) == 0x102697a7u ? 12u : (a0) == 0x102697abu ? 13u : (a0) == 0x102697afu ? 14u : (a0) == 0x102697cfu ? 15u : (a0) == 0x102697d3u ? 16u : (a0) == 0x102697dau ? 17u : (a0) == 0x102697f0u ? 18u : (a0) == 0x10269805u ? 19u : (a0) == 0x10269811u ? 20u : (a0) == 0x10269813u ? 21u : (a0) == 0x1026981fu ? 22u : (a0) == 0x10269832u ? 23u : (a0) == 0x10269840u ? 24u : (a0) == 0x10269848u ? 25u : (a0) == 0x10269860u ? 26u : (a0) == 0x1026986au ? 27u : (a0) == 0x1026987au ? 28u : 0u), (struct o_10269710_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (struct o_10005a40_v6732 *)(uintptr_t)(a6), (a7), (a8), (a9), (struct o_10269710_10 *)(uintptr_t)(a10), (struct o_10269710_1 *)(uintptr_t)(a11), (struct o_10005a40_v6732 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
