/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10047590 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CMoSkeletonElem_UpdateBoneTransform_10047590.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "ElemFog_ComputeWorldPos_10044c40.h"
#include "RegisterWithProcessor_10045d40.h"
#include "app_get_camera_manager_10015240.h"
#include "fn_10026e90_10026e90.h"

uintptr_t CMoSkeletonElem_UpdateBoneTransform(uint32_t pnx_entry, struct o_10047590_1 *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, struct o_10047590_1 *machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_n21906 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_n21906 l_18;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d40;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10047590_v201 *t13;
    struct o_10047590_v203 *t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_100475a3;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100475cb;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100475de;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100475f5;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004760c;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10047629;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10047631;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10047644;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10047658;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10047662;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10047671;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004767b;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10047690;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100476a2;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100476b5;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100476c7;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100476dc;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100476ee;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10047701;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10047713;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004771a;
        case 22:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10047775;
        case 23:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10047792;
        case 24:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100477c1;
        default:
            break;
    }
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_ebp;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    l_30.f_0 = (uintptr_t)(&l_18);
    *out_eax = (uintptr_t)(&l_18);
    t1 = (XI_AT(-52) ElemFog_ComputeWorldPos((struct o_10044c40_0 *)self, (struct o_10040e70_v133 *)(&l_18), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    eax = t1;
E_100475a3:;
    l_c.f_0 = ((struct o_1000d950_0 *)eax)->f_0;
    t2 = ((struct o_1000d950_0 *)eax)->f_4;
    l_8.f_0 = t2;
    l_30.f_0 = (uintptr_t)(&l_c);
    t3 = (uintptr_t)(&self->f_1d5->a_4[12]);
    l_34.f_0 = t3;
    t4 = ((struct o_1000d950_0 *)eax)->f_8;
    l_4.f_0 = t4;
    *out_edx = t3;
    t5 = ((struct o_1000d950_0 *)eax)->f_0;
    fn_10026e90((struct o_10026e90_0 *)t3, (struct o_10026e90_1 *)(&l_c), out_edx);
    t6 = (*out_edx);
    edx = t6;
E_100475cb:;
    l_30.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    t7 = CXiControlActor_SetVec4((struct o_100a57c0_0 *)self->f_1d5, (uintptr_t)(&l_c), out_edx);
    eax = t7;
E_100475de:;
    l_30.f_0 = (uintptr_t)(&l_c);
    t8 = (uintptr_t)(&self->f_1d5->p_5c4);
    l_34.f_0 = t8;
    *out_edx = t8;
    fn_10026e90((struct o_10026e90_0 *)t8, (struct o_10026e90_1 *)(&l_c), out_edx);
    t9 = (*out_edx);
    edx = t9;
E_100475f5:;
    l_38.f_0 = (uintptr_t)(&l_c);
    t10 = (uintptr_t)(&self->f_1d5->p_5fc);
    l_3c.f_0 = t10;
    *out_eax = (uintptr_t)(&l_c);
    t11 = (uintptr_t)self->f_1d5;
    t12 = fn_10026e90((struct o_10026e90_0 *)t10, (struct o_10026e90_1 *)(&l_c), out_edx);
    eax = t12;
    esi = t11;
E_1004760c:;
    ((struct o_10047590_v199 *)esi)->f_608 = 0x3f800000u;
    t13 = self->f_1d5;
    *out_eax = eax;
    *out_edx = (uintptr_t)t13->f_0;
    t14 = t13->f_0;
    t15 = XI_CALL_AT(-44, (uintptr_t)t14->f_318, 0x12u, (uintptr_t)0u, (uintptr_t)t13, (uintptr_t)0u, 0u);
    t16 = (uint32_t)(*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
    esi = (uintptr_t)t13;
E_10047629:;
    if (eax == 0)
    {
    E_10047631:;
        l_30.f_0 = (uintptr_t)(&self->a_0[56]);
        l_34.f_0 = (uint32_t)((uint32_t)esi + 0x61cu);
        *out_eax = (uintptr_t)(&self->a_0[56]);
        *out_edx = edx;
        t18 = fn_10026e90((struct o_10026e90_0 *)(esi + 1564), (struct o_10026e90_1 *)(&self->a_0[56]), out_edx);
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
        edi = (uint32_t)esi + 0x61cu;
    E_10047644:;
        if ((xi_fsw((double)((struct o_10005a40_v6653 *)edi)->f_0, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)((struct o_10005a40_v6653 *)edi)->f_0, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw((double)((struct o_10005a40_v6653 *)edi)->f_0, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        E_10047658:;
            d20 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)edi)->f_0) - ((double)g_10329d2c));
            ((struct o_10005a40_v6653 *)edi)->f_0 = (float)((float)d20);
        }
    E_10047662:;
        if (!(((double)((struct o_10005a40_v6653 *)edi)->f_0) < ((double)g_10329d28)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)edi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10005a40_v6653 *)edi)->f_0, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_10047671:;
            d21 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)edi)->f_0) + ((double)g_10329d2c));
            ((struct o_10005a40_v6653 *)edi)->f_0 = (float)((float)d21);
        }
    E_1004767b:;
        d22 = (double)((struct o_10014390_v821 *)esi)->f_620;
        if ((xi_fsw(d22, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d22, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d22, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        E_10047690:;
            d23 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v821 *)esi)->f_620) - ((double)g_10329d2c));
            ((struct o_10014390_v821 *)esi)->f_620 = (float)((float)d23);
        }
    E_100476a2:;
        d24 = (double)((struct o_10014390_v821 *)esi)->f_620;
        if (!(d24 < ((double)g_10329d28)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d24, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d24, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_100476b5:;
            d25 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v821 *)esi)->f_620) + ((double)g_10329d2c));
            ((struct o_10014390_v821 *)esi)->f_620 = (float)((float)d25);
        }
    E_100476c7:;
        d26 = (double)((struct o_10014390_v834 *)esi)->f_624;
        if ((xi_fsw(d26, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d26, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d26, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        E_100476dc:;
            d27 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v834 *)esi)->f_624) - ((double)g_10329d2c));
            ((struct o_10014390_v834 *)esi)->f_624 = (float)((float)d27);
        }
    E_100476ee:;
        d28 = (double)((struct o_10014390_v834 *)esi)->f_624;
        if (!(d28 < ((double)g_10329d28)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d28, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d28, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_10047701:;
            d29 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v834 *)esi)->f_624) + ((double)g_10329d2c));
            ((struct o_10014390_v834 *)esi)->f_624 = (float)((float)d29);
        }
    }
E_10047713:;
    {
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        ((struct o_100013c0_t3 *)&l_18.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_18.p_4)->f_0;
        *(uintptr_t *)((unsigned char *)&l_18 + XI_BY(0x8, 0xc)) = *(uintptr_t *)((unsigned char *)&l_18 + XI_BY(0x8, 0xc));
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-48) RegisterWithProcessor(0u, (struct o_10045d40_1 *)self, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (struct o_10045d40_1 *)(*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
E_1004771a:;
    esi = (uintptr_t)(&self->a_0[40]);
    edi = (uintptr_t)(&self->a_fc[38]);
    ecx = 0x10u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t30 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
    t31 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
    ((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 = t30;
    t32 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
    l_1c.f_0 = t32;
    t33 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
    t34 = g_1047cf7c;
    ((struct o_10027de0_v40 *)t34)->f_a90 = t33;
    esi = (uintptr_t)(&self->a_fc[38]);
    edi = t31;
    ecx = 0x10u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_eax = t34;
    {
        pnx_callee_eax = (*out_eax);
        t35 = (app_get_camera_manager(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t35;
    ebp = t31;
E_10047775:;
    t36 = l_1c.f_0;
    esi = eax;
    edi = t36;
    ecx = 0x10u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_30.f_0 = t36;
    l_34.f_0 = ebp;
    l_38.f_0 = ebp;
    XI_CALL_AT(-44, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_24_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)ebp, (uintptr_t)ebp, (uintptr_t)t36);
E_10047792:;
    esi = ebp;
    edi = (uintptr_t)(&self->a_fc[38]);
    ecx = 0x10u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    self->f_1d5->f_5f8 = (uintptr_t)(&self->a_fc[38]);
    t37 = self->f_f8;
    l_30.f_0 = t37;
    XI_CALL_AT(-44, (uintptr_t)self->f_1d5->f_0->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_1d5, (uintptr_t)0u, 1u, (uintptr_t)t37);
    esi = t37;
E_100477c1:;
    l_18.f_0 = (uint32_t)((uint32_t)esi >> 0x18u);
    ((struct o_100013c0_t3 *)&l_18.p_4)->f_0 = 0u;
    t38 = l_28.f_0;
    t39 = l_2c.f_0;
    d40 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64((uint32_t)esi >> 0x18u, 0u))) * ((double)g_1032a778));
    self->f_1d5->f_59c = (float)((float)d40);
    t41 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
    t42 = g_1047cf7c;
    ((struct o_10027de0_v40 *)t42)->f_a90 = t41;
    t43 = l_1c.f_0;
    ((struct o_10027de0_v40 *)t42)->a_a10[(int32_t)((uint32_t)t41)].f_0 = t43;
    t44 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
    t45 = g_1047cf7c;
    ((struct o_10027de0_v40 *)t45)->f_a90 = t44;
    ((struct o_10027de0_v40 *)t45)->a_a10[(int32_t)((uint32_t)t44)].f_0 = ebp;
    *out_ebx = l_20.f_0;
    *out_esi = t38;
    *out_edi = t39;
    *out_ebp = l_24.f_0;
    *out_edx = t43;
    return t45;
}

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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSkeletonElem_UpdateBoneTransform(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a12) CMoSkeletonElem_UpdateBoneTransform(((a0) == 0x100475a3u ? 1u : (a0) == 0x100475cbu ? 2u : (a0) == 0x100475deu ? 3u : (a0) == 0x100475f5u ? 4u : (a0) == 0x1004760cu ? 5u : (a0) == 0x10047629u ? 6u : (a0) == 0x10047631u ? 7u : (a0) == 0x10047644u ? 8u : (a0) == 0x10047658u ? 9u : (a0) == 0x10047662u ? 10u : (a0) == 0x10047671u ? 11u : (a0) == 0x1004767bu ? 12u : (a0) == 0x10047690u ? 13u : (a0) == 0x100476a2u ? 14u : (a0) == 0x100476b5u ? 15u : (a0) == 0x100476c7u ? 16u : (a0) == 0x100476dcu ? 17u : (a0) == 0x100476eeu ? 18u : (a0) == 0x10047701u ? 19u : (a0) == 0x10047713u ? 20u : (a0) == 0x1004771au ? 21u : (a0) == 0x10047775u ? 22u : (a0) == 0x10047792u ? 23u : (a0) == 0x100477c1u ? 24u : 0u), (struct o_10047590_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10047590_1 *)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
