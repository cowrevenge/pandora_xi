/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024f600 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StAvatar_UpdateSteer_1024f600.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "Chn_GetSubIndex_1027df90.h"
#include "SqVec_Relink_10274210.h"
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_a_1027d130.h"
#include "StAvatar_ProjectNodes_1024f2e0.h"
#include "StAvatar_SetFlagsBoth_1024e740.h"
#include "StTrigger_FindIndexAtLeast_10252ec0.h"
#include "input_action_value_get_10123970.h"

void StAvatar_UpdateSteer(uint32_t pnx_entry, uintptr_t self, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1024f600_11 *machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6653 l_20;
    struct o_10005a40_v6653 l_1c;
    struct o_10005a40_v6653 l_18;
    struct o_10005a40_v6653 l_14;
    struct o_10005a40_v6653 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double d14;
    double d15;
    double d16;
    double d17;
    double d20;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d4;
    double d40;
    double d46;
    double d47;
    double d48;
    double d50;
    double d51;
    double d8;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_18_f;
    uint32_t loc_1c;
    double loc_20_f;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t18;
    struct o_1024f600_13 *t19;
    uintptr_t t2;
    uintptr_t t21;
    uintptr_t t28;
    uintptr_t t3;
    uint32_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t9;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_30.f_0;
            in_esi = l_2c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_edi = l_30.f_0;
            *out_esi = l_2c.f_0;
            goto E_1024f60f;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1024f61c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1024f637;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1024f63e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1024f643;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1024f64f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1024f661;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1024f66e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1024f679;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20_f = l_20.f_0;
            goto E_1024f67b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1024f6aa;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1024f6b3;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            goto E_1024f6c7;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            goto E_1024f6cc;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_20_f = l_20.f_0;
            loc_18_f = l_18.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1024f6e5;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1c = *(uint32_t *)&l_1c.f_0;
            loc_18_f = l_18.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1024f6f5;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1c = *(uint32_t *)&l_1c.f_0;
            loc_18_f = l_18.f_0;
            goto E_1024f706;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1024f70b;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1024f730;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1024f73e;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1024f740;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1024f753;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1024f765;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1024f80e;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1024f832;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1024f836;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1024f844;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1c = *(uint32_t *)&l_1c.f_0;
            loc_18_f = l_18.f_0;
            goto E_1024f847;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1024f84d;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1024f85e;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1024f866;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1024f873;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1024f884;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1024f8b6;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            (*pnx_top) = ((*pnx_top) + 2u) & 7u;
            goto E_1024f8c9;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1024f8de;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1024f8f5;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1024f8fc;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1024f900;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1024f911;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1024f914;
        default:
            break;
    }
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    l_34.f_0 = 4u;
    l_38.f_0 = 0x3fu;
    *out_edx = in_edx;
    {
        l_30.f_0 = in_edi;
        l_2c.f_0 = in_esi;
        *out_ecx = self;
        t1 = (XI_AT(-60) input_action_value_get_10123970(0x3fu, 4u, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    eax = t1;
    ecx = t2;
    edx = t3;
    x0 = d4;
E_1024f60f:;
    l_20.f_0 = (float)((float)((double)((float)x0)));
    l_3c.f_0 = 5u;
    l_40.f_0 = 0x3fu;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_38.f_0 = 0x3fu;
        l_34.f_0 = 4u;
        *out_ecx = ecx;
        t5 = (XI_AT(-68) input_action_value_get_10123970(0x3fu, 5u, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    d8 = xi_fpop(pnx_st, pnx_top);
    eax = t5;
    ecx = t6;
    edx = t7;
    x0 = d8;
E_1024f61c:;
    l_14.f_0 = (float)((float)((double)((float)x0)));
    l_44.f_0 = 0xffffffffu;
    l_48.f_0 = 4u;
    l_4c.f_0 = 0xfu;
    l_50.f_0 = 0x3fu;
    *(uint32_t *)&l_1c.f_0 = 0u;
    *out_edx = edx;
    {
        l_50.f_0 = 0x3fu;
        l_40.f_0 = 0x3fu;
        l_3c.f_0 = 5u;
        l_38.f_0 = l_38.f_0;
        t9 = (XI_AT(-84) CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), 0xfu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_1024f637:;
    if (((uint8_t)eax) == 0u)
    {
        edi = 0u;
    }
    else
    {
    E_1024f63e:;
        edi = 1u;
    }
E_1024f643:;
    l_34.f_0 = 0x83u;
    l_38.f_0 = 0x3fu;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        *out_ecx = ecx;
        t12 = (XI_AT(-60) input_action_value_get_10123970(0x3fu, 0x83u, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    }
    t13 = (*out_edx);
    d14 = xi_fpop(pnx_st, pnx_top);
    eax = t12;
    edx = t13;
    x0 = d14;
E_1024f64f:;
    if ((xi_fsw(x0, (double)g_10329a18, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw(x0, (double)g_10329a18, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        goto L_1024f66e;
    }
    eax = xi_fsw(x0, (double)g_10329a18, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
E_1024f661:;
    if (!(x0 < ((double)g_1032df8c)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032df8c, (*pnx_top), 1u, (uint32_t)in_fswx));
        goto L_1024f679;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032df8c, (*pnx_top), 1u, (uint32_t)in_fswx));
L_1024f66e:;
E_1024f66e:;
    l_20.f_0 = (float)((float)((double)((float)x0)));
    edi = 1u;
    loc_20_f = (double)((float)x0);
L_1024f67b:;
E_1024f67b:;
    d15 = (double)l_14.f_0;
    d16 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d15 * d15) + xi_fr(pnx_fcw, loc_20_f * loc_20_f)))));
    l_18.f_0 = (float)((float)((double)((float)d16)));
    d17 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d15 * d15) + xi_fr(pnx_fcw, loc_20_f * loc_20_f))));
    if ((xi_fsw(d17, (double)g_1032c9a4, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d17, (double)g_1032c9a4, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        loc_18_f = (double)((float)d16);
        x0 = d17;
    E_1024f6b3:;
        if ((xi_fsw(x0, (double)g_1032a3e0, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
        {
            ebx = 3u;
        }
        else
        {
        E_1024f6c7:;
            ebx = 2u;
        }
    }
    else
    {
        loc_18_f = (double)((float)d16);
        x0 = d17;
    E_1024f6aa:;
        ebx = 1u;
    }
E_1024f6cc:;
    t18 = ((struct o_1024f600_13 *)arg_0x4)->f_8;
    t19 = ((struct o_1024f600_13 *)arg_0x4);
    d20 = (double)((struct o_n22810 *)&g_10389438.a_0[(int32_t)((uint32_t)((struct o_1024f600_13 *)arg_0x4)->f_8)])->a_0[(int32_t)((uint32_t)ebx)];
    arg_0x4 = xi_as_u32((float)((float)d20));
    if (edi == 0)
    {
        eax = t18;
        ecx = (uint32_t)ebx + ((uint32_t)t18 * 4u);
        esi = (uintptr_t)t19;
        loc_1c = *(uint32_t *)&l_1c.f_0;
        x0 = d20;
    }
    else
    {
        eax = t18;
        ecx = (uint32_t)ebx + ((uint32_t)t18 * 4u);
        esi = (uintptr_t)t19;
        x0 = d20;
    E_1024f6e5:;
        *(uint32_t *)&l_20.f_0 = 0u;
        *(uint32_t *)&l_1c.f_0 = (uint32_t)cow_f2bits(loc_20_f);
        edx = cow_f2bits(loc_20_f);
        loc_1c = cow_f2bits(loc_20_f);
    }
E_1024f6f5:;
    if (x0 == ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_1024f706:;
        t21 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
        d22 = xi_fpop(pnx_st, pnx_top);
        eax = t21;
        x0 = d22;
    E_1024f70b:;
        d23 = xi_fr(pnx_fcw, ((double)((struct o_1024f600_v319 *)esi)->f_9c) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)g_1032a840)) * ((double)l_20.f_0)));
        d24 = (double)g_10337e24;
        ((struct o_1024f600_v319 *)esi)->f_9c = (float)((float)d23);
        if ((xi_fsw(d23, d24, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d23, d24, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
            x0 = d23;
        E_1024f73e:;
        }
        else
        {
            eax = xi_fsw(d23, d24, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
            x0 = d23;
        E_1024f730:;
            d25 = xi_fr(pnx_fcw, x0 - ((double)g_10331818));
            ((struct o_1024f600_v319 *)esi)->f_9c = (float)((float)d25);
        }
    E_1024f740:;
        d26 = (double)((struct o_1024f600_v319 *)esi)->f_9c;
        if (d26 < ((double)g_10337e20))
        {
        E_1024f753:;
            d27 = xi_fr(pnx_fcw, ((double)((struct o_1024f600_v319 *)esi)->f_9c) + ((double)g_10331818));
            ((struct o_1024f600_v319 *)esi)->f_9c = (float)((float)d27);
        }
    E_1024f765:;
        t28 = ((struct o_1024f600_v328 *)esi)->f_8c;
        ((struct o_1024f600_v328 *)esi)->f_8c = t28;
        d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg2)) * ((double)xi_as_f32((uint32_t)arg_0x4))) * ((double)g_1033cd68)) * ((double)l_18.f_0)) * ((double)l_1c.f_0));
        d30 = xi_fr(pnx_fcw, ((double)l_14.f_0) * xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg2)) * ((double)xi_as_f32((uint32_t)arg_0x4))) * ((double)g_1033cd68)) * ((double)l_18.f_0)));
        l_1c.f_0 = (float)((float)((double)((float)d29)));
        d31 = xi_fr(pnx_fcw, ((double)((struct o_1024f600_v328 *)esi)->f_9c) + ((double)g_1032df98));
        d32 = xi_fr(pnx_fcw, ((double)((struct o_1024f600_v328 *)esi)->f_9c) + ((double)g_10331360));
        d33 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(d31)) * d30) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(d32)) * ((double)((float)d29)))));
        l_10.f_0 = (float)((float)d33);
        d34 = xi_fr(pnx_fcw, d33 + ((double)((struct o_1024f600_v328 *)esi)->f_88));
        arg_0x4 = xi_as_u32((float)((float)d34));
        ((struct o_1024f600_v328 *)esi)->f_88 = (float)((float)d34);
        d35 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(d31)) * d30) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, cos(d32)) * ((double)((float)d29)))) + ((double)((struct o_1024f600_v328 *)esi)->f_90));
        ((struct o_1024f600_v328 *)esi)->f_90 = (float)((float)d35);
        d36 = (double)xi_as_f32((uint32_t)arg_0x4);
        d37 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d35 * d35) + xi_fr(pnx_fcw, d36 * d36))));
        if ((xi_fsw(d37, (double)g_1032b074, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d37, (double)g_1032b074, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u;
            ecx = (uintptr_t)(&((struct o_1024f600_v328 *)esi)->f_88);
            x1 = d37;
            x0 = d35;
        E_1024f832:;
        }
        else
        {
            eax = xi_fsw(d37, (double)g_1032b074, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u;
            ecx = (uintptr_t)(&((struct o_1024f600_v328 *)esi)->f_88);
            x1 = d37;
            x0 = d35;
        E_1024f80e:;
            d38 = xi_fr(pnx_fcw, ((double)g_1032b074) / x1);
            l_18.f_0 = (float)((float)((double)((float)d38)));
            d39 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)((float)d38)));
            *((float *)ecx) = (float)((float)d39);
            d40 = xi_fr(pnx_fcw, x0 * ((double)l_18.f_0));
            ((struct o_1024f600_v349 *)esi)->f_90 = (float)((float)d40);
        }
    E_1024f836:;
        l_34.f_0 = (uint32_t)((uint32_t)esi + 0x98u);
        l_38.f_0 = ecx;
        l_3c.f_0 = esi;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)esi + 0x98u;
        {
            l_30.f_0 = l_30.f_0;
            l_2c.f_0 = l_2c.f_0;
            l_28.f_0 = l_28.f_0;
            l_24.f_0 = l_24.f_0;
            *(uint32_t *)&l_20.f_0 = *(uint32_t *)&l_20.f_0;
            pnx_callee_eax = (*out_eax);
            t41 = ((XI_AT(-64) StAvatar_SetFlagsBoth(esi, (struct o_10056390_t3 *)ecx, (uint32_t)esi + 0x98u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t42 = (*out_ecx);
        t43 = (uint32_t)(*out_edx);
        eax = t41;
        ecx = t42;
        edx = t43;
    E_1024f844:;
    }
E_1024f847:;
    l_34.f_0 = esi;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-56) StAvatar_ProjectNodes(0u, ((void *)(*out_ecx)), (struct o_1024f2e0_2 *)esi, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (float *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t44 = (*out_ecx);
    t45 = (*out_edx);
    ecx = t44;
    edx = t45;
E_1024f84d:;
    if (((int32_t)((struct o_1024f600_v395 *)esi)->f_284) >= 0)
    {
        eax = ((struct o_1024f600_v395 *)esi)->f_284;
    E_1024f85e:;
        if (eax != ebx)
        {
        E_1024f866:;
            l_34.f_0 = ebx;
            l_38.f_0 = (uint32_t)((uint32_t)esi + 0x280u);
            {
                l_30.f_0 = l_30.f_0;
                l_2c.f_0 = l_2c.f_0;
                l_28.f_0 = l_28.f_0;
                l_24.f_0 = l_24.f_0;
                *(uint32_t *)&l_20.f_0 = *(uint32_t *)&l_20.f_0;
                (XI_AT(-60) SqVec_Relink((struct o_10274210_0 *)(esi + 640), ebx, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx));
            }
        E_1024f873:;
            if (((int32_t)((struct o_1024f600_v413 *)esi)->f_294) >= 0)
            {
                eax = ((struct o_1024f600_v413 *)esi)->f_294;
            E_1024f884:;
                d46 = (double)(*(float *)((unsigned char *)(((struct o_1024f600_11 *)esi)->f_2a0) + XI_BY(0x80, 0x8c) + ((int32_t)((uint32_t)eax)) * XI_BY(216, 236)));
                d47 = (double)(*(*(struct o_n21815 **)((unsigned char *)(((struct o_1024f600_11 *)esi)->f_2a0) + XI_BY(0x8c, 0x9c) + ((int32_t)((uint32_t)eax)) * XI_BY(216, 236)))->f_2c->f_20)->f_24;
                if ((xi_fsw(d46, d47, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                {
                    ecx = (uintptr_t)(((unsigned char *)(((struct o_1024f600_11 *)esi)->f_2a0) + 112 + ((int32_t)((uint32_t)eax)) * XI_BY(216, 236)));
                    edx = (uintptr_t)(*(*(struct o_n21815 **)((unsigned char *)(((struct o_1024f600_11 *)esi)->f_2a0) + XI_BY(0x8c, 0x9c) + ((int32_t)((uint32_t)eax)) * XI_BY(216, 236)))->f_2c->f_20);
                    x1 = (double)(*(*(struct o_n21815 **)((unsigned char *)(((struct o_1024f600_11 *)esi)->f_2a0) + XI_BY(0x8c, 0x9c) + ((int32_t)((uint32_t)eax)) * XI_BY(216, 236)))->f_2c->f_20)->f_24;
                    eax = xi_fsw(d46, d47, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u;
                    x0 = d46;
                    goto L_1024f8c9;
                }
                ecx = (uintptr_t)(((unsigned char *)(((struct o_1024f600_11 *)esi)->f_2a0) + 112 + ((int32_t)((uint32_t)eax)) * XI_BY(216, 236)));
                edx = (uintptr_t)(*(*(struct o_n21815 **)((unsigned char *)(((struct o_1024f600_11 *)esi)->f_2a0) + XI_BY(0x8c, 0x9c) + ((int32_t)((uint32_t)eax)) * XI_BY(216, 236)))->f_2c->f_20);
                x1 = (double)(*(*(struct o_n21815 **)((unsigned char *)(((struct o_1024f600_11 *)esi)->f_2a0) + XI_BY(0x8c, 0x9c) + ((int32_t)((uint32_t)eax)) * XI_BY(216, 236)))->f_2c->f_20)->f_24;
                eax = xi_fsw(d46, d47, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u;
                x0 = d46;
            L_1024f8b6:;
            E_1024f8b6:;
                d48 = xi_fr(pnx_fcw, x0 - x1);
                if ((xi_fsw(d48, x1, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u) == 0u)
                {
                    eax = xi_fsw(d48, x1, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u;
                    x0 = d48;
                    goto L_1024f8b6;
                }
                eax = xi_fsw(d48, x1, (*pnx_top), 2u, (uint32_t)in_fswx) & 0x4100u;
                x0 = d48;
            L_1024f8c9:;
            E_1024f8c9:;
                t49 = ((struct o_1024e2a0_v686 *)ecx)->f_14;
                d50 = xi_fr(pnx_fcw, x0 - ((double)((struct o_10040220_v651 *)edx)->f_20));
                l_34.f_0 = t49;
                d51 = xi_fr(pnx_fcw, d50 / ((double)((struct o_10040220_v651 *)edx)->f_24));
                arg_0x4 = xi_as_u32((float)((float)d51));
                {
                    pnx_callee_eax = eax;
                    t52 = (Chn_GetSubIndex((struct o_1024e2a0_v688 *)t49, &pnx_callee_eax), pnx_callee_eax);
                }
                eax = t52;
            E_1024f8de:;
                l_38.f_0 = (uintptr_t)(&l_18);
                l_3c.f_0 = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)&l_24.f_0 + 3)));
                l_40.f_0 = eax;
                t53 = arg_0x4;
                l_44.f_0 = t53;
                *out_ecx = t53;
                *out_edx = (uintptr_t)(&l_18);
                {
                    l_34.f_0 = l_34.f_0;
                    t54 = (XI_AT(-72) SqmoFrameChannel_in_file_sqmoFrameChannel_b_shared_step_a(0u, &l_18, (uint8_t *)(((struct x_menu_conf1 *)((unsigned char *)&l_24.f_0 + 3))), (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)&l_24.f_0 + 3))), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)&l_24.f_0 + 3))), (*out_edi), (*out_esi), t53, eax, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t55 = (*out_ecx);
                t56 = (*out_edx);
                ecx = t55;
                edx = t56;
                edi = eax;
                eax = t54;
            E_1024f8f5:;
                if (((int32_t)eax) >= 0)
                {
                E_1024f8fc:;
                    if (((int32_t)eax) < ((int32_t)edi))
                    {
                    E_1024f900:;
                        l_34.f_0 = eax;
                        l_38.f_0 = (uint32_t)((uint32_t)ebx + 2u);
                        l_3c.f_0 = (uint32_t)((uint32_t)esi + 0x240u);
                        StTrigger_FindIndexAtLeast((uint32_t)esi + 0x240u, (uint32_t)ebx + 2u, eax);
                    E_1024f911:;
                    }
                }
            }
        }
    }
E_1024f914:;
    *out_ebx = l_28.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    return;
L_1024f679:;
E_1024f679:;
    loc_20_f = (double)l_20.f_0;
    goto L_1024f67b;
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
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_UpdateSteer(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a12) StAvatar_UpdateSteer(((a0) == 0x1024f60fu ? 1u : (a0) == 0x1024f61cu ? 2u : (a0) == 0x1024f637u ? 3u : (a0) == 0x1024f63eu ? 4u : (a0) == 0x1024f643u ? 5u : (a0) == 0x1024f64fu ? 6u : (a0) == 0x1024f661u ? 7u : (a0) == 0x1024f66eu ? 8u : (a0) == 0x1024f679u ? 9u : (a0) == 0x1024f67bu ? 10u : (a0) == 0x1024f6aau ? 11u : (a0) == 0x1024f6b3u ? 12u : (a0) == 0x1024f6c7u ? 13u : (a0) == 0x1024f6ccu ? 14u : (a0) == 0x1024f6e5u ? 15u : (a0) == 0x1024f6f5u ? 16u : (a0) == 0x1024f706u ? 17u : (a0) == 0x1024f70bu ? 18u : (a0) == 0x1024f730u ? 19u : (a0) == 0x1024f73eu ? 20u : (a0) == 0x1024f740u ? 21u : (a0) == 0x1024f753u ? 22u : (a0) == 0x1024f765u ? 23u : (a0) == 0x1024f80eu ? 24u : (a0) == 0x1024f832u ? 25u : (a0) == 0x1024f836u ? 26u : (a0) == 0x1024f844u ? 27u : (a0) == 0x1024f847u ? 28u : (a0) == 0x1024f84du ? 29u : (a0) == 0x1024f85eu ? 30u : (a0) == 0x1024f866u ? 31u : (a0) == 0x1024f873u ? 32u : (a0) == 0x1024f884u ? 33u : (a0) == 0x1024f8b6u ? 34u : (a0) == 0x1024f8c9u ? 35u : (a0) == 0x1024f8deu ? 36u : (a0) == 0x1024f8f5u ? 37u : (a0) == 0x1024f8fcu ? 38u : (a0) == 0x1024f900u ? 39u : (a0) == 0x1024f911u ? 40u : (a0) == 0x1024f914u ? 41u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_1024f600_11 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
