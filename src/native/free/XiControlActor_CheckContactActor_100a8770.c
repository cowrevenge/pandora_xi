/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a8770 */
#define XI_TYPED
#include "XiControlActor_CheckContactActor_100a8770.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiActor_GetModelPartWord_10084480.h"
#include "CXiActor_IsInModelSlotTable_10085490.h"
#include "CXiControlActor_GetSpeed_100aaef0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_GetGmLevel_10084600.h"
#include "XiActor_GetHead_10085240.h"
#include "XiActor_GetNext_10085270.h"
#include "XiActor_XiActor_test_member_for_CXiActor_ComputeDrawState_1008e140.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_sub_10027120.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t XiControlActor_CheckContactActor(uint32_t pnx_entry, struct o_100a8770_1 *self, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t machine_ebp, struct o_100a8770_1 *machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6653 l_1c;
    struct o_10003890_v392 l_18;
    struct o_10003890_v392 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d3;
    double d34;
    double d40;
    double d41;
    double d44;
    double d47;
    double d48;
    double d51;
    double d52;
    double d56;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uintptr_t t1;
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
    uint32_t t2;
    struct o_100a8770_v296 *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            *out_ebp = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_100a8792;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a87cc;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a87d4;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a87e3;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a87f5;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a8800;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a8805;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a880a;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a880f;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a8814;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a881d;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a882a;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a8838;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a884a;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a885c;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a886c;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a887c;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a888a;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a8898;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a88ab;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a88b2;
        case 22:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a88bb;
        case 23:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a88c5;
        case 24:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100a88fc;
        case 25:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100a8904;
        case 26:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a8906;
        case 27:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a8917;
        case 28:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a891f;
        case 29:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a8952;
        case 30:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a8963;
        case 31:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a896d;
        case 32:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100a8987;
        case 33:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100a8992;
        case 34:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a89b4;
        case 35:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100a89ca;
        case 36:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_100a89d1;
        default:
            break;
    }
    l_20.f_0 = in_ebp;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t2 = (uint32_t)(*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    l_1c.f_0 = (float)((float)((double)((float)d3)));
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XiActor_GetGmLevel((struct o_10084600_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (uint32_t)(*out_edx);
    if (((uint8_t)t4) >= 3u)
    {
        eax = t4;
        loc_20 = in_ebp;
        loc_24 = in_esi;
        loc_28 = in_edi;
        goto L_100a89d1;
    }
    edx = t5;
E_100a8792:;
    l_2c.f_0 = (uintptr_t)(&self->a_74[24]);
    l_30.f_0 = (uintptr_t)(&l_18);
    *out_ecx = (uintptr_t)(&l_18);
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_18), (struct o_10026eb0_1 *)(&self->a_74[24]), &pnx_callee_eax, out_edx);
    t6 = (*out_ecx);
    t7 = arg_0x4;
    l_34.f_0 = t7;
    l_38.f_0 = (uintptr_t)(&l_18);
    *out_eax = (uintptr_t)(&l_18);
    *out_ecx = t6;
    *out_edx = t7;
    t8 = vec3_add_inplace(&l_18, (struct o_10003890_v392 *)t7);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    arg_0x4 = 0x42800000u;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = t10;
        pnx_callee_esi = (*out_esi);
        t11 = (XiActor_GetHead(&pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t12 = (*out_edx);
    if (t11 == 0)
    {
        eax = t11;
        loc_20 = in_ebp;
        loc_24 = in_esi;
        loc_28 = in_edi;
        goto L_100a89d1;
    }
    eax = t11;
    edx = t12;
    ebp = 0u;
    esi = t11;
L_100a87cc:;
E_100a87cc:;
    if (esi != (uintptr_t)self)
    {
    E_100a87d4:;
        *out_eax = eax;
        *out_edx = edx;
        t13 = CXiActor_IsInModelSlotTable((struct o_10085490_0 *)esi);
        t14 = (*out_edx);
        if (((uint8_t)t13) != 0u)
        {
            eax = t13;
            edx = t14;
        }
        else
        {
            eax = t13;
        E_100a87e3:;
            *out_eax = eax;
            *out_edx = *((uintptr_t *)esi);
            t15 = *((uintptr_t *)esi);
            t16 = XI_CALL_AT(-40, (uintptr_t)((struct o_100a8770_v269 *)t15)->f_128, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)esi), (uintptr_t)0u, 0u);
            t17 = (*out_edx);
            if (t16 != 0)
            {
                eax = t16;
                edx = t17;
            }
            else
            {
                eax = t16;
                edx = t17;
            E_100a87f5:;
                *out_eax = eax;
                *out_edx = edx;
                t18 = CXiActor_GetModelByteEE((struct o_10084400_0 *)esi);
                t19 = (*out_edx);
                if (t18 == 0)
                {
                    eax = t18;
                    edx = t19;
                    goto L_100a881d;
                }
                eax = t18;
                edx = t19;
            E_100a8800:;
                if (eax == 1u)
                {
                    goto L_100a881d;
                }
            E_100a8805:;
                if (eax == 2u)
                {
                    goto L_100a881d;
                }
            E_100a880a:;
                if (eax == 6u)
                {
                    goto L_100a881d;
                }
            E_100a880f:;
                if (eax == 7u)
                {
                    goto L_100a881d;
                }
            E_100a8814:;
                if (eax != 8u)
                {
                    goto L_100a8906;
                }
            L_100a881d:;
            E_100a881d:;
                if ((((struct o_100575a0_v1090 *)esi)->f_b2 & 2u) == 0u)
                {
                E_100a882a:;
                    if (((struct o_10082c80_v203 *)esi)->f_b2 == 0u)
                    {
                    E_100a8838:;
                        *out_eax = (uintptr_t)(*((struct o_100a8770_v296 **)esi));
                        *out_edx = edx;
                        t20 = *((struct o_100a8770_v296 **)esi);
                        t21 = XI_CALL_AT(-40, (uintptr_t)t20->f_34c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100a8770_v296 **)esi), (uintptr_t)0u, 0u);
                        t22 = (*out_edx);
                        if (t21 != 0)
                        {
                            eax = t21;
                            edx = t22;
                        }
                        else
                        {
                            eax = t21;
                        E_100a884a:;
                            *out_eax = eax;
                            *out_edx = *((uintptr_t *)esi);
                            t23 = *((uintptr_t *)esi);
                            t24 = XI_CALL_AT(-40, (uintptr_t)((struct o_100a8770_v306 *)t23)->f_358, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)esi), (uintptr_t)0u, 0u);
                            t25 = (*out_edx);
                            if (t24 != 0)
                            {
                                eax = t24;
                                edx = t25;
                            }
                            else
                            {
                                eax = t24;
                                edx = t25;
                            E_100a885c:;
                                *out_eax = eax;
                                *out_edx = edx;
                                {
                                    pnx_callee_eax = (*out_eax);
                                    t26 = (XiActor_GetGameStatus((struct o_10084390_0 *)esi, &pnx_callee_eax), pnx_callee_eax);
                                }
                                t27 = (*out_edx);
                                if (t26 == 3u)
                                {
                                    eax = t26;
                                    edx = t27;
                                }
                                else
                                {
                                    eax = t26;
                                    edx = t27;
                                E_100a886c:;
                                    *out_eax = eax;
                                    *out_edx = edx;
                                    {
                                        pnx_callee_eax = (*out_eax);
                                        t28 = (XiActor_GetGameStatus((struct o_10084390_0 *)esi, &pnx_callee_eax), pnx_callee_eax);
                                    }
                                    t29 = (*out_edx);
                                    if (t28 == 2u)
                                    {
                                        eax = t28;
                                        edx = t29;
                                    }
                                    else
                                    {
                                        eax = t28;
                                        edx = t29;
                                    E_100a887c:;
                                        l_2c.f_0 = 0u;
                                        *out_eax = eax;
                                        t30 = (XI_AT(-48) CXiActor_GetModelPartWord(0u, (struct o_10084480_1 *)esi, 0u, (*out_edi), edx, (*out_esi), (struct o_10084480_6 *)(*out_edi), (struct o_10084480_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                                        t31 = (*out_edx);
                                        if (((int32_t)t30) < 50)
                                        {
                                            eax = t30;
                                            edx = t31;
                                            goto L_100a8898;
                                        }
                                        eax = t30;
                                        edx = t31;
                                    E_100a888a:;
                                        l_2c.f_0 = 0u;
                                        *out_eax = eax;
                                        t32 = (XI_AT(-48) CXiActor_GetModelPartWord(0u, (struct o_10084480_1 *)esi, 0u, (*out_edi), edx, (*out_esi), (struct o_10084480_6 *)(*out_edi), (struct o_10084480_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                                        t33 = (*out_edx);
                                        if (((int32_t)t32) <= 59)
                                        {
                                            eax = t32;
                                            edx = t33;
                                            goto L_100a8906;
                                        }
                                        eax = t32;
                                        edx = t33;
                                    L_100a8898:;
                                    E_100a8898:;
                                        d34 = (double)((struct o_100a8770_v369 *)esi)->f_59c;
                                        if (d34 < ((double)g_1032961c))
                                        {
                                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d34, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
                                        }
                                        else
                                        {
                                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d34, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
                                        E_100a88ab:;
                                            if (((struct o_1002c990_v205 *)esi)->f_70 == 0u)
                                            {
                                                goto L_100a88c5;
                                            }
                                            ecx = ((struct o_1002c990_v205 *)esi)->f_70;
                                        E_100a88b2:;
                                            *out_eax = eax;
                                            *out_edx = edx;
                                            t35 = (XiActor_XiActor_test_member_for_CXiActor_ComputeDrawState((struct o_10062900_v174 *)((struct o_10015510_v188 *)ecx), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                                            t36 = (*out_edx);
                                            if (((uint8_t)t35) == 0u)
                                            {
                                                goto L_100a88c5;
                                            }
                                            eax = t35;
                                            edx = t36;
                                        E_100a88bb:;
                                            if (((int16_t)((struct o_100a8770_v385 *)esi)->f_5ae) <= 0)
                                            {
                                                goto L_100a8906;
                                            }
                                        L_100a88c5:;
                                        E_100a88c5:;
                                            l_2c.f_0 = (uintptr_t)(&l_18);
                                            l_30.f_0 = (uint32_t)((uint32_t)esi + 0xd4u);
                                            l_34.f_0 = (uintptr_t)(&l_c);
                                            *out_edx = (uintptr_t)(&l_c);
                                            {
                                                pnx_callee_eax = (*out_eax);
                                                (vec3_sub(&l_c, (struct o_10003890_v392 *)(esi + 212), &l_18, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
                                            }
                                            t37 = (*out_edx);
                                            l_38.f_0 = (uintptr_t)(&l_c);
                                            l_3c.f_0 = (uintptr_t)(&l_c);
                                            *out_eax = (uintptr_t)(&l_c);
                                            *out_edx = t37;
                                            t38 = sceVu0InnerProduct(&l_c, &l_c, pnx_st, pnx_top, pnx_fcw);
                                            t39 = (*out_edx);
                                            d40 = xi_fpop(pnx_st, pnx_top);
                                            d41 = (double)xi_as_f32((uint32_t)arg_0x4);
                                            if ((xi_fsw(d41, d40, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                                            {
                                                eax = xi_fsw(d41, d40, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                                                edx = t39;
                                                x0 = d40;
                                            E_100a8904:;
                                            }
                                            else
                                            {
                                                eax = xi_fsw(d41, d40, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
                                                edx = t39;
                                                x0 = d40;
                                            E_100a88fc:;
                                                arg_0x4 = xi_as_u32((float)((float)x0));
                                                ebp = esi;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_100a8906:;
E_100a8906:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t42 = (XiActor_GetNext((struct o_10085270_0 *)esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t43 = (*out_edx);
    if (t42 != 0)
    {
        eax = t42;
        edx = t43;
        esi = t42;
        goto L_100a87cc;
    }
    eax = t42;
    edx = t43;
E_100a8917:;
    if (ebp == 0)
    {
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        goto L_100a89d1;
    }
E_100a891f:;
    d44 = xi_fr(pnx_fcw, sqrt((double)xi_as_f32((uint32_t)arg_0x4)));
    l_2c.f_0 = (uintptr_t)self;
    arg_0x4 = xi_as_u32((float)((float)d44));
    *out_eax = eax;
    *out_edx = edx;
    t45 = (XI_AT(-48) CXiControlActor_GetSpeed((struct o_100a79a0_v195 *)self, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax));
    t46 = (*out_edx);
    d47 = xi_fpop(pnx_st, pnx_top);
    d48 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - d47);
    l_2c.f_0 = (uintptr_t)((struct o_100a7b80_v570 *)ebp);
    arg_0x4 = xi_as_u32((float)((float)d48));
    *out_edx = t46;
    t49 = (XI_AT(-48) CXiControlActor_GetSpeed((struct o_100a79a0_v195 *)((struct o_100a7b80_v570 *)ebp), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax));
    t50 = (*out_edx);
    d51 = xi_fpop(pnx_st, pnx_top);
    d52 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) - d51);
    if (!(d52 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)t49 & 0xffff0000u) | ((uint16_t)xi_fsw(d52, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        edx = t50;
        goto L_100a89b4;
    }
    eax = ((uint32_t)t49 & 0xffff0000u) | ((uint16_t)xi_fsw(d52, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    edx = t50;
E_100a8952:;
    *out_eax = eax;
    *out_edx = edx;
    t53 = (XI_AT(-44) XiActorHandle_GetActor((struct o_10081550_0 *)(&self->a_74[331]), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t54 = (*out_ecx);
    t55 = (*out_edx);
    if (t53 != ebp)
    {
        eax = t53;
        edx = t55;
        goto L_100a8992;
    }
    eax = t53;
    ecx = t54;
    edx = t55;
E_100a8963:;
    if (self->f_5b0_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_5b0_1;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        goto L_100a89d1;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_5b0_1;
E_100a896d:;
    d56 = (double)l_1c.f_0;
    xi_fpush(pnx_st, pnx_top, d56);
    t57 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    self->f_5ac_2 = (uint16_t)((uint16_t)(self->f_5ac_2 - ((uint16_t)t57)));
    if (((int16_t)self->f_5ac_2) < 0)
    {
        eax = t57;
        goto L_100a89ca;
    }
    eax = t57;
E_100a8987:;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100a8992:;
E_100a8992:;
    l_2c.f_0 = ebp;
    *out_eax = eax;
    t58 = XiActorHandle_SetActor((struct o_100814f0_0 *)(&self->a_74[331]), (struct o_100814f0_1 *)ebp, (*out_edx), out_edx);
    self->f_5ac_2 = (uint16_t)0x1eu;
    self->f_5b0_1 = (uint8_t)1u;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    return ((uint32_t)t58 & 0xffffff00u) | 1u;
L_100a89b4:;
E_100a89b4:;
    l_2c.f_0 = 0u;
    *out_eax = eax;
    t59 = XiActorHandle_SetActor((struct o_100814f0_0 *)(&self->a_74[331]), 0, (*out_edx), out_edx);
    self->f_5ac_2 = (uint16_t)0u;
    eax = t59;
L_100a89ca:;
E_100a89ca:;
    self->f_5b0_1 = (uint8_t)0u;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
L_100a89d1:;
E_100a89d1:;
    *out_esi = loc_24;
    *out_edi = loc_28;
    *out_ebp = loc_20;
    return (uint32_t)eax & 0xffffff00u;
}

#undef free_ftol_10311c6c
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
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_CheckContactActor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a11) XiControlActor_CheckContactActor(((a0) == 0x100a8792u ? 1u : (a0) == 0x100a87ccu ? 2u : (a0) == 0x100a87d4u ? 3u : (a0) == 0x100a87e3u ? 4u : (a0) == 0x100a87f5u ? 5u : (a0) == 0x100a8800u ? 6u : (a0) == 0x100a8805u ? 7u : (a0) == 0x100a880au ? 8u : (a0) == 0x100a880fu ? 9u : (a0) == 0x100a8814u ? 10u : (a0) == 0x100a881du ? 11u : (a0) == 0x100a882au ? 12u : (a0) == 0x100a8838u ? 13u : (a0) == 0x100a884au ? 14u : (a0) == 0x100a885cu ? 15u : (a0) == 0x100a886cu ? 16u : (a0) == 0x100a887cu ? 17u : (a0) == 0x100a888au ? 18u : (a0) == 0x100a8898u ? 19u : (a0) == 0x100a88abu ? 20u : (a0) == 0x100a88b2u ? 21u : (a0) == 0x100a88bbu ? 22u : (a0) == 0x100a88c5u ? 23u : (a0) == 0x100a88fcu ? 24u : (a0) == 0x100a8904u ? 25u : (a0) == 0x100a8906u ? 26u : (a0) == 0x100a8917u ? 27u : (a0) == 0x100a891fu ? 28u : (a0) == 0x100a8952u ? 29u : (a0) == 0x100a8963u ? 30u : (a0) == 0x100a896du ? 31u : (a0) == 0x100a8987u ? 32u : (a0) == 0x100a8992u ? 33u : (a0) == 0x100a89b4u ? 34u : (a0) == 0x100a89cau ? 35u : (a0) == 0x100a89d1u ? 36u : 0u), (struct o_100a8770_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (struct o_100a8770_1 *)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
