/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aa940 */
#define XI_TYPED
#include "SetBlowBack_14XiControlActorFP7XiActorUifff_native_100aa940.h"
#include "XiActor_AddLockStatus_10083300.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"
#include "vec3_normalize_copy_10027510.h"
#include "vec3_scale_to_100272e0.h"

void SetBlowBack_14XiControlActorFP7XiActorUifff_native(struct o_100aa940_0 *self, uintptr_t arg4, uintptr_t *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10003890_v392 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    double d24;
    double d30;
    double d36;
    double d37;
    double d38;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    struct o_100013c0_t3 *t11;
    uint32_t t12;
    struct o_1000d400_0 *t13;
    uint32_t t14;
    struct o_100030c0_v5 *t15;
    uint32_t t16;
    struct o_100057d0_v234 *t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_10005a40_v6653 *t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_10005a40_v6653 *t23;
    uintptr_t t25;
    struct o_10020ba0_v534 *t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_10020ba0_v534 *t29;
    uint32_t t3;
    uintptr_t t31;
    struct o_10036c70_v370 *t32;
    uintptr_t t33;
    uintptr_t t34;
    struct o_10036c70_v370 *t35;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    if (arg1 == 0)
    {
        goto L_100aaad5;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (((uint32_t)t1 - 2u) > 0x3cu)
    {
        edx = t2;
        goto L_100aa96f;
    }
    eax = (uint32_t)t1 - 2u;
    edx = t2;
    switch (eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 4:
            ;
        case 36:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 48:
            ;
        case 49:
            ;
        case 50:
            ;
        case 51:
            ;
        case 54:
            ;
        case 55:
            ;
        case 56:
            ;
        case 57:
            ;
        case 58:
            ;
        case 59:
            ;
        case 60:
            goto L_100aaad5;
        case 2:
            ;
        case 3:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            ;
        case 32:
            ;
        case 33:
            ;
        case 34:
            ;
        case 35:
            ;
        case 42:
            ;
        case 43:
            ;
        case 44:
            ;
        case 45:
            ;
        case 46:
            ;
        case 47:
            ;
        case 52:
            ;
        case 53:
            goto L_100aa96f;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100aa96f:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (*out_edx);
    l_1c.f_0 = t4;
    *out_edx = t5;
    t6 = (uint32_t)XiActor_fn_10084350((struct o_10084350_0 *)self, (*out_eax), (*out_eax), t4);
    t7 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        edx = t7;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t8 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
        }
        t9 = (*out_edx);
        l_1c.f_0 = t8;
        t10 = (uint32_t)XiActor_fn_10084370((struct o_10084370_0 *)self, (*out_eax), (*out_eax), (uintptr_t)self, t8);
        if (((uint8_t)t10) == 0u)
        {
            eax = t10;
            l_1c.f_0 = in_ebx;
            *out_eax = eax;
            t11 = (struct o_100013c0_t3 *)XI_CALL_AT(-28, (uintptr_t)(*(uint32_t *)((unsigned char *)(*arg1) + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
            t12 = t11->f_0;
            self->f_150 = t12;
            *out_eax = t12;
            t13 = (struct o_1000d400_0 *)XI_CALL_AT(-28, (uintptr_t)(*(uint32_t *)((unsigned char *)(*arg1) + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
            t14 = t13->f_4;
            self->f_154 = t14;
            *out_eax = t14;
            t15 = (struct o_100030c0_v5 *)XI_CALL_AT(-28, (uintptr_t)(*(uint32_t *)((unsigned char *)(*arg1) + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
            t16 = t15->f_8;
            self->f_158 = t16;
            *out_eax = t16;
            t17 = (struct o_100057d0_v234 *)XI_CALL_AT(-28, (uintptr_t)(*(uint32_t *)((unsigned char *)(*arg1) + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
            t18 = t17->f_c;
            t19 = self->f_0;
            self->f_14c = arg3;
            self->f_15c = t18;
            *out_eax = t18;
            *out_edx = t19;
            t20 = (struct o_10005a40_v6653 *)XI_CALL_AT(-28, (uintptr_t)((struct o_100aa940_v61 *)t19)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t21 = (*out_edx);
            *out_eax = *arg1;
            t22 = *arg1;
            t23 = (struct o_10005a40_v6653 *)XI_CALL_AT(-28, (uintptr_t)(*(uint32_t *)((unsigned char *)t22 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
            d24 = (double)((float)xi_fr(pnx_fcw, ((double)t20->f_0) - ((double)t23->f_0)));
            l_10.f_0 = (float)((float)d24);
            *out_edx = self->f_0;
            t25 = self->f_0;
            t26 = (struct o_10020ba0_v534 *)XI_CALL_AT(-28, (uintptr_t)((struct o_100aa940_v61 *)t25)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t27 = (*out_edx);
            *out_eax = *arg1;
            t28 = *arg1;
            t29 = (struct o_10020ba0_v534 *)XI_CALL_AT(-28, (uintptr_t)(*(uint32_t *)((unsigned char *)t28 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
            d30 = (double)((float)xi_fr(pnx_fcw, ((double)t26->f_4) - ((double)t29->f_4)));
            ((struct o_10005a40_v6653 *)&l_10.f_4)->f_0 = (float)((float)d30);
            *out_edx = self->f_0;
            t31 = self->f_0;
            t32 = (struct o_10036c70_v370 *)XI_CALL_AT(-28, (uintptr_t)((struct o_100aa940_v61 *)t31)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t33 = (*out_edx);
            *out_eax = *arg1;
            t34 = *arg1;
            t35 = (struct o_10036c70_v370 *)XI_CALL_AT(-28, (uintptr_t)(*(uint32_t *)((unsigned char *)t34 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
            l_20.f_0 = (uintptr_t)(&l_10);
            l_24.f_0 = (uintptr_t)(&l_10);
            d36 = (double)((float)xi_fr(pnx_fcw, ((double)t32->f_8) - ((double)t35->f_8)));
            ((struct o_10005a40_v6653 *)&l_10.f_8)->f_0 = (float)((float)d36);
            {
                l_1c.f_0 = in_ebx;
                vec3_normalize_copy((uintptr_t)(&l_10), (uintptr_t)(&l_10), (*out_eax), reg_esi, reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_esi);
            }
            l_28.f_0 = arg3;
            l_2c.f_0 = (uintptr_t)(&l_10);
            l_30.f_0 = (uintptr_t)(&self->p_130);
            (vec3_scale_to((struct o_10003890_v392 *)(&self->p_130), &l_10, xi_as_f32((uint32_t)arg3), &pnx_callee_eax, &reg_ecx), (uint32_t)pnx_callee_eax);
            d37 = (double)arg_0x14;
            d38 = (double)g_103295d8;
            self->f_140 = arg4;
            if (d37 != d38)
            {
                eax = ((uint32_t)arg4 & 0xffff0000u) | ((uint16_t)xi_fsw(d37, d38, (*pnx_top), 1u, (uint32_t)in_fswx));
                x0 = d37;
            }
            else
            {
                eax = ((uint32_t)arg4 & 0xffff0000u) | ((uint16_t)xi_fsw(d37, d38, (*pnx_top), 1u, (uint32_t)in_fswx));
                x0 = d37;
                x0 = (double)g_1032961c;
            }
            t39 = self->f_102;
            self->f_144 = (float)((float)x0);
            self->f_148 = (float)((float)x0);
            self->f_114 = arg2;
            if (((uint8_t)t39) == 0u)
            {
                eax = (eax & 0xffffff00u) | t39;
                *out_eax = eax;
                *out_edx = self->f_0;
                t40 = self->f_0;
                t41 = XI_CALL_AT(-24, (uintptr_t)((struct o_100aa940_v61 *)t40)->f_160, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                t42 = (*out_edx);
                XiActor_AddLockStatus((struct o_10056ce0_3 *)self, (*out_eax), &reg_ecx, out_edx);
            }
            self->f_102 = (uint8_t)1u;
        }
    }
L_100aaad5:;
    return;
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define SetBlowBack_14XiControlActorFP7XiActorUifff_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) SetBlowBack_14XiControlActorFP7XiActorUifff_native((struct o_100aa940_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
