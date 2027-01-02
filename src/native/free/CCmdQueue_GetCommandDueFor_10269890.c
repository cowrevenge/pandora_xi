/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269890 */
#define XI_TYPED
#include "CCmdQueue_GetCommandDueFor_10269890.h"
#include "CBaseList_GetI_10269bb0.h"

uint32_t CCmdQueue_GetCommandDueFor(uint32_t pnx_entry, struct o_10269890_1 *self, uint32_t arg1, uint32_t arg2, struct o_10005a40_v6732 *arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uint32_t in_of, uint32_t in_sf, struct o_10269890_1 *machine_edi, struct o_10269890_13 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10269320_v165 **)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_1007e220_0 *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10269320_v165 *l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_1007e220_0 l_28;
    struct o_10005a40_v6146 l_20;
    uint32_t l_1c;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct x_YmMcb l_8;
    struct o_100013c0_t3 l_4;
#endif
    uint32_t al_m14;
    uintptr_t al_m18;
    uintptr_t al_m24;
    uintptr_t al_m28;
    uint32_t al_m2c;
    uint32_t al_m30;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t sf;
    uint32_t t1;
    struct o_1000d400_0 *t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    struct o_10269320_v165 *t3;
    uint32_t t4;
    uintptr_t t5;
    struct o_10269890_13 *t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    void *sp1 = (void *)(&l_8);
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            sf = in_sf;
            of = in_of;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_102698c0;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_edi;
            sf = in_sf;
            of = in_of;
            in_edi = l_38.f_0;
            in_esi = l_34.f_0;
            al_m28 = (uintptr_t)l_30;
            *out_edi = l_38.f_0;
            *out_esi = l_34.f_0;
            goto E_102698d3;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_edi;
            sf = in_sf;
            of = in_of;
            goto E_102698df;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_edi;
            sf = in_sf;
            of = in_of;
            al_m30 = l_38.f_0;
            al_m2c = l_34.f_0;
            al_m28 = (uintptr_t)l_30;
            al_m24 = l_2c.f_0;
            goto E_102698e3;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            sf = in_sf;
            of = in_of;
            al_m30 = l_38.f_0;
            al_m2c = l_34.f_0;
            al_m28 = (uintptr_t)l_30;
            al_m24 = l_2c.f_0;
            goto E_102698ea;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            sf = in_sf;
            of = in_of;
            goto E_102698f6;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            sf = in_sf;
            of = in_of;
            goto E_102698fc;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            sf = in_sf;
            of = in_of;
            al_m18 = l_20.f_0;
            al_m14 = l_1c;
            goto E_10269911;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            sf = in_sf;
            of = in_of;
            goto E_10269926;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            sf = in_sf;
            of = in_of;
            goto E_10269932;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            sf = in_sf;
            of = in_of;
            goto E_10269934;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            sf = in_sf;
            of = in_of;
            goto E_10269940;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            sf = in_sf;
            of = in_of;
            goto E_1026994a;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            sf = in_sf;
            of = in_of;
            al_m18 = l_20.f_0;
            al_m14 = l_1c;
            goto E_1026994c;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            sf = in_sf;
            of = in_of;
            al_m30 = l_38.f_0;
            al_m2c = l_34.f_0;
            al_m28 = (uintptr_t)l_30;
            al_m24 = l_2c.f_0;
            al_m18 = l_20.f_0;
            al_m14 = l_1c;
            goto E_10269950;
        case 16:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            sf = in_sf;
            of = in_of;
            al_m30 = l_38.f_0;
            al_m2c = l_34.f_0;
            al_m28 = (uintptr_t)l_30;
            al_m24 = l_2c.f_0;
            al_m18 = l_20.f_0;
            al_m14 = l_1c;
            goto E_10269957;
        case 17:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            sf = in_sf;
            of = in_of;
            al_m30 = l_38.f_0;
            al_m2c = l_34.f_0;
            al_m28 = (uintptr_t)l_30;
            al_m24 = l_2c.f_0;
            al_m18 = l_20.f_0;
            al_m14 = l_1c;
            goto E_1026995f;
        case 18:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            sf = in_sf;
            of = in_of;
            al_m30 = l_38.f_0;
            al_m2c = l_34.f_0;
            al_m28 = (uintptr_t)l_30;
            al_m24 = l_2c.f_0;
            al_m18 = l_20.f_0;
            al_m14 = l_1c;
            goto E_10269961;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            sf = in_sf;
            of = in_of;
            al_m30 = l_38.f_0;
            al_m2c = l_34.f_0;
            al_m28 = (uintptr_t)l_30;
            al_m24 = l_2c.f_0;
            al_m18 = l_20.f_0;
            al_m14 = l_1c;
            goto E_10269968;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            sf = in_sf;
            of = in_of;
            goto E_10269972;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            sf = in_sf;
            of = in_of;
            goto E_10269986;
        case 22:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            sf = in_sf;
            of = in_of;
            al_m30 = l_38.f_0;
            al_m2c = l_34.f_0;
            al_m28 = (uintptr_t)l_30;
            al_m24 = l_2c.f_0;
            al_m18 = l_20.f_0;
            al_m14 = l_1c;
            goto E_1026999b;
        case 23:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            sf = in_sf;
            of = in_of;
            al_m30 = l_38.f_0;
            al_m2c = l_34.f_0;
            al_m28 = (uintptr_t)l_30;
            al_m24 = l_2c.f_0;
            al_m18 = l_20.f_0;
            al_m14 = l_1c;
            goto E_102699a2;
        case 24:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            sf = in_sf;
            of = in_of;
            al_m30 = l_38.f_0;
            al_m2c = l_34.f_0;
            al_m28 = (uintptr_t)l_30;
            al_m24 = l_2c.f_0;
            al_m18 = l_20.f_0;
            al_m14 = l_1c;
            goto E_102699a6;
        case 25:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            sf = in_sf;
            of = in_of;
            al_m30 = l_38.f_0;
            al_m2c = l_34.f_0;
            al_m28 = (uintptr_t)l_30;
            al_m24 = l_2c.f_0;
            al_m18 = l_20.f_0;
            al_m14 = l_1c;
            goto E_102699ba;
        case 26:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            sf = in_sf;
            of = in_of;
            al_m30 = l_38.f_0;
            al_m2c = l_34.f_0;
            al_m28 = (uintptr_t)l_30;
            al_m24 = l_2c.f_0;
            al_m18 = l_20.f_0;
            al_m14 = l_1c;
            goto E_102699bc;
        case 27:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            sf = in_sf;
            of = in_of;
            al_m30 = l_38.f_0;
            al_m2c = l_34.f_0;
            al_m28 = (uintptr_t)l_30;
            al_m24 = l_2c.f_0;
            al_m18 = l_20.f_0;
            al_m14 = l_1c;
            goto E_102699c3;
        case 28:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            sf = in_sf;
            of = in_of;
            goto E_102699d3;
        case 29:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            sf = in_sf;
            of = in_of;
            al_m30 = l_38.f_0;
            al_m2c = l_34.f_0;
            al_m28 = (uintptr_t)l_30;
            al_m24 = l_2c.f_0;
            al_m18 = l_20.f_0;
            al_m14 = l_1c;
            goto E_102699e8;
        case 30:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            sf = in_sf;
            of = in_of;
            goto E_102699f3;
        default:
            break;
    }
E_10269890:;
    l_4.f_0 = in_ebp;
    l_c.f_0 = 0xffffffffu;
    l_10.f_0 = (uintptr_t)c_103280b8;
    l_14.f_0 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_14);
    l_34.f_0 = in_esi;
    l_38.f_0 = in_edi;
    l_3c.f_0 = (uintptr_t)(&self->p_8);
    l_2c.f_0 = (uintptr_t)(&self->p_8);
    *out_edx = in_edx;
    XI_CALL_AT(-56, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&self->p_8));
    t1 = (uint32_t)(*out_edx);
    edx = t1;
E_102698c0:;
    l_c.f_0 = 0u;
    l_30 = 0;
    if (((int32_t)self->f_40) <= 0)
    {
        eax = 0u;
        al_m2c = in_esi;
        al_m30 = in_edi;
        al_m24 = (uintptr_t)(&self->p_8);
        al_m28 = 0u;
    }
    else
    {
    E_102698d3:;
        t2 = self->f_38;
        l_3c.f_0 = t2;
        *out_eax = t2;
        *out_edx = (uint32_t)edx;
        t3 = (CBaseList_GetI((struct o_10269bb0_0 *)t2, out_eax), ((struct o_10269320_v165 *)(*out_eax)));
        t4 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t3;
        edx = t4;
    E_102698df:;
        l_30 = ((struct o_10269320_v165 *)eax);
        al_m2c = l_34.f_0;
        al_m30 = l_38.f_0;
        al_m24 = l_2c.f_0;
        al_m28 = (uintptr_t)((struct o_10269320_v165 *)eax);
    }
E_102698e3:;
    if (((int32_t)self->f_28) <= 0)
    {
        esi = 0u;
        goto L_10269950;
    }
E_102698ea:;
    t5 = self->f_20;
    l_3c.f_0 = t5;
    *out_eax = t5;
    *out_edx = (uint32_t)edx;
    t6 = (CBaseList_GetI((struct o_10269bb0_0 *)t5, out_eax), ((struct o_10269890_13 *)(*out_eax)));
    t7 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t6;
    edx = t7;
E_102698f6:;
    if (((struct o_10269890_13 *)eax) == 0)
    {
        esi = (uintptr_t)((struct o_10269890_13 *)eax);
        goto L_1026994c;
    }
    esi = (uintptr_t)((struct o_10269890_13 *)eax);
E_102698fc:;
    t8 = ((struct o_10269320_v168 *)esi)->f_18;
    l_20.f_0 = t8;
    t9 = ((struct o_10269320_v168 *)esi)->f_1c;
    l_1c = t9;
    if (self->f_60 == 0)
    {
        goto L_1026994c;
    }
    eax = (uintptr_t)self->f_60;
    al_m18 = t8;
    al_m14 = t9;
E_10269911:;
    l_28.f_0 = 0u;
    *((uint32_t *)&l_28.p_4) = 0u;
    l_3c.f_0 = (uintptr_t)(&l_28);
    l_40.f_0 = (uintptr_t)((struct o_100057d0_v234 **)eax);
    XI_CALL_AT(-56, (uintptr_t)(*((struct o_100057d0_v234 **)eax))->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_28), (uintptr_t)((struct o_100057d0_v234 **)eax), (uintptr_t)(&l_28));
E_10269926:;
    if (((int32_t)l_1c) > ((int32_t)(*((uint32_t *)&l_28.p_4))))
    {
        edx = l_1c;
        goto L_1026994c;
    }
    edx = l_1c;
    sf = ((int32_t)(l_1c - (*((uint32_t *)&l_28.p_4)))) < 0;
    of = ((l_1c ^ (*((uint32_t *)&l_28.p_4))) & (l_1c ^ (l_1c - (*((uint32_t *)&l_28.p_4))))) >> 0x1fu;
E_10269932:;
    if (sf != of)
    {
        goto L_10269940;
    }
E_10269934:;
    if ((uint32_t)l_20.f_0 > l_28.f_0)
    {
        goto L_1026994c;
    }
L_10269940:;
E_10269940:;
    l_3c.f_0 = (uintptr_t)(&((struct o_10269890_v232 *)esi)->f_c);
    t10 = ((struct o_10269890_v232 *)esi)->f_c;
    XI_CALL_AT(-56, (uintptr_t)t10->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t10, (uintptr_t)(&((struct o_10269890_v232 *)esi)->f_c));
    t11 = (uint32_t)(*out_ecx);
    ecx = t11;
E_1026994a:;
    al_m2c = l_34.f_0;
    al_m30 = l_38.f_0;
    al_m24 = l_2c.f_0;
L_102699c3:;
E_102699c3:;
    l_3c.f_0 = al_m24;
    arg3->f_0 = esi;
    *out_edx = (uintptr_t)arg3;
    XI_CALL_AT(-56, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)l_3c.f_0);
    t16 = (*out_edx);
    edx = t16;
E_102699d3:;
    t17 = l_14.f_0;
    in_fs_base->f_0 = t17;
    *out_esi = l_34.f_0;
    *out_edi = l_38.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return 0u;
L_1026994c:;
E_1026994c:;
    eax = (uintptr_t)l_30;
    al_m2c = l_34.f_0;
    al_m30 = l_38.f_0;
    al_m24 = l_2c.f_0;
    al_m28 = (uintptr_t)l_30;
L_10269950:;
E_10269950:;
    if (eax == 0)
    {
        goto L_1026999b;
    }
E_10269957:;
    if (((int32_t)((struct o_10269320_v167 *)eax)->f_1c) > ((int32_t)arg2))
    {
        edx = ((struct o_10269320_v167 *)eax)->f_1c;
        goto L_1026999b;
    }
    edx = ((struct o_10269320_v167 *)eax)->f_1c;
    sf = ((int32_t)(((struct o_10269320_v167 *)eax)->f_1c - arg2)) < 0;
    of = ((((struct o_10269320_v167 *)eax)->f_1c ^ arg2) & (((struct o_10269320_v167 *)eax)->f_1c ^ (((struct o_10269320_v167 *)eax)->f_1c - arg2))) >> 0x1fu;
E_1026995f:;
    if (sf != of)
    {
        goto L_10269968;
    }
E_10269961:;
    if ((uint32_t)((struct o_10269320_v180 *)eax)->f_18 > arg1)
    {
        goto L_1026999b;
    }
L_10269968:;
E_10269968:;
    l_3c.f_0 = (uintptr_t)(&((struct o_10269890_v232 *)esi)->f_c);
    XI_CALL_AT(-56, (uintptr_t)((struct o_10269890_v232 *)esi)->f_c->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10269890_v232 *)esi)->f_c, (uintptr_t)(&((struct o_10269890_v232 *)esi)->f_c));
E_10269972:;
    t12 = l_2c.f_0;
    l_3c.f_0 = t12;
    t13 = (uintptr_t)l_30;
    arg3->f_0 = t13;
    *out_edx = (uintptr_t)arg3;
    XI_CALL_AT(-56, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)l_3c.f_0);
    t14 = (*out_edx);
    edx = t14;
E_10269986:;
    t15 = l_14.f_0;
    in_fs_base->f_0 = t15;
    *out_esi = l_34.f_0;
    *out_edi = l_38.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return 0u;
L_1026999b:;
E_1026999b:;
    if (self->f_64 == 0u)
    {
        eax = self->f_64;
        goto L_102699e8;
    }
    eax = self->f_64;
E_102699a2:;
    if (esi == 0)
    {
        goto L_102699e8;
    }
E_102699a6:;
    if (((int32_t)((struct o_10269320_v167 *)esi)->f_1c) > ((int32_t)((arg2 + self->f_6c) + ((arg1 + self->f_68) < self->f_68))))
    {
        eax = arg1 + self->f_68;
        edx = ((struct o_10269320_v167 *)esi)->f_1c;
        goto L_102699e8;
    }
    eax = arg1 + self->f_68;
    edx = ((struct o_10269320_v167 *)esi)->f_1c;
    sf = ((int32_t)(((struct o_10269320_v167 *)esi)->f_1c - ((arg2 + self->f_6c) + ((arg1 + self->f_68) < self->f_68)))) < 0;
    of = ((((struct o_10269320_v167 *)esi)->f_1c ^ ((arg2 + self->f_6c) + ((arg1 + self->f_68) < self->f_68))) & (((struct o_10269320_v167 *)esi)->f_1c ^ (((struct o_10269320_v167 *)esi)->f_1c - ((arg2 + self->f_6c) + ((arg1 + self->f_68) < self->f_68))))) >> 0x1fu;
E_102699ba:;
    if (sf != of)
    {
        ecx = arg1;
        goto L_102699c3;
    }
E_102699bc:;
    if ((uint32_t)((struct o_10269320_v180 *)esi)->f_18 > (uint32_t)eax)
    {
        goto L_102699e8;
    }
    ecx = ((struct o_10269320_v180 *)esi)->f_18;
    goto L_102699c3;
L_102699e8:;
E_102699e8:;
    l_3c.f_0 = al_m24;
    *out_edx = (uint32_t)edx;
    XI_CALL_AT(-56, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)al_m24);
    t18 = (uint32_t)(*out_edx);
    edx = t18;
E_102699f3:;
    t19 = l_14.f_0;
    t20 = l_38.f_0;
    in_fs_base->f_0 = t19;
    *out_esi = l_34.f_0;
    *out_edi = t20;
    *out_ebp = l_4.f_0;
    *out_edx = (uint32_t)edx;
    return 0x80040216u;
    return (uint32_t)eax;
}

#undef l_10
#undef l_14
#undef l_1c
#undef l_20
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CCmdQueue_GetCommandDueFor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a14) CCmdQueue_GetCommandDueFor(((a0) == 0x102698c0u ? 1u : (a0) == 0x102698d3u ? 2u : (a0) == 0x102698dfu ? 3u : (a0) == 0x102698e3u ? 4u : (a0) == 0x102698eau ? 5u : (a0) == 0x102698f6u ? 6u : (a0) == 0x102698fcu ? 7u : (a0) == 0x10269911u ? 8u : (a0) == 0x10269926u ? 9u : (a0) == 0x10269932u ? 10u : (a0) == 0x10269934u ? 11u : (a0) == 0x10269940u ? 12u : (a0) == 0x1026994au ? 13u : (a0) == 0x1026994cu ? 14u : (a0) == 0x10269950u ? 15u : (a0) == 0x10269957u ? 16u : (a0) == 0x1026995fu ? 17u : (a0) == 0x10269961u ? 18u : (a0) == 0x10269968u ? 19u : (a0) == 0x10269972u ? 20u : (a0) == 0x10269986u ? 21u : (a0) == 0x1026999bu ? 22u : (a0) == 0x102699a2u ? 23u : (a0) == 0x102699a6u ? 24u : (a0) == 0x102699bau ? 25u : (a0) == 0x102699bcu ? 26u : (a0) == 0x102699c3u ? 27u : (a0) == 0x102699d3u ? 28u : (a0) == 0x102699e8u ? 29u : (a0) == 0x102699f3u ? 30u : 0u), (struct o_10269890_1 *)(uintptr_t)(a1), (a2), (a3), (struct o_10005a40_v6732 *)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (struct o_10005a40_v6732 *)(uintptr_t)(a9), (a10), (a11), (struct o_10269890_1 *)(uintptr_t)(a12), (struct o_10269890_13 *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
