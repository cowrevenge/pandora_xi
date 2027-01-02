/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10043720 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CMoDistRingElem_AllocRingGeometry_10043720.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoDistMorphElem_ValidateMorphData_10042d00.h"
#include "Gfx_CalcFVFStride_1006a560.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "RegisterWithProcessor_10045d40.h"
#include "StateBlock_ApplyTSS_1006af90.h"
#include "fn_103134c6_103134c6.h"
#include "operator_delete_10311bf0.h"

uintptr_t CMoDistRingElem_AllocRingGeometry(uint32_t pnx_entry, struct o_10043720_1 *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, struct o_10043720_1 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(float *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n23034 *)(uintptr_t)(xi_my + (-16)))
#define l_c ((uint32_t *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    uintptr_t l_2c;
    uint32_t l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6732 l_20;
    float l_1c;
    uintptr_t l_18;
    uint32_t l_14;
    struct o_n23034 l_10;
    uint32_t l_c[3];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_14;
    uint32_t loc_1c;
    double loc_1c_f;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uint32_t loc_28;
    uintptr_t loc_2c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_10043720_17 *t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            loc_20 = l_20.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_1004376a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = *(uint32_t *)&l_1c;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_1004379f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = *(uint32_t *)&l_1c;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_100437f3;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            loc_2c = l_2c;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_10043821;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_10043827;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_1004383b;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_10043843;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_1004388b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_1004388f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_100438c8;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c_f = l_1c;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_100438ca;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100438f7;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10043903;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10043924;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10043937;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            goto E_1004394b;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004398d;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10043991;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1004399a;
        default:
            break;
    }
    l_30.f_0 = in_ebx;
    l_34.f_0 = in_ebp;
    l_38.f_0 = in_esi;
    l_3c.f_0 = in_edi;
    t1 = (((uint32_t)((int8_t)self->f_1b4_1)) * 2u) + 2u;
    l_14 = t1;
    t2 = ((uint32_t)((int8_t)self->f_1b5_1)) * ((((uint32_t)((int8_t)self->f_1b4_1)) * 2u) + 2u);
    l_18 = t2;
    l_40.f_0 = (uint32_t)((uint32_t)t2 * 0x24u);
    *out_eax = t2;
    {
        l_3c.f_0 = in_edi;
        l_38.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t3 = ((struct o_10043720_17 *)(XI_AT(-68) Allocator_Generic(XI_ROOM((uint32_t)t2 * 0x24u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t4 = (uint32_t)(*out_ecx);
    t5 = (uint32_t)(*out_edx);
    l_20.f_0 = (uintptr_t)t3;
    if (((int8_t)self->f_1b5_1) <= 0)
    {
        eax = (uintptr_t)t3;
        edx = t5;
        edi = (uint32_t)((int8_t)self->f_1b5_1);
        loc_20 = (uintptr_t)t3;
        loc_2c = l_2c;
    }
    else
    {
        eax = (uintptr_t)t3;
        ecx = t4;
        edi = (uint32_t)((int8_t)self->f_1b5_1);
        loc_20 = (uintptr_t)t3;
    E_1004376a:;
        t6 = (uint8_t)((struct o_1047bc0e *)((unsigned char *)&g_1047bc0c.f_0 + 2))->f_0_2;
        l_24.f_0 = t6;
        t7 = (uint8_t)(*(uint32_t *)&g_1047bc0c.f_0);
        l_2c = t7;
        t8 = (uint8_t)((*(uint32_t *)&g_1047bc0c.f_0) >> 8u);
        l_28 = t8;
        t9 = ((struct o_1047bc0e *)((unsigned char *)&g_1047bc0c.f_0 + 2))->f_0_2 >> 8u;
        *(uint32_t *)&l_1c = t9;
        ecx = (uintptr_t)(((unsigned char *)self + XI_BY(0x1a5, 0x349)));
        esi = 0u;
        loc_24 = t6;
        loc_2c = t7;
        loc_28 = t8;
        loc_1c = t9;
    L_1004379f:;
    E_1004379f:;
        ((struct o_10023290_v25 *)((unsigned char *)&l_10.a_0[0].f_0_4 + 2))->a_0[(int32_t)((uint32_t)esi)].f_0 = (uint8_t)((uint8_t)((((uint8_t)(*((uint32_t *)((unsigned char *)((struct o_10043720_v156 *)ecx) - 1)))) * (uint32_t)loc_24) >> 7u));
        t10 = ((struct o_10043720_v156 *)ecx)->f_0;
        ((struct o_10023290_v25 *)((unsigned char *)&l_10.a_0[0].f_0_4 + 1))->a_0[(int32_t)((uint32_t)esi)].f_0 = (uint8_t)((uint8_t)((t10 * loc_28) >> 7u));
        l_10.a_0[(int32_t)((uint32_t)esi)].f_0_1 = (uint8_t)((uint8_t)((((struct o_10043720_v156 *)ecx)->f_1 * (uint32_t)loc_2c) >> 7u));
        t11 = ((struct o_10043720_v156 *)ecx)->f_2;
        ((struct o_10023290_v25 *)((unsigned char *)&l_10.a_0[0].f_0_4 + 3))->a_0[(int32_t)((uint32_t)esi)].f_0 = (uint8_t)((uint8_t)((t11 * loc_1c) >> 7u));
        if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)edi))
        {
            ecx = (uintptr_t)(((unsigned char *)&((struct o_10043720_v156 *)ecx)->f_3 + 1));
            esi = (uint32_t)esi + 1u;
            goto L_1004379f;
        }
        edx = (t11 * loc_1c) >> 7u;
    }
E_100437f3:;
    t12 = (uint32_t)((int8_t)self->f_1b4_1);
    *(uint32_t *)&l_1c = t12;
    l_24.f_0 = (uint32_t)((uint32_t)edi - 1u);
    d13 = xi_fr(pnx_fcw, ((double)g_1032a3b0) / ((double)((int32_t)t12)));
    l_28 = 0u;
    l_1c = (float)((float)((double)((float)d13)));
    if (((int32_t)((uint32_t)edi - 1u)) <= 0)
    {
        esi = (uint32_t)edi - 1u;
        loc_24 = (uint32_t)edi - 1u;
        loc_28 = 0u;
        loc_1c_f = (double)((float)d13);
    }
    else
    {
        loc_24 = (uint32_t)edi - 1u;
        loc_1c_f = (double)((float)d13);
    E_10043821:;
        edx = (uintptr_t)(&self->a_0[102]);
        ebx = 0u;
        loc_28 = 0u;
    L_10043827:;
    E_10043827:;
        l_2c = eax;
        if (((int8_t)self->f_1b4_1) <= 0)
        {
            loc_2c = eax;
            x0 = (double)g_103295d8;
        }
        else
        {
            loc_2c = eax;
            x0 = (double)g_103295d8;
        E_1004383b:;
            ecx = 0u;
            esi = l_10.a_0[(int32_t)((uint32_t)ebx)].f_0_4;
            edi = l_c[(int32_t)((uint32_t)ebx)];
        L_10043843:;
        E_10043843:;
            d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(x0)) * ((double)((float *)edx)[-1]));
            ((struct o_10043720_v188 *)eax)->f_0 = (float)((float)d14);
            d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(x0)) * ((double)((float *)edx)[-1]));
            ((struct o_10043720_v188 *)eax)->f_8 = 0u;
            ((struct o_10043720_v188 *)eax)->f_18 = esi;
            ((struct o_10043720_v188 *)eax)->f_4 = (float)((float)d15);
            d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(x0)) * ((double)(*((float *)edx))));
            ((struct o_10043720_v188 *)eax)->f_24 = (float)((float)d16);
            d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(x0)) * ((double)(*((float *)edx))));
            ((struct o_10043720_v188 *)eax)->f_2c = 0u;
            ((struct o_10043720_v188 *)eax)->f_3c = edi;
            ((struct o_10043720_v188 *)eax)->f_28 = (float)((float)d17);
            if (((int32_t)((uint32_t)ecx + 1u)) < ((int8_t)self->f_1b4_1))
            {
                eax = (uintptr_t)((((struct o_10043720_v188 *)eax) + (1)));
                ecx = (uint32_t)ecx + 1u;
                x0 = xi_fr(pnx_fcw, x0 + loc_1c_f);
                goto L_10043843;
            }
            eax = (uintptr_t)((((struct o_10043720_v188 *)eax) + (1)));
            x0 = xi_fr(pnx_fcw, x0 + loc_1c_f);
        E_1004388b:;
            ebx = loc_28;
        }
    E_1004388f:;
        esi = (uintptr_t)((struct o_10043720_v206 *)loc_2c);
        edi = (uintptr_t)((struct o_10043720_v188 *)eax);
        ecx = 9u;
        while ((uint32_t)ecx)
        {
            ((struct o_10043720_v209 *)edi)->f_0_4 = ((struct o_10043720_v209 *)esi)->f_0_4;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        esi = (uintptr_t)(&((struct o_10043720_v206 *)loc_2c)->a_0[0].f_24);
        edi = (uintptr_t)(&((struct o_10043720_v188 *)eax)->f_24);
        ecx = 9u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_28 = (uint32_t)((uint32_t)ebx + 1u);
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)loc_24))
        {
            eax = (uintptr_t)((((struct o_10043720_v188 *)eax) + (1)));
            edx = (uint32_t)edx + 4u;
            loc_28 = (uint32_t)ebx + 1u;
            ebx = (uint32_t)ebx + 1u;
            goto L_10043827;
        }
        eax = (uintptr_t)((((struct o_10043720_v188 *)eax) + (1)));
        ecx = loc_24;
        edx = (uint32_t)edx + 4u;
        loc_28 = (uint32_t)ebx + 1u;
    E_100438c8:;
        esi = ecx;
    }
E_100438ca:;
    {
        l_3c.f_0 = in_edi;
        l_38.f_0 = in_esi;
        l_34.f_0 = in_ebp;
        l_30.f_0 = in_ebx;
        l_2c = loc_2c;
        l_28 = loc_28;
        l_24.f_0 = loc_24;
        l_20.f_0 = loc_20;
        *(uint32_t *)&l_1c = (uint32_t)cow_f2bits(loc_1c_f);
        l_18 = l_18;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-64) RegisterWithProcessor(0u, (struct o_10045d40_1 *)self, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (struct o_10045d40_1 *)(*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    l_40.f_0 = 0u;
    l_44.f_0 = (uintptr_t)(&self->a_0[40]);
    t18 = l_18;
    l_48.f_0 = t18;
    t19 = l_20.f_0;
    l_4c.f_0 = t19;
    *out_eax = t18;
    *out_ecx = (uintptr_t)(((unsigned char *)self + XI_BY(0x1b6, 0x36a)));
    *out_edx = (uintptr_t)(&self->a_0[40]);
    {
        pnx_callee_eax = (*out_eax);
        t20 = (XI_AT(-80) CMoDistMorphElem_ValidateMorphData(0u, 0u, t19, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_ebx), (*out_esi), t18, (uintptr_t)(&self->a_0[40]), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (((uint8_t)t20) == 0u)
    {
        eax = t20;
        edx = t22;
    }
    else
    {
        eax = t20;
        ecx = t21;
        edx = t22;
        edi = t19;
    E_100438f7:;
        if (g_1047bb78 & 1u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | 1u;
            ecx = ((uint32_t)ecx & 0xffffff00u) | g_1047bb78;
        E_10043903:;
            g_1047bb78 = (uint8_t)((uint8_t)((uint32_t)ecx | (uint32_t)eax));
            *out_eax = eax;
            *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)ecx | (uint32_t)eax));
            t23 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047bb7c));
            t24 = (*out_ecx);
            t25 = (uint32_t)(*out_edx);
            l_40.f_0 = (uintptr_t)c_100439b0;
            *out_edx = t25;
            t26 = (XI_AT(-68) fn_103134c6((uintptr_t)c_100439b0, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
            t27 = (uint32_t)(*out_edx);
            eax = t26;
            edx = t27;
        }
    E_10043924:;
        l_40.f_0 = (uintptr_t)(&g_10353378);
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t28 = ((XI_AT(-68) StateBlock_ApplyTSS(0u, (struct o_100013c0_t3 *)(&g_1047bb7c), (struct o_10023290_v211 *)(&g_10353378), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct o_100013c0_t3 *)(*out_edi), (struct o_10023290_v211 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t29 = (*out_ecx);
        t30 = (*out_edx);
        if (((int32_t)esi) <= 0)
        {
            eax = t28;
            ecx = t29;
            edx = t30;
        }
        else
        {
        E_10043937:;
            t31 = l_14 - 2u;
            t32 = l_14;
            l_14 = t31;
            ecx = t31;
            ebx = esi;
            ebp = t32 * 0x24u;
            loc_14 = t31;
        L_1004394b:;
        E_1004394b:;
            l_40.f_0 = 0x152u;
            t33 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
            l_44.f_0 = t33;
            *out_eax = t33;
            *out_edx = *((uintptr_t *)t33);
            t34 = *((uintptr_t *)t33);
            t35 = g_1047bfa8;
            t36 = XI_CALL_AT(-60, (uintptr_t)((struct o_1003d9a0_v172 *)t34)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t33, (uintptr_t)0x152u);
            t37 = (*out_ecx);
            t38 = (*out_edx);
            l_40.f_0 = 0x152u;
            *out_edx = t38;
            t39 = (uintptr_t)((struct o_1003d220_v238 *)t35)->f_dc8;
            {
                pnx_callee_eax = (*out_eax);
                t40 = (Gfx_CalcFVFStride(0x152u, &pnx_callee_eax), pnx_callee_eax);
            }
            t41 = (*out_edx);
            l_40.f_0 = t40;
            l_44.f_0 = edi;
            t42 = l_14;
            l_48.f_0 = t42;
            l_4c.f_0 = 5u;
            *out_ebx = ebx;
            *out_eax = t42;
            *out_edx = t41;
            t43 = (XI_AT(-80) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)t39, t40, 5u, t42, edi, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
            t44 = (*out_ecx);
            t45 = (*out_edx);
            if (ebx != 1u)
            {
                ecx = t44;
                ebx = (uint32_t)ebx - 1u;
                edi = (uint32_t)ebp + (uint32_t)edi;
                loc_14 = l_14;
                goto L_1004394b;
            }
            eax = t43;
            ecx = t44;
            edx = t45;
        E_1004398d:;
            edi = l_20.f_0;
        }
    E_10043991:;
        l_40.f_0 = edi;
        *out_eax = eax;
        t46 = (uint32_t)(XI_AT(-68) operator_delete(edi, &pnx_callee_eax, out_ecx));
        t47 = (*out_edx);
        eax = t46;
        edx = t47;
    }
E_1004399a:;
    *out_ebx = l_30.f_0;
    *out_esi = l_38.f_0;
    *out_edi = l_3c.f_0;
    *out_ebp = l_34.f_0;
    *out_edx = edx;
    return eax;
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
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDistRingElem_AllocRingGeometry(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a13) CMoDistRingElem_AllocRingGeometry(((a0) == 0x1004376au ? 1u : (a0) == 0x1004379fu ? 2u : (a0) == 0x100437f3u ? 3u : (a0) == 0x10043821u ? 4u : (a0) == 0x10043827u ? 5u : (a0) == 0x1004383bu ? 6u : (a0) == 0x10043843u ? 7u : (a0) == 0x1004388bu ? 8u : (a0) == 0x1004388fu ? 9u : (a0) == 0x100438c8u ? 10u : (a0) == 0x100438cau ? 11u : (a0) == 0x100438f7u ? 12u : (a0) == 0x10043903u ? 13u : (a0) == 0x10043924u ? 14u : (a0) == 0x10043937u ? 15u : (a0) == 0x1004394bu ? 16u : (a0) == 0x1004398du ? 17u : (a0) == 0x10043991u ? 18u : (a0) == 0x1004399au ? 19u : 0u), (struct o_10043720_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (struct o_10043720_1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
