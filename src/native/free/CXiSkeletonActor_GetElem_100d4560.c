/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d4560 */
#define XI_TYPED
#include "CXiSkeletonActor_GetElem_100d4560.h"
#include "CXiSkeletonActor_GetElem_shared_step_10022340.h"
#include "KzObject_GetElemLocal_1002c3e0.h"
#include "XiActor_CXiActor_GetModelByte1DB_10084720.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_GetRace_10084420.h"
#include "XiActor_fn_10084330_10084330.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"
#include "XiSkeletonActor_CXiSkeletonActor_GetModelElem_1002c5c0.h"
#include "XiSkeletonActor_fn_10026e30_10026e30.h"
#include "fn_10026e90_10026e90.h"

uint32_t CXiSkeletonActor_GetElem(uint32_t pnx_entry, struct o_100d4560_1 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_100d4560_1 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(float *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(float *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(float *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-88)))
#define l_48 (*(struct o_n23127 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_n23127 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_84;
    struct o_100013c0_t3 l_80;
    struct o_10005a40_v6732 l_7c;
    float l_78;
    float l_74;
    float l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct x_YmMcb l_58;
    struct o_n23127 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_n23127 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d27;
    double d29;
    double d4;
    double d46;
    double d47;
    double d5;
    double d51;
    double d54;
    double d56;
    double d6;
    double d61;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    struct o_100d4560_v312 *t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t28;
    uintptr_t t3;
    struct o_100d4560_v312 *t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    struct o_100d4560_v312 *t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    struct o_100d4560_v312 *t43;
    uintptr_t t44;
    uintptr_t t45;
    struct o_100d4560_v312 *t48;
    uintptr_t t49;
    uintptr_t t50;
    struct o_100d4560_v312 *t52;
    uintptr_t t53;
    uintptr_t t55;
    uintptr_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t60;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_68.f_0;
            in_esi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_68.f_0;
            *out_esi = l_64.f_0;
            goto E_100d457a;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_100d45ac;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d45d2;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d45e6;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d45f2;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d45fa;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4601;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4609;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4611;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4619;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4627;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d462e;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d463a;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4642;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d464b;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d46ea;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d46ef;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d46f4;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d46fb;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4705;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d470c;
        case 22:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4716;
        case 23:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4720;
        case 24:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4724;
        case 25:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d472b;
        case 26:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4733;
        case 27:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4737;
        case 28:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d473b;
        case 29:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4745;
        case 30:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d474f;
        case 31:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4753;
        case 32:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d475a;
        case 33:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4762;
        case 34:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4766;
        case 35:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d476a;
        case 36:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4772;
        case 37:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100d477c;
        case 38:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d4789;
        case 39:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d479c;
        case 40:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100d47a6;
        case 41:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d47b3;
        case 42:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d47bb;
        case 43:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100d47c5;
        case 44:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d47c7;
        case 45:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_100d47cf;
        case 46:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100d47d9;
        default:
            break;
    }
    l_5c.f_0 = in_ebx;
    l_60.f_0 = in_ebp;
    l_64.f_0 = in_esi;
    l_68.f_0 = in_edi;
    l_6c.f_0 = (uintptr_t)(&self->a_4[413]);
    t1 = arg_0x8;
    *(uint32_t *)&l_70 = (uint32_t)t1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    fn_10026e90((struct o_10026e90_0 *)t1, (struct o_10026e90_1 *)(&self->a_4[413]), out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    ecx = t2;
    edx = t3;
    ebx = t1;
E_100d457a:;
    l_6c.f_0 = 0x3f800000u;
    d4 = (double)((float)((double)self->f_69c));
    l_70 = (float)((float)d4);
    d5 = (double)((float)((double)self->f_6a0));
    l_74 = (float)((float)d5);
    d6 = (double)((float)((double)self->f_698));
    l_78 = (float)((float)d6);
    l_7c.f_0 = (uintptr_t)(&l_58);
    *out_eax = (uintptr_t)(&l_58);
    t7 = XiSkeletonActor_fn_10026e30((struct o_10026e30_0 *)(&l_58), cow_f2bits(d6), cow_f2bits(d5), cow_f2bits(d4), 0x3f800000u);
    eax = t7;
E_100d45ac:;
    l_6c.f_0 = (uintptr_t)(&self->a_4[417]);
    *(uint32_t *)&l_70 = (uint32_t)(uintptr_t)(&self->a_4[413]);
    *(uint32_t *)&l_74 = (uint32_t)(uintptr_t)(&l_58);
    *(uint32_t *)&l_78 = (uint32_t)ebx;
    t8 = arg_0x4;
    l_7c.f_0 = t8;
    l_80.f_0 = 0u;
    l_84.f_0 = (uintptr_t)self;
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_58);
    {
        *(uint32_t *)&l_74 = (uint32_t)(uintptr_t)(&l_58);
        *(uint32_t *)&l_70 = (uint32_t)(uintptr_t)(&self->a_4[413]);
        l_6c.f_0 = (uintptr_t)(&self->a_4[417]);
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(&self->a_4[412]);
        t9 = ((XI_AT(-136) KzObject_GetElemLocal((uintptr_t)self, 0u, t8, ebx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    edi = t8;
E_100d45d2:;
    l_6c.f_0 = 0u;
    *(uint32_t *)&l_70 = (uint32_t)edi;
    arg_0x4 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t11 = XiSkeletonActor_CXiSkeletonActor_GetModelElem((void *)(&self->a_4[412]), edi, 0u, out_edx);
    t12 = (uint32_t)(*out_edx);
    edx = t12;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)eax);
    eax = t11;
E_100d45e6:;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = (uint32_t)edx;
    t13 = self->f_0;
    t14 = XI_CALL_AT(-104, (uintptr_t)t13->f_358, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t15 = (uint32_t)(*out_edx);
    edx = t15;
    edi = eax;
    eax = t14;
E_100d45f2:;
    if (eax != 0)
    {
        goto L_100d4716;
    }
E_100d45fa:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t16 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t17 = (uint32_t)(*out_edx);
    eax = t16;
    edx = t17;
E_100d4601:;
    l_6c.f_0 = eax;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t18 = XiActor_fn_10084370((struct o_10084370_0 *)self, (*out_eax), (*out_eax), (uintptr_t)self, eax);
    t19 = (uint32_t)(*out_edx);
    eax = t18;
    edx = t19;
E_100d4609:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100d4716;
    }
E_100d4611:;
    if (edi != 0)
    {
        goto L_100d4716;
    }
E_100d4619:;
    if (self->f_768 == 0)
    {
        goto L_100d473b;
    }
    edi = self->f_768;
E_100d4627:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (XI_AT(-108) XiActor_GetRace(0u, (struct o_10084420_1 *)self, (*out_edi), edx, (*out_esi), (struct o_10044ae0_v115 *)(*out_edi), (struct o_10084420_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
E_100d462e:;
    l_6c.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t22 = (CXiSkeletonActor_GetElem_shared_step((uint32_t)edi + 0x878u, eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
E_100d463a:;
    if (eax == 0)
    {
        goto L_100d473b;
    }
E_100d4642:;
    if (eax == 6u)
    {
        goto L_100d473b;
    }
E_100d464b:;
    arg_0x4 = 0xbf000000u;
    l_24.f_0_4 = 0u;
    l_20.f_0 = 0x3f000000u;
    l_1c.f_0 = 0x3f000000u;
    l_18.f_0 = 0x3f000000u;
    l_14.f_0 = 0x3f8ccccdu;
    l_10.f_0 = 0xbf333333u;
    l_c.f_0 = 0xbf333333u;
    l_8.f_0 = 0x3f000000u;
    l_4.f_0 = 0x3d4ccccdu;
    l_48.f_0_4 = 0u;
    l_44.f_0 = 0x3ecccccdu;
    l_40.f_0 = 0x3ecccccdu;
    l_3c.f_0 = 0x3ecccccdu;
    l_38.f_0 = 0x3ecccccdu;
    l_34.f_0 = 0xbf4ccccdu;
    l_30.f_0 = 0xbf4ccccdu;
    l_2c.f_0 = 0x3ecccccdu;
    l_28.f_0 = 0x3ecccccdu;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (XiActor_CXiActor_GetModelByte1DB((struct o_10084720_0 *)((struct o_100d4560_v369 *)edi), &pnx_callee_eax), pnx_callee_eax);
    }
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
E_100d46ea:;
    if (eax == 0x1du)
    {
    E_100d4705:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t28 = (XI_AT(-108) XiActor_GetRace(0u, (struct o_10084420_1 *)self, (*out_edi), edx, (*out_esi), (struct o_10044ae0_v115 *)(*out_edi), (struct o_10084420_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        eax = t28;
    E_100d470c:;
        d29 = (double)l_24.a_0_4[(int32_t)((uint32_t)eax)];
        arg_0x4 = xi_as_u32((float)((float)d29));
    }
    else
    {
    E_100d46ef:;
        if (eax == 0x25u)
        {
        E_100d46f4:;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t26 = (XI_AT(-108) XiActor_GetRace(0u, (struct o_10084420_1 *)self, (*out_edi), edx, (*out_esi), (struct o_10044ae0_v115 *)(*out_edi), (struct o_10084420_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            eax = t26;
        E_100d46fb:;
            d27 = (double)l_48.a_0_4[(int32_t)((uint32_t)eax)];
            arg_0x4 = xi_as_u32((float)((float)d27));
        }
    }
L_100d4772:;
E_100d4772:;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t43 = self->f_0;
    t44 = XI_CALL_AT(-104, (uintptr_t)t43->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t45 = (*out_edx);
    d46 = xi_fpop(pnx_st, pnx_top);
    eax = t44;
    edx = t45;
    x0 = d46;
E_100d477c:;
    if (!(x0 < ((double)g_103295d8)))
    {
    E_100d47cf:;
        *out_edx = edx;
        XI_CALL_AT(-104, (uintptr_t)self->f_0->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t55 = (*out_edx);
        d56 = xi_fpop(pnx_st, pnx_top);
        edx = t55;
        x0 = d56;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    E_100d4789:;
        d47 = (double)self->f_75c;
        if (!(d47 < ((double)g_103295d8)))
        {
        E_100d47c7:;
            x0 = (double)self->f_75c;
        }
        else
        {
        E_100d479c:;
            *out_eax = (uintptr_t)self->f_0;
            *out_edx = edx;
            t48 = self->f_0;
            t49 = XI_CALL_AT(-104, (uintptr_t)t48->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t50 = (*out_edx);
            d51 = xi_fpop(pnx_st, pnx_top);
            eax = t49;
            edx = t50;
            x0 = d51;
        E_100d47a6:;
            if (!(x0 < ((double)g_103295d8)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
            E_100d47bb:;
                *out_edx = (uintptr_t)self->f_0;
                t52 = self->f_0;
                XI_CALL_AT(-104, (uintptr_t)t52->f_110, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                t53 = (*out_edx);
                d54 = xi_fpop(pnx_st, pnx_top);
                edx = t53;
                x0 = d54;
            E_100d47c5:;
            }
            else
            {
            E_100d47b3:;
                x0 = (double)self->f_754;
            }
        }
    }
E_100d47d9:;
    t57 = arg_0x8;
    t58 = l_60.f_0;
    t59 = l_64.f_0;
    t60 = l_68.f_0;
    d61 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)xi_as_f32((uint32_t)arg_0x4))) + ((double)((struct o_10020ba0_v534 *)arg_0x8)->f_4));
    ((struct o_10020ba0_v534 *)t57)->f_4 = (float)((float)d61);
    *out_ebx = l_5c.f_0;
    *out_esi = t59;
    *out_edi = t60;
    *out_ebp = t58;
    *out_edx = edx;
    return ((uint32_t)t57 & 0xffffff00u) | ((uint8_t)ebx);
L_100d4716:;
E_100d4716:;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t30 = self->f_0;
    t31 = XI_CALL_AT(-104, (uintptr_t)t30->f_34c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
E_100d4720:;
    if (eax != 0)
    {
        goto L_100d4745;
    }
E_100d4724:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t33 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
E_100d472b:;
    l_6c.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t35 = XiActor_fn_10084350((struct o_10084350_0 *)self, (*out_eax), (*out_eax), eax);
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
E_100d4733:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100d4745;
    }
E_100d4737:;
    if (edi != 0)
    {
        goto L_100d4745;
    }
L_100d473b:;
E_100d473b:;
    arg_0x4 = 0xbfa66666u;
    goto L_100d4772;
L_100d4745:;
E_100d4745:;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = edx;
    t37 = self->f_0;
    t38 = XI_CALL_AT(-104, (uintptr_t)t37->f_36c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_100d474f:;
    if (eax == 0)
    {
    E_100d4753:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t40 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
        }
        t41 = (*out_edx);
        eax = t40;
        edx = t41;
    E_100d475a:;
        l_6c.f_0 = eax;
        *out_eax = eax;
        t42 = XiActor_fn_10084330((struct o_10056ce0_3 *)self, (*out_eax), (*out_eax), eax);
        eax = t42;
    E_100d4762:;
        if (((uint8_t)eax) != 0u)
        {
        E_100d4766:;
            if (edi == 0)
            {
            E_100d476a:;
                arg_0x4 = 0xbf000000u;
            }
        }
    }
    goto L_100d4772;
    return 0u;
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
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_8
#undef l_80
#undef l_84
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_GetElem(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a11) CXiSkeletonActor_GetElem(((a0) == 0x100d457au ? 1u : (a0) == 0x100d45acu ? 2u : (a0) == 0x100d45d2u ? 3u : (a0) == 0x100d45e6u ? 4u : (a0) == 0x100d45f2u ? 5u : (a0) == 0x100d45fau ? 6u : (a0) == 0x100d4601u ? 7u : (a0) == 0x100d4609u ? 8u : (a0) == 0x100d4611u ? 9u : (a0) == 0x100d4619u ? 10u : (a0) == 0x100d4627u ? 11u : (a0) == 0x100d462eu ? 12u : (a0) == 0x100d463au ? 13u : (a0) == 0x100d4642u ? 14u : (a0) == 0x100d464bu ? 15u : (a0) == 0x100d46eau ? 16u : (a0) == 0x100d46efu ? 17u : (a0) == 0x100d46f4u ? 18u : (a0) == 0x100d46fbu ? 19u : (a0) == 0x100d4705u ? 20u : (a0) == 0x100d470cu ? 21u : (a0) == 0x100d4716u ? 22u : (a0) == 0x100d4720u ? 23u : (a0) == 0x100d4724u ? 24u : (a0) == 0x100d472bu ? 25u : (a0) == 0x100d4733u ? 26u : (a0) == 0x100d4737u ? 27u : (a0) == 0x100d473bu ? 28u : (a0) == 0x100d4745u ? 29u : (a0) == 0x100d474fu ? 30u : (a0) == 0x100d4753u ? 31u : (a0) == 0x100d475au ? 32u : (a0) == 0x100d4762u ? 33u : (a0) == 0x100d4766u ? 34u : (a0) == 0x100d476au ? 35u : (a0) == 0x100d4772u ? 36u : (a0) == 0x100d477cu ? 37u : (a0) == 0x100d4789u ? 38u : (a0) == 0x100d479cu ? 39u : (a0) == 0x100d47a6u ? 40u : (a0) == 0x100d47b3u ? 41u : (a0) == 0x100d47bbu ? 42u : (a0) == 0x100d47c5u ? 43u : (a0) == 0x100d47c7u ? 44u : (a0) == 0x100d47cfu ? 45u : (a0) == 0x100d47d9u ? 46u : 0u), (struct o_100d4560_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_100d4560_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
