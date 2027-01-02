/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035940 */
#define XI_TYPED
#include "OnMove_Q211YmSoundElem18YmVolumeChangeTaskFv_native_10035940.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "YmSoundElem__SetEffectVolume_10036050.h"
#include "YmSoundElem__SetSystemVolume_100360a0.h"
#include "YmSoundElem__SetZoneVolume_10035fb0.h"
#include "YmSoundElem_fn_100360f0_100360f0.h"

uint32_t OnMove_Q211YmSoundElem18YmVolumeChangeTaskFv_native(uint32_t pnx_entry, struct o_10035940_1 *self, uintptr_t in_eax, uint32_t in_edx, uint32_t in_esi, struct o_10035940_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10035940_1 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_10035940_1 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d10;
    double d4;
    double d5;
    double d6;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    double loc_4_f;
    uintptr_t t1;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t3;
    struct o_10035940_v52 *t7;
    uintptr_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_8.f_0;
            goto E_10035949;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_8.f_0;
            goto E_1003595c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            self = l_4;
            *out_esi = l_8.f_0;
            goto E_10035967;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_8.f_0;
            goto E_1003596c;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_esi = l_8.f_0;
            goto E_1003598f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_esi = l_8.f_0;
            goto E_10035996;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_esi = l_8.f_0;
            goto E_100359a0;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_esi = l_8.f_0;
            goto E_100359a8;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_esi = l_8.f_0;
            goto E_100359b2;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_esi = l_8.f_0;
            goto E_100359ba;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_esi = l_8.f_0;
            goto E_100359c4;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_esi = l_8.f_0;
            goto E_100359cc;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_esi = l_8.f_0;
            goto E_100359d6;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            loc_4_f = *(float *)((unsigned char *)&l_4);
            *out_esi = l_8.f_0;
            goto E_100359d9;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    eax = t1;
    ecx = t2;
    edx = t3;
    x0 = d4;
E_10035949:;
    d5 = xi_fr(pnx_fcw, ((double)self->f_38) - x0);
    d6 = (double)g_103295d8;
    self->f_38 = (float)((float)d5);
    if (!(d5 < d6))
    {
        x0 = d5;
        goto L_1003596c;
    }
    x0 = d5;
E_1003595c:;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = (uint32_t)edx;
    t7 = self->f_0;
    t8 = XI_CALL_AT(-8, (uintptr_t)t7->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t9 = (uint32_t)(*out_edx);
    eax = t8;
    edx = t9;
E_10035967:;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1003596c:;
E_1003596c:;
    d10 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, x0 / ((double)self->f_3c))) * xi_fr(pnx_fcw, ((double)self->f_44) - ((double)self->f_40))) + ((double)self->f_40)));
    if (((uint32_t)self->f_34 - 1u) > 7u)
    {
        eax = (uint32_t)self->f_34 - 1u;
        loc_4_f = d10;
        goto L_100359d9;
    }
    eax = (uint32_t)self->f_34 - 1u;
    loc_4_f = d10;
E_1003598f:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10035996;
        case 1:
            goto L_100359a8;
        case 3:
            goto L_100359ba;
        case 7:
            goto L_100359cc;
        case 2:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            goto L_100359d9;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10035996:;
E_10035996:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t18 = YmSoundElem__SetSystemVolume(xi_as_f32(cow_f2bits(loc_4_f)), pnx_st, pnx_top, pnx_fcw, (*out_eax));
    t19 = (uint32_t)(*out_edx);
    eax = t18;
    edx = t19;
E_100359a0:;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax & 0xffffff00u;
L_100359a8:;
E_100359a8:;
    *out_eax = eax;
    *out_edx = cow_f2bits(loc_4_f);
    t16 = YmSoundElem__SetEffectVolume(xi_as_f32(cow_f2bits(loc_4_f)), pnx_st, pnx_top, pnx_fcw, (*out_eax));
    t17 = (uint32_t)(*out_edx);
    eax = t16;
    edx = t17;
E_100359b2:;
    *out_esi = in_esi;
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax & 0xffffff00u;
L_100359ba:;
E_100359ba:;
    *out_eax = cow_f2bits(loc_4_f);
    *out_edx = (uint32_t)edx;
    t14 = YmSoundElem__SetZoneVolume(((void *)(*out_ecx)), (*out_edx), 0u, xi_as_f32(cow_f2bits(loc_4_f)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_100359c4:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100359cc:;
E_100359cc:;
    *out_edx = (uint32_t)edx;
    {
        l_8.f_0 = in_esi;
        l_4 = (struct o_10035940_1 *)XI_NARROW((uint32_t)cow_f2bits(loc_4_f));
        t12 = YmSoundElem_fn_100360f0((void *)XI_NARROW(cow_f2bits(loc_4_f)), eax, (*out_edx), 0u, xi_as_f32(cow_f2bits(loc_4_f)), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    }
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_100359d6:;
L_100359d9:;
E_100359d9:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnMove_Q211YmSoundElem18YmVolumeChangeTaskFv_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a6) OnMove_Q211YmSoundElem18YmVolumeChangeTaskFv_native(((a0) == 0x10035949u ? 1u : (a0) == 0x1003595cu ? 2u : (a0) == 0x10035967u ? 3u : (a0) == 0x1003596cu ? 4u : (a0) == 0x1003598fu ? 5u : (a0) == 0x10035996u ? 6u : (a0) == 0x100359a0u ? 7u : (a0) == 0x100359a8u ? 8u : (a0) == 0x100359b2u ? 9u : (a0) == 0x100359bau ? 10u : (a0) == 0x100359c4u ? 11u : (a0) == 0x100359ccu ? 12u : (a0) == 0x100359d6u ? 13u : (a0) == 0x100359d9u ? 14u : 0u), (struct o_10035940_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (struct o_10035940_1 *)(uintptr_t)(a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
