/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100364e0 */
#define XI_TYPED
#include "CYySoundElem_UpdateTimerAndPosition_100364e0.h"
#include "CMoGeneratorClone_ExecuteCmdList_1004e720.h"
#include "CYySoundElem_IsTimerPositive_100367c0.h"
#include "SoundVolume_ComputeDistanceVolumeAndPan_10036c70.h"
#include "SqsSeVolumeDirect_10038470.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmGenerater_MakeRefMatrix_100473f0.h"
#include "YmSoundElem_YmSoundElem_set_volume_scaled_100363b0.h"
#include "YmSoundElem_YmSoundElem_stop_sep_10036420.h"
#include "sound_set_world_position_10038440.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t CYySoundElem_UpdateTimerAndPosition(uint32_t pnx_entry, struct o_100364e0_1 *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t machine_edi, struct o_100364e0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10017520_4 *)(uintptr_t)(xi_my + (-28)))
#define l_10 (*(struct o_n21866 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    uintptr_t l_20;
    struct o_10017520_4 l_1c;
    struct o_n21866 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double d1;
    double d2;
    double d23;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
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
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_24.f_0;
            *out_esi = l_24.f_0;
            goto E_100364ef;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_24.f_0;
            *out_esi = l_24.f_0;
            goto E_10036504;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_24.f_0;
            *out_esi = l_24.f_0;
            goto E_10036516;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_24.f_0;
            *out_esi = l_24.f_0;
            goto E_10036523;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_24.f_0;
            *out_esi = l_24.f_0;
            goto E_1003652d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_24.f_0;
            *out_esi = l_24.f_0;
            goto E_10036540;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_24.f_0;
            *out_esi = l_24.f_0;
            goto E_1003654a;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_24.f_0;
            *out_esi = l_24.f_0;
            goto E_1003654f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1003655a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10036580;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_24.f_0;
            *out_esi = l_24.f_0;
            goto E_1003658b;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_10036594;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1003659c;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_20 = l_20;
            loc_10 = *(uint32_t *)&l_10.f_0;
            loc_c = *(uint32_t *)&(*((float *)&l_10.a_4[0]));
            loc_8 = *(uint32_t *)&(*((float *)&l_10.a_4[1]));
            loc_4 = *(&l_10.a_4[2]);
            goto E_100365da;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_20 = l_20;
            loc_10 = *(uint32_t *)&l_10.f_0;
            loc_c = *(uint32_t *)&(*((float *)&l_10.a_4[0]));
            loc_8 = *(uint32_t *)&(*((float *)&l_10.a_4[1]));
            loc_4 = *(&l_10.a_4[2]);
            goto E_100365e3;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10036625;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_20 = l_20;
            goto E_10036642;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_20 = l_20;
            goto E_1003664f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_20 = l_20;
            goto E_1003665d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1003666c;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1003667d;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1003668e;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1003669f;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100366d0;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100366e6;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100366f5;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10036706;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1003671f;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10036728;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_1003672f;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            goto E_10036733;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            goto E_1003673a;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_10 = *(uint32_t *)&l_10.f_0;
            loc_c = *(uint32_t *)&(*((float *)&l_10.a_4[0]));
            loc_8 = *(uint32_t *)&(*((float *)&l_10.a_4[1]));
            loc_4 = *(&l_10.a_4[2]);
            goto E_10036741;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_10 = *(uint32_t *)&l_10.f_0;
            loc_c = *(uint32_t *)&(*((float *)&l_10.a_4[0]));
            loc_8 = *(uint32_t *)&(*((float *)&l_10.a_4[1]));
            loc_4 = *(&l_10.a_4[2]);
            goto E_1003674b;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20;
            loc_10 = *(uint32_t *)&l_10.f_0;
            loc_c = *(uint32_t *)&(*((float *)&l_10.a_4[0]));
            loc_8 = *(uint32_t *)&(*((float *)&l_10.a_4[1]));
            loc_4 = *(&l_10.a_4[2]);
            goto E_10036755;
        default:
            break;
    }
    l_24.f_0 = in_esi;
    if (g_10463908.f_0_1 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_10463908.f_0_1;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_10463908.f_0_1;
    E_100364ef:;
        d1 = (double)self->f_1e4;
        if ((xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        E_10036504:;
            d2 = xi_fr(pnx_fcw, ((double)self->f_1e4) - ((double)g_1032961c));
            self->f_1e4 = (float)((float)d2);
        }
    }
E_10036516:;
    if (g_104638f5 == 0u)
    {
        edx = in_edx;
        loc_24 = in_esi;
        goto L_10036741;
    }
E_10036523:;
    if (self->a_108[9].f_4_4 == 0)
    {
        edx = in_edx;
    }
    else
    {
    E_1003652d:;
        l_28.f_0 = (uintptr_t)(&self->a_108[9].f_8_4);
        l_2c.f_0 = (uintptr_t)(&self->a_4[20]);
        *out_edx = in_edx;
        VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&self->a_4[20]), (struct o_10026eb0_1 *)(&self->a_108[9].f_8_4), &pnx_callee_eax, out_edx);
        t3 = (*out_edx);
        edx = t3;
    }
E_10036540:;
    if (self->f_fc == 0)
    {
        eax = self->f_fc;
        goto L_1003658b;
    }
    eax = self->f_fc;
E_1003654a:;
    if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
    {
        goto L_1003658b;
    }
E_1003654f:;
    *out_eax = eax;
    t4 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)self, (*out_eax), (struct o_100473f0_1 *)self, (*out_edx), out_edx);
    t5 = (*out_ecx);
    if (t4 == 0)
    {
        ecx = t5;
        goto L_10036580;
    }
E_1003655a:;
    l_28.f_0 = in_edi;
    l_2c.f_0 = (uintptr_t)(&self->a_4[20]);
    *out_eax = (uintptr_t)(&self->a_4[20]);
    *out_edx = g_1047cf7c;
    t6 = g_1047cf7c;
    t7 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t8 = YmGenerater_MakeRefMatrix(0u, (struct o_100473f0_1 *)self, (*out_eax), (struct o_100473f0_1 *)self, (*out_edx), out_edx);
    t9 = (*out_edx);
    l_30.f_0 = t8;
    l_34.f_0 = (uintptr_t)(&l_1c);
    XI_CALL_AT(-40, (uintptr_t)((struct o_100364e0_v203 *)t7)->a_0[0].f_50_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(&l_1c), (uintptr_t)t8, (uintptr_t)(&self->a_4[20]));
L_1003659c:;
E_1003659c:;
    t10 = *(uint32_t *)&self->f_1d0;
    *(uint32_t *)&l_10.f_0 = (uint32_t)t10;
    t11 = *(uint32_t *)&self->f_1d4;
    *(uint32_t *)&(*((float *)&l_10.a_4[0])) = (uint32_t)t11;
    t12 = *(uint32_t *)&self->f_1d8;
    *(uint32_t *)&(*((float *)&l_10.a_4[1])) = (uint32_t)t12;
    t13 = (uint32_t)((int16_t)self->f_1be);
    l_20 = t13;
    t14 = self->f_1dc;
    *(&l_10.a_4[2]) = t14;
    if (self->f_104 == 0)
    {
        edx = t14;
        loc_24 = l_24.f_0;
        goto L_10036741;
    }
    eax = (uintptr_t)self->f_104;
    edx = t14;
    loc_10 = t10;
    loc_c = t11;
    loc_8 = t12;
    loc_20 = t13;
    loc_4 = t14;
E_100365da:;
    if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
    {
        loc_24 = l_24.f_0;
        goto L_10036741;
    }
E_100365e3:;
    t15 = self->f_1e9;
    l_28.f_0 = t15;
    t16 = ((uint32_t)edx & 0xffffff00u) | self->f_1e8;
    l_2c.f_0 = t16;
    t17 = self->f_1b8;
    l_30.f_0 = t17;
    t18 = self->a_108[10].f_c_4;
    l_34.f_0 = t18;
    t19 = self->a_108[10].f_8_4;
    l_38.f_0 = t19;
    l_3c.f_0 = (uintptr_t)(&l_1c);
    l_40.f_0 = (uintptr_t)(&l_20);
    l_44.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_1c);
    *out_ecx = (uintptr_t)(&l_20);
    *out_edx = (uintptr_t)(&l_10);
    {
        pnx_callee_eax = (*out_eax);
        t20 = (XI_AT(-72) SoundVolume_ComputeDistanceVolumeAndPan(0u, (void *)((uintptr_t *)(*out_ecx)), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebx, (uint32_t)(*out_edi), (*out_esi), (float *)(&l_10), (struct o_10004ed0_0 *)(&l_20), (uintptr_t)(&l_1c), t19, t18, t17, t16, t15, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 == 0)
    {
        eax = t20;
        goto L_10036728;
    }
    eax = t20;
    ecx = t21;
    edx = t22;
E_10036625:;
    *out_edx = edx;
    d23 = xi_fr(pnx_fcw, ((double)((int32_t)l_20)) * ((double)g_10351704));
    xi_fpush(pnx_st, pnx_top, d23);
    t24 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t25 = (*out_edx);
    l_20 = t24;
    if (self->f_1e0 != 0)
    {
        edx = t25;
        loc_20 = t24;
    }
    else
    {
        eax = t24;
        edx = t25;
        loc_20 = t24;
    E_10036642:;
        l_28.f_0 = eax;
        l_2c.f_0 = (uintptr_t)(&l_10);
        *out_edx = edx;
        YmSoundElem_YmSoundElem_set_volume_scaled((struct o_100363b0_0 *)self, (struct o_100363b0_1 *)(&l_10), eax, (uintptr_t)(&l_10), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        t26 = (*out_edx);
        edx = t26;
        loc_20 = l_20;
    }
E_1003664f:;
    if (((int32_t)self->f_1e0) < 0)
    {
        loc_24 = l_24.f_0;
        goto L_10036741;
    }
    eax = self->f_1e0;
E_1003665d:;
    *out_edx = edx;
    t27 = CYySoundElem_IsTimerPositive((struct o_100367c0_0 *)self, in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
    t28 = (*out_edx);
    if (((uint8_t)t27) == 0u)
    {
        edx = t28;
        goto L_1003671f;
    }
    eax = t27;
E_1003666c:;
    d29 = (double)self->f_1c0;
    d30 = (double)l_10.f_0;
    if (d29 != d30)
    {
        goto L_1003669f;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d29, d30, (*pnx_top), 0u, (uint32_t)in_fswx));
E_1003667d:;
    d31 = (double)self->f_1c4;
    d32 = (double)(*((float *)&l_10.a_4[0]));
    if (d31 != d32)
    {
        goto L_1003669f;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d31, d32, (*pnx_top), 0u, (uint32_t)in_fswx));
E_1003668e:;
    d33 = (double)self->f_1c8;
    d34 = (double)(*((float *)&l_10.a_4[1]));
    if (d33 == d34)
    {
        goto L_100366e6;
    }
L_1003669f:;
E_1003669f:;
    t35 = *(uint32_t *)&l_10.f_0;
    t36 = *(uint32_t *)&(*((float *)&l_10.a_4[1]));
    t37 = *(uint32_t *)&(*((float *)&l_10.a_4[0]));
    *(uint32_t *)&self->f_1c0 = (uint32_t)t35;
    t38 = *(&l_10.a_4[2]);
    *(uint32_t *)&self->f_1c4 = (uint32_t)t37;
    *(uint32_t *)&self->f_1c8 = (uint32_t)t36;
    self->f_1cc = t38;
    if (g_104638f5 != 0u)
    {
        ecx = t38;
    E_100366d0:;
        l_28.f_0 = 0u;
        l_2c.f_0 = (uintptr_t)(&l_10);
        t39 = self->f_1e0;
        l_30.f_0 = t39;
        sound_set_world_position((struct o_10035fb0_v13 *)t39, (float *)(&l_10), 0u, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx, (*out_eax));
    }
L_100366e6:;
E_100366e6:;
    if ((uint32_t)((int16_t)self->f_1bc) == l_20)
    {
        eax = l_20;
        goto L_1003673a;
    }
    eax = l_20;
    ecx = (uint32_t)((int16_t)self->f_1bc);
E_100366f5:;
    self->f_1bc = (uint16_t)((uint16_t)eax);
    if (g_104638f5 == 0u)
    {
        goto L_1003673a;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | g_104638f5;
E_10036706:;
    l_28.f_0 = 0u;
    l_2c.f_0 = eax;
    t40 = self->f_1e0;
    l_30.f_0 = t40;
    *out_eax = eax;
    t41 = SqsSeVolumeDirect(t40, eax, 0u, (*out_eax), &pnx_callee_eax);
    *out_esi = l_24.f_0;
    *out_edi = (uint32_t)in_edi;
    return (uint32_t)t41 & 0xffffff00u;
L_10036580:;
E_10036580:;
    l_28.f_0 = (uintptr_t)(&self->a_4[20]);
    l_2c.f_0 = (uintptr_t)(&l_1c);
    eax = (uintptr_t)(&l_1c);
    edx = (uintptr_t)(&self->a_4[20]);
    loc_24 = l_24.f_0;
L_10036594:;
E_10036594:;
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_1c), (struct o_10026eb0_1 *)(&self->a_4[20]), &pnx_callee_eax, out_edx);
    goto L_1003659c;
L_1003658b:;
E_1003658b:;
    l_28.f_0 = (uintptr_t)(&self->a_4[20]);
    l_2c.f_0 = (uintptr_t)(&l_1c);
    ecx = (uintptr_t)(&self->a_4[20]);
    edx = (uintptr_t)(&l_1c);
    loc_24 = in_esi;
    goto L_10036594;
L_1003671f:;
E_1003671f:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t42 = self->f_0;
    t43 = XI_CALL_AT(-36, (uintptr_t)((struct o_100364e0_v303 *)t42)->f_40, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t44 = (*out_edx);
    eax = t43;
    edx = t44;
L_1003672f:;
E_1003672f:;
    if (((uint8_t)eax) == 0u)
    {
        loc_24 = l_24.f_0;
        goto L_10036741;
    }
E_10036733:;
    *out_eax = eax;
    t48 = YmSoundElem_YmSoundElem_stop_sep((struct o_10036420_0 *)self, out_edx, (*out_eax));
    eax = t48;
L_1003673a:;
E_1003673a:;
    *out_esi = l_24.f_0;
    *out_edi = (uint32_t)in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_10036728:;
E_10036728:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t45 = self->f_0;
    t46 = XI_CALL_AT(-36, (uintptr_t)((struct o_100364e0_v303 *)t45)->f_40, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t47 = (*out_edx);
    eax = t46;
    edx = t47;
    goto L_1003672f;
L_10036741:;
E_10036741:;
    if (self->f_fc != 0)
    {
        eax = self->f_fc;
    E_1003674b:;
        l_28.f_0 = (uintptr_t)self;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-44) CMoGeneratorClone_ExecuteCmdList(0u, (struct o_1004e720_1 *)(*((struct o_10044ae0_v115 **)eax)), reg_ebp, reg_ebx, (*out_edi), (*out_esi), in_fswx, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (struct o_1004e720_12 *)self, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t49 = (*out_edx);
        edx = t49;
        loc_24 = l_24.f_0;
    }
E_10036755:;
    l_28.f_0 = 1u;
    *out_eax = self->f_0;
    t50 = self->f_0;
    t51 = XI_CALL_AT(-36, (uintptr_t)((struct o_100364e0_v303 *)t50)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    *out_esi = l_24.f_0;
    *out_edi = (uint32_t)in_edi;
    return ((uint32_t)t51 & 0xffffff00u) | 1u;
}

#undef free_ftol_10311c6c
#undef l_10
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYySoundElem_UpdateTimerAndPosition(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a11) CYySoundElem_UpdateTimerAndPosition(((a0) == 0x100364efu ? 1u : (a0) == 0x10036504u ? 2u : (a0) == 0x10036516u ? 3u : (a0) == 0x10036523u ? 4u : (a0) == 0x1003652du ? 5u : (a0) == 0x10036540u ? 6u : (a0) == 0x1003654au ? 7u : (a0) == 0x1003654fu ? 8u : (a0) == 0x1003655au ? 9u : (a0) == 0x10036580u ? 10u : (a0) == 0x1003658bu ? 11u : (a0) == 0x10036594u ? 12u : (a0) == 0x1003659cu ? 13u : (a0) == 0x100365dau ? 14u : (a0) == 0x100365e3u ? 15u : (a0) == 0x10036625u ? 16u : (a0) == 0x10036642u ? 17u : (a0) == 0x1003664fu ? 18u : (a0) == 0x1003665du ? 19u : (a0) == 0x1003666cu ? 20u : (a0) == 0x1003667du ? 21u : (a0) == 0x1003668eu ? 22u : (a0) == 0x1003669fu ? 23u : (a0) == 0x100366d0u ? 24u : (a0) == 0x100366e6u ? 25u : (a0) == 0x100366f5u ? 26u : (a0) == 0x10036706u ? 27u : (a0) == 0x1003671fu ? 28u : (a0) == 0x10036728u ? 29u : (a0) == 0x1003672fu ? 30u : (a0) == 0x10036733u ? 31u : (a0) == 0x1003673au ? 32u : (a0) == 0x10036741u ? 33u : (a0) == 0x1003674bu ? 34u : (a0) == 0x10036755u ? 35u : 0u), (struct o_100364e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (struct o_100364e0_1 *)(uintptr_t)(a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
