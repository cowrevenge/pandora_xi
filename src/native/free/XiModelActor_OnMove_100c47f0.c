/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c47f0 */
#define XI_TYPED
#include "XiModelActor_OnMove_100c47f0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "OnMove_14XiControlActorFv_native_100a57f0.h"
#include "YmResource_fn_10071060_10071060.h"
#include "fn_10026e90_10026e90.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_scale_inplace_100272b0.h"

uint32_t XiModelActor_OnMove(uint32_t pnx_entry, struct o_100c47f0_1 *self, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, struct o_100c47f0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10001520_v178 **)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(float *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(float *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10001520_v178 *l_24;
    struct o_10005a40_v6653 l_20;
    struct o_10005a40_v6653 l_1c;
    struct o_10005a40_v6653 l_18;
    float l_10;
    float l_c;
    float l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    double loc_1c_f;
    double loc_24_f;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    struct o_100c47f0_v314 *t36;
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
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_esi = l_30.f_0;
            goto E_100c483e;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_esi = l_30.f_0;
            goto E_100c484c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_esi = l_30.f_0;
            goto E_100c485a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            loc_24_f = *(float *)((unsigned char *)&l_24);
            goto E_100c4894;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_34.f_0;
            loc_24_f = *(float *)((unsigned char *)&l_24);
            *out_edi = l_34.f_0;
            goto E_100c489b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_34.f_0;
            loc_24_f = *(float *)((unsigned char *)&l_24);
            loc_1c_f = l_1c.f_0;
            *out_edi = l_34.f_0;
            goto E_100c48d4;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_34.f_0;
            loc_24_f = *(float *)((unsigned char *)&l_24);
            loc_1c_f = l_1c.f_0;
            *out_edi = l_34.f_0;
            goto E_100c48e2;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_34.f_0;
            loc_24_f = *(float *)((unsigned char *)&l_24);
            loc_1c_f = l_1c.f_0;
            *out_edi = l_34.f_0;
            goto E_100c48f3;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_34.f_0;
            loc_24_f = *(float *)((unsigned char *)&l_24);
            loc_1c_f = l_1c.f_0;
            *out_edi = l_34.f_0;
            goto E_100c4901;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_24_f = *(float *)((unsigned char *)&l_24);
            goto E_100c493f;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_24_f = *(float *)((unsigned char *)&l_24);
            goto E_100c4940;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_24_f = *(float *)((unsigned char *)&l_24);
            goto E_100c4955;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_24_f = *(float *)((unsigned char *)&l_24);
            goto E_100c4967;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_24_f = *(float *)((unsigned char *)&l_24);
            goto E_100c497a;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_24_f = *(float *)((unsigned char *)&l_24);
            goto E_100c498c;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_24_f = *(float *)((unsigned char *)&l_24);
            goto E_100c49a1;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_24_f = *(float *)((unsigned char *)&l_24);
            goto E_100c49b3;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_24_f = *(float *)((unsigned char *)&l_24);
            goto E_100c49c6;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_24_f = *(float *)((unsigned char *)&l_24);
            goto E_100c49d8;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_24_f = *(float *)((unsigned char *)&l_24);
            goto E_100c49ed;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_24_f = *(float *)((unsigned char *)&l_24);
            goto E_100c49ff;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_24_f = *(float *)((unsigned char *)&l_24);
            goto E_100c4a16;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_esi = l_30.f_0;
            goto E_100c4a2d;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_30.f_0;
            in_ebp = l_2c.f_0;
            in_ebx = l_28.f_0;
            *out_ebp = l_2c.f_0;
            *out_ebx = l_28.f_0;
            *out_esi = l_30.f_0;
            goto E_100c4a37;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c4a4e;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c4a53;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c4a60;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c4a6a;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            goto E_100c4a7c;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_100c4a83;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24_f = *(float *)((unsigned char *)&l_24);
            goto E_100c4ab3;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24_f = *(float *)((unsigned char *)&l_24);
            goto E_100c4ac7;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24_f = *(float *)((unsigned char *)&l_24);
            goto E_100c4ad1;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24_f = *(float *)((unsigned char *)&l_24);
            goto E_100c4adb;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24_f = *(float *)((unsigned char *)&l_24);
            goto E_100c4af0;
        default:
            break;
    }
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_ebp;
    l_30.f_0 = in_esi;
    t1 = (uint32_t)(XI_AT(-52) OnMove_14XiControlActorFv_native(0u, (uintptr_t)self, in_eax, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = self->f_d4;
    self->f_734 = t2;
    t3 = self->f_d8;
    t4 = self->a_13c[72].f_8_4;
    self->f_738 = t3;
    t5 = self->f_dc;
    self->f_740 = 0x3f800000u;
    self->f_73c = t5;
    if (t4 == 0)
    {
        ebx = (in_ebx & 0xffffff00u) | ((uint8_t)t1);
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        goto L_100c4a83;
    }
    eax = t4;
    ebx = (in_ebx & 0xffffff00u) | ((uint8_t)t1);
E_100c483e:;
    if (self->f_779 == 0u)
    {
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        goto L_100c4a83;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_779;
E_100c484c:;
    if (self->f_778 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_778;
        goto L_100c4a2d;
    }
E_100c485a:;
    t6 = *(uint32_t *)&self->f_e4;
    *(uint32_t *)&l_10 = (uint32_t)t6;
    t7 = *(uint32_t *)&self->f_e8;
    *(uint32_t *)&l_c = (uint32_t)t7;
    t8 = *(uint32_t *)&self->f_ec;
    *(uint32_t *)&l_8 = (uint32_t)t8;
    *out_ecx = t7;
    *out_edx = t8;
    t9 = CTkInputCtrl_fn_10014cf0(t6, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    d12 = xi_fpop(pnx_st, pnx_top);
    *(float *)((unsigned char *)&l_24) = (float)((float)((double)((float)d12)));
    if ((xi_fsw(d12, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d12, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        edx = t11;
        edi = (uint32_t)in_edi;
    }
    else
    {
        eax = xi_fsw(d12, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        ecx = t10;
        edx = t11;
        loc_24_f = (double)((float)d12);
    E_100c4894:;
        l_34.f_0 = in_edi;
    L_100c489b:;
    E_100c489b:;
        d13 = xi_fr(pnx_fcw, ((double)l_10) - ((double)self->f_744));
        l_20.f_0 = (float)((float)((double)((float)d13)));
        d14 = xi_fr(pnx_fcw, ((double)l_c) - ((double)self->f_748));
        l_1c.f_0 = (float)((float)((double)((float)d14)));
        d15 = xi_fr(pnx_fcw, ((double)l_8) - ((double)self->f_74c));
        l_18.f_0 = (float)((float)((double)((float)d15)));
        if ((xi_fsw((double)((float)d14), (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)((float)d14), (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            loc_1c_f = (double)((float)d14);
        }
        else
        {
            eax = xi_fsw((double)((float)d14), (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            loc_1c_f = (double)((float)d14);
        E_100c48d4:;
            d16 = xi_fr(pnx_fcw, loc_1c_f - ((double)g_10329d2c));
            l_1c.f_0 = (float)((float)((double)((float)d16)));
            loc_1c_f = (double)((float)d16);
        }
    E_100c48e2:;
        if (loc_1c_f < ((double)g_10329d28))
        {
        E_100c48f3:;
            d17 = xi_fr(pnx_fcw, loc_1c_f + ((double)g_10329d2c));
            l_1c.f_0 = (float)((float)((double)((float)d17)));
        }
    E_100c4901:;
        l_38.f_0 = 0x3e000000u;
        l_3c.f_0 = (uintptr_t)(&l_20);
        *out_eax = (uintptr_t)(&l_20);
        *out_edx = edx;
        t18 = (vec3_scale_inplace((struct o_10003890_v392 *)(&l_20), xi_as_f32(0x3e000000u), &pnx_callee_eax), pnx_callee_eax);
        t19 = (*out_edx);
        l_40.f_0 = (uintptr_t)(&l_20);
        l_44.f_0 = (uintptr_t)(&self->f_744);
        *out_ecx = (uintptr_t)(&l_20);
        *out_edx = t19;
        t20 = vec3_add_inplace((struct o_10003890_v392 *)(&self->f_744), (struct o_10003890_v392 *)(&l_20));
        t21 = (*out_ecx);
        t22 = (*out_edx);
        d23 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)&l_24))) - ((double)g_1032961c));
        *(float *)((unsigned char *)&l_24) = (float)((float)((double)((float)d23)));
        if ((xi_fsw(d23, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
        {
            eax = xi_fsw(d23, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            ecx = t21;
            edx = t22;
            loc_24_f = (double)((float)d23);
            goto L_100c489b;
        }
        eax = xi_fsw(d23, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        edx = t22;
    E_100c493f:;
        edi = l_34.f_0;
    }
E_100c4940:;
    d24 = (double)self->f_744;
    if ((xi_fsw(d24, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d24, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d24, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100c4955:;
        d25 = xi_fr(pnx_fcw, ((double)self->f_744) - ((double)g_10329d2c));
        self->f_744 = (float)((float)d25);
    }
E_100c4967:;
    d26 = (double)self->f_744;
    if (!(d26 < ((double)g_10329d28)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d26, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d26, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100c497a:;
        d27 = xi_fr(pnx_fcw, ((double)self->f_744) + ((double)g_10329d2c));
        self->f_744 = (float)((float)d27);
    }
E_100c498c:;
    d28 = (double)self->f_748;
    if ((xi_fsw(d28, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d28, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d28, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100c49a1:;
        d29 = xi_fr(pnx_fcw, ((double)self->f_748) - ((double)g_10329d2c));
        self->f_748 = (float)((float)d29);
    }
E_100c49b3:;
    d30 = (double)self->f_748;
    if (!(d30 < ((double)g_10329d28)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d30, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d30, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100c49c6:;
        d31 = xi_fr(pnx_fcw, ((double)self->f_748) + ((double)g_10329d2c));
        self->f_748 = (float)((float)d31);
    }
E_100c49d8:;
    d32 = (double)self->f_74c;
    if ((xi_fsw(d32, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d32, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d32, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100c49ed:;
        d33 = xi_fr(pnx_fcw, ((double)self->f_74c) - ((double)g_10329d2c));
        self->f_74c = (float)((float)d33);
    }
E_100c49ff:;
    d34 = (double)self->f_74c;
    if (!(d34 < ((double)g_10329d28)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d34, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d34, (double)g_10329d28, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100c4a16:;
        d35 = xi_fr(pnx_fcw, ((double)self->f_74c) + ((double)g_10329d2c));
        self->f_74c = (float)((float)d35);
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
    }
L_100c4ab3:;
E_100c4ab3:;
    self->f_779 = (uint8_t)1u;
    if (((struct o_10001520_v99 *)g_104568fc)->f_9_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10001520_v99 *)g_104568fc)->f_9_1;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10001520_v99 *)g_104568fc)->f_9_1;
        ecx = g_104568fc;
    E_100c4ac7:;
        if (self->f_103_1 != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_103_1;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_103_1;
        E_100c4ad1:;
            if (self->f_104_1 != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | self->f_104_1;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | self->f_104_1;
            E_100c4adb:;
                l_34.f_0 = (uintptr_t)(&self->f_734);
                l_38.f_0 = (uintptr_t)(&self->a_4[12]);
                *out_eax = eax;
                *out_edx = (uintptr_t)(&self->a_4[12]);
                t43 = fn_10026e90((struct o_10026e90_0 *)(&self->a_4[12]), (struct o_10026e90_1 *)(&self->f_734), out_edx);
                t44 = (*out_edx);
                l_34.f_0 = (uintptr_t)(&self->f_734);
                *out_edx = t44;
                t45 = CXiControlActor_SetVec4((struct o_100a57c0_0 *)self, (uintptr_t)(&self->f_734), out_edx);
                t46 = (*out_edx);
                eax = t45;
                edx = t46;
                loc_28 = l_28.f_0;
                loc_2c = l_2c.f_0;
                loc_30 = l_30.f_0;
            }
        }
    }
E_100c4af0:;
    *out_ebx = loc_28;
    *out_esi = loc_30;
    *out_edi = edi;
    *out_ebp = loc_2c;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
L_100c4a2d:;
E_100c4a2d:;
    if (self->f_77a != 0u)
    {
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
    }
    else
    {
    E_100c4a37:;
        l_34.f_0 = (uintptr_t)(&l_24);
        *out_edx = (uintptr_t)self->f_0;
        t36 = self->f_0;
        XI_CALL_AT(-48, (uintptr_t)t36->a_0[3].f_74_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_24));
        t37 = (*out_edx);
        if (l_24 == 0)
        {
            loc_28 = in_ebx;
            loc_2c = in_ebp;
            loc_30 = in_esi;
        }
        else
        {
            eax = (uintptr_t)l_24;
            edx = t37;
        E_100c4a4e:;
            if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
            {
                loc_28 = l_28.f_0;
                loc_2c = l_2c.f_0;
                loc_30 = l_30.f_0;
            }
            else
            {
            E_100c4a53:;
                *out_eax = eax;
                t38 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_24), (*out_edx), out_edx);
                if (((uint8_t)t38) == 0u)
                {
                    loc_28 = l_28.f_0;
                    loc_2c = l_2c.f_0;
                    loc_30 = l_30.f_0;
                }
                else
                {
                    eax = t38;
                E_100c4a60:;
                    if (self->f_b2_2 == 0u)
                    {
                    E_100c4a6a:;
                        l_34.f_0 = 0u;
                        l_38.f_0 = (uintptr_t)self;
                        l_3c.f_0 = 0x74696e69u;
                        XI_CALL_AT(-48, (uintptr_t)self->f_0->a_0[5].f_40, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)0x74696e69u, (uintptr_t)self, (uintptr_t)0u);
                    }
                E_100c4a7c:;
                    self->f_77a = (uint8_t)1u;
                    loc_28 = l_28.f_0;
                    loc_2c = l_2c.f_0;
                    loc_30 = l_30.f_0;
                }
            }
        }
    }
L_100c4a83:;
E_100c4a83:;
    t39 = *(uint32_t *)&self->f_e4;
    *(uint32_t *)&self->f_744 = (uint32_t)t39;
    t40 = *(uint32_t *)&self->f_e8;
    *(uint32_t *)&self->f_748 = (uint32_t)t40;
    t41 = *(uint32_t *)&self->f_ec;
    *(uint32_t *)&self->f_74c = (uint32_t)t41;
    t42 = self->f_f0;
    self->f_750 = t42;
    eax = t42;
    edx = t41;
    edi = (uint32_t)in_edi;
    goto L_100c4ab3;
    return 0u;
}

#undef l_10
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
#undef l_40
#undef l_44
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_OnMove(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a11) XiModelActor_OnMove(((a0) == 0x100c483eu ? 1u : (a0) == 0x100c484cu ? 2u : (a0) == 0x100c485au ? 3u : (a0) == 0x100c4894u ? 4u : (a0) == 0x100c489bu ? 5u : (a0) == 0x100c48d4u ? 6u : (a0) == 0x100c48e2u ? 7u : (a0) == 0x100c48f3u ? 8u : (a0) == 0x100c4901u ? 9u : (a0) == 0x100c493fu ? 10u : (a0) == 0x100c4940u ? 11u : (a0) == 0x100c4955u ? 12u : (a0) == 0x100c4967u ? 13u : (a0) == 0x100c497au ? 14u : (a0) == 0x100c498cu ? 15u : (a0) == 0x100c49a1u ? 16u : (a0) == 0x100c49b3u ? 17u : (a0) == 0x100c49c6u ? 18u : (a0) == 0x100c49d8u ? 19u : (a0) == 0x100c49edu ? 20u : (a0) == 0x100c49ffu ? 21u : (a0) == 0x100c4a16u ? 22u : (a0) == 0x100c4a2du ? 23u : (a0) == 0x100c4a37u ? 24u : (a0) == 0x100c4a4eu ? 25u : (a0) == 0x100c4a53u ? 26u : (a0) == 0x100c4a60u ? 27u : (a0) == 0x100c4a6au ? 28u : (a0) == 0x100c4a7cu ? 29u : (a0) == 0x100c4a83u ? 30u : (a0) == 0x100c4ab3u ? 31u : (a0) == 0x100c4ac7u ? 32u : (a0) == 0x100c4ad1u ? 33u : (a0) == 0x100c4adbu ? 34u : (a0) == 0x100c4af0u ? 35u : 0u), (struct o_100c47f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (struct o_100c47f0_1 *)(uintptr_t)(a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
