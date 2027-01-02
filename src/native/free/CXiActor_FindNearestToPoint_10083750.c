/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10083750 */
#define XI_TYPED
#include "CXiActor_FindNearestToPoint_10083750.h"
#include "CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet_101cc510.h"
#include "CXiActor_ComputeDrawState_10083430.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Matrix_Copy_100279f0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiActor_GetHead_10085240.h"
#include "XiActor_GetNext_10085270.h"
#include "app_get_projection_matrix_10015270.h"
#include "app_get_view_matrix_10015220.h"
#include "camera_manager_get_current_camera_10015250.h"

/* not converted yet: KzObject_fn_10027d10 */
#ifdef XI_JUDGE32
#include "KzObject_fn_10027d10_10027d10.h"
#ifdef XI_STACK
#define KzObject_fn_10027d10(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(KzObject_fn_10027d10)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define KzObject_fn_10027d10(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(KzObject_fn_10027d10)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t KzObject_fn_10027d10(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define KzObject_fn_10027d10(sp, ...) (KzObject_fn_10027d10)(__VA_ARGS__)
#endif
uintptr_t CXiActor_FindNearestToPoint(uint32_t pnx_entry, uintptr_t self, struct o_10083750_2 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uintptr_t machine_ebx, uint32_t machine_edi, struct o_10083750_13 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(float *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-108)))
#define l_60 (*(struct o_1003e0d0_5 *)(uintptr_t)(xi_my + (-96)))
#define l_50 (*(struct o_1003e0d0_5 *)(uintptr_t)(xi_my + (-80)))
#define l_40 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6146 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6653 l_7c;
    float l_78;
    struct o_10005a40_v6146 l_74;
    struct o_10005a40_v6146 l_70;
    struct x_YmMcb l_6c;
    struct o_1003e0d0_5 l_60;
    struct o_1003e0d0_5 l_50;
    struct x_YmKeyFrame l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double d33;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d47;
    double d48;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_74;
    uint32_t loc_7c;
    uintptr_t loc_84;
    uintptr_t loc_88;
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
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_10083750_13 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t34;
    uintptr_t t4;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t49;
    uintptr_t t5;
    struct o_10083750_13 *t50;
    uintptr_t t51;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_1008375c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_10083760;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_100837c6;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_88 = l_88.f_0;
            loc_84 = l_84.f_0;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_74 = l_74.f_0;
            goto E_100837de;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_10083805;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_10083826;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1008383e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1008384d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1008385b;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1008386b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1008387c;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_1008388f;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_100838a3;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_100838b4;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_74 = l_74.f_0;
            goto E_100838c0;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100838d1;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_88 = l_88.f_0;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_74 = l_74.f_0;
            goto E_100838d3;
        default:
            break;
    }
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10083760;
    }
    eax = t1;
E_1008375c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = (uint32_t)in_edi;
    return eax;
L_10083760:;
E_10083760:;
    l_80.f_0 = in_esi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_84.f_0 = (uint32_t)((uint32_t)t4 + 0x44u);
    l_88.f_0 = (uintptr_t)(&l_6c);
    *out_eax = (uintptr_t)(&l_6c);
    *out_edx = t6;
    t7 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_6c), (struct o_10026eb0_1 *)(t4 + 68), &pnx_callee_eax, out_edx);
    t8 = (*out_edx);
    *out_edx = t8;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    *out_edx = t11;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (app_get_view_matrix(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t13 = (*out_edx);
    l_84.f_0 = t12;
    *out_edx = t13;
    t14 = Matrix_Copy((struct o_100279f0_0 *)(&l_40), (struct o_100279f0_1 *)t12, out_edx);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_edx = t16;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (app_get_projection_matrix(&pnx_callee_eax), pnx_callee_eax);
    }
    t18 = (*out_edx);
    l_84.f_0 = t17;
    *out_edx = t18;
    t19 = ((uint32_t)KzObject_fn_10027d10(-136, (uintptr_t)(&l_40), t17, (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t20 = (*out_ecx);
    t21 = (uint32_t)(*out_edx);
    l_74.f_0 = 0u;
    *(uint32_t *)&l_7c.f_0 = 0x4e6e6b28u;
    *out_ecx = t20;
    *out_edx = t21;
    t22 = (uintptr_t)CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(t19, out_ecx, out_edx);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    l_70.f_0 = t22;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = t24;
        pnx_callee_esi = (*out_esi);
        t25 = (XiActor_GetHead(&pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), ((struct o_10083750_13 *)pnx_callee_eax));
    }
    t26 = (*out_edx);
    if (t25 == 0)
    {
        eax = (uintptr_t)t25;
        edx = t26;
        ebx = in_ebx;
        edi = (uint32_t)in_edi;
        loc_74 = 0u;
    }
    else
    {
        esi = (uintptr_t)t25;
    E_100837c6:;
        l_84.f_0 = in_ebx;
        l_88.f_0 = in_edi;
        ebx = (((uint32_t)arg2 >> 9u) & 0xffffff00u) | ((~((uint8_t)((uint32_t)arg2 >> 9u))) & 1u);
        loc_88 = in_edi;
        loc_74 = 0u;
        loc_7c = 0x4e6e6b28u;
        loc_84 = in_ebx;
    L_100837de:;
    E_100837de:;
        l_8c.f_0 = ebx;
        l_90.f_0 = arg3;
        l_94.f_0 = arg2;
        t27 = l_70.f_0;
        l_98.f_0 = t27;
        l_9c.f_0 = esi;
        *out_eax = t27;
        *out_edx = arg2;
        {
            pnx_callee_eax = (*out_eax);
            t28 = (uint32_t)(XI_AT(-160) CXiActor_ComputeDrawState(0u, arg3, ebx, t27, arg2, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_edi), (*out_esi), esi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t29 = (*out_edx);
        if (((uint8_t)t28) == 0u)
        {
            eax = t28;
            edx = t29;
            loc_74 = l_74.f_0;
            loc_7c = *(uint32_t *)&l_7c.f_0;
        }
        else
        {
        E_10083805:;
            l_8c.f_0 = (uintptr_t)(&l_40);
            l_90.f_0 = (uintptr_t)(&l_50);
            l_94.f_0 = (uintptr_t)(&l_60);
            *out_eax = (uintptr_t)(&l_60);
            *out_edx = ((struct o_10083750_v209 *)esi)->f_0;
            t30 = ((struct o_10083750_v209 *)esi)->f_0;
            t31 = XI_CALL_AT(-136, (uintptr_t)((struct o_10083750_t32 *)t30)->f_3d0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10083750_v209 *)esi), (uintptr_t)0u, 3u, (uintptr_t)(&l_60), (uintptr_t)(&l_50), (uintptr_t)(&l_40));
            t32 = (*out_edx);
            if (((uint8_t)t31) == 0u)
            {
                eax = t31;
                edx = t32;
                loc_74 = l_74.f_0;
                loc_7c = *(uint32_t *)&l_7c.f_0;
            }
            else
            {
                eax = t31;
                edx = t32;
            E_10083826:;
                d33 = (double)l_60.f_0;
                t34 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_60.p_c)->f_0;
                d35 = (double)arg1->f_0;
                arg1->f_c = t34;
                if (!(d33 <= d35))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d33, d35, (*pnx_top), 0u, in_fswx));
                    loc_74 = l_74.f_0;
                    loc_7c = *(uint32_t *)&l_7c.f_0;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d33, d35, (*pnx_top), 0u, in_fswx));
                E_1008383e:;
                    d36 = (double)l_50.f_0;
                    if ((xi_fsw(d36, (double)arg1->f_0, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
                    {
                        eax = xi_fsw(d36, (double)arg1->f_0, (*pnx_top), 0u, in_fswx) & 0x100u;
                        loc_74 = l_74.f_0;
                        loc_7c = *(uint32_t *)&l_7c.f_0;
                    }
                    else
                    {
                        eax = xi_fsw(d36, (double)arg1->f_0, (*pnx_top), 0u, in_fswx) & 0x100u;
                    E_1008384d:;
                        d37 = (double)((struct o_10005a40_v6653 *)&l_60.p_4)->f_0;
                        d38 = (double)arg1->f_4;
                        if (!(d37 <= d38))
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d37, d38, (*pnx_top), 0u, in_fswx));
                            loc_74 = l_74.f_0;
                            loc_7c = *(uint32_t *)&l_7c.f_0;
                        }
                        else
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d37, d38, (*pnx_top), 0u, in_fswx));
                        E_1008385b:;
                            d39 = (double)((struct o_10005a40_v6653 *)&l_50.p_4)->f_0;
                            d40 = (double)arg1->f_4;
                            if ((xi_fsw(d39, d40, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
                            {
                                eax = xi_fsw(d39, d40, (*pnx_top), 0u, in_fswx) & 0x100u;
                                loc_74 = l_74.f_0;
                                loc_7c = *(uint32_t *)&l_7c.f_0;
                            }
                            else
                            {
                                eax = xi_fsw(d39, d40, (*pnx_top), 0u, in_fswx) & 0x100u;
                            E_1008386b:;
                                d41 = (double)l_7c.f_0;
                                d42 = (double)((struct o_10005a40_v6653 *)&l_60.p_c)->f_0;
                                if ((xi_fsw(d41, d42, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                                {
                                    eax = xi_fsw(d41, d42, (*pnx_top), 0u, in_fswx) & 0x4100u;
                                    loc_74 = l_74.f_0;
                                    loc_7c = *(uint32_t *)&l_7c.f_0;
                                }
                                else
                                {
                                    eax = xi_fsw(d41, d42, (*pnx_top), 0u, in_fswx) & 0x4100u;
                                E_1008387c:;
                                    d43 = (double)((struct o_10005a40_v6653 *)&l_60.p_c)->f_0;
                                    if ((xi_fsw(d43, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                                    {
                                        eax = xi_fsw(d43, (double)g_103295d8, (*pnx_top), 0u, in_fswx) & 0x4100u;
                                        loc_74 = l_74.f_0;
                                        loc_7c = *(uint32_t *)&l_7c.f_0;
                                    }
                                    else
                                    {
                                    E_1008388f:;
                                        l_8c.f_0 = (uintptr_t)(&l_78);
                                        l_90.f_0 = (uintptr_t)arg1;
                                        *out_eax = (uintptr_t)(&l_78);
                                        *out_edx = ((struct o_10083750_v209 *)esi)->f_0;
                                        t44 = ((struct o_10083750_v209 *)esi)->f_0;
                                        t45 = XI_CALL_AT(-136, (uintptr_t)((struct o_10083750_t32 *)t44)->f_3d4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10083750_v209 *)esi), (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)(&l_78));
                                        t46 = (*out_edx);
                                        if (((uint8_t)t45) != 1u)
                                        {
                                            eax = t45;
                                            edx = t46;
                                            loc_74 = l_74.f_0;
                                            loc_7c = *(uint32_t *)&l_7c.f_0;
                                        }
                                        else
                                        {
                                            eax = t45;
                                            edx = t46;
                                        E_100838a3:;
                                            d47 = (double)l_7c.f_0;
                                            d48 = (double)l_78;
                                            if ((xi_fsw(d47, d48, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                                            {
                                                eax = xi_fsw(d47, d48, (*pnx_top), 0u, in_fswx) & 0x4100u;
                                                loc_74 = l_74.f_0;
                                                loc_7c = *(uint32_t *)&l_7c.f_0;
                                            }
                                            else
                                            {
                                                eax = xi_fsw(d47, d48, (*pnx_top), 0u, in_fswx) & 0x4100u;
                                            E_100838b4:;
                                                l_74.f_0 = esi;
                                                t49 = *(uint32_t *)&l_78;
                                                *(uint32_t *)&l_7c.f_0 = t49;
                                                loc_74 = esi;
                                                loc_7c = t49;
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
    E_100838c0:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t50 = (XiActor_GetNext((struct o_10085270_0 *)esi, &pnx_callee_eax, out_ecx, out_edx), ((struct o_10083750_13 *)pnx_callee_eax));
        }
        t51 = (*out_edx);
        if (t50 != 0)
        {
            esi = (uintptr_t)t50;
            loc_88 = l_88.f_0;
            loc_74 = l_74.f_0;
            loc_7c = *(uint32_t *)&l_7c.f_0;
            loc_84 = l_84.f_0;
            goto L_100837de;
        }
        eax = (uintptr_t)t50;
        edx = t51;
    E_100838d1:;
        ebx = l_84.f_0;
        edi = l_88.f_0;
        loc_74 = l_74.f_0;
    }
E_100838d3:;
    MathVector_Nop();
    *out_ebx = ebx;
    *out_esi = l_80.f_0;
    *out_edi = edi;
    return l_74.f_0;
}

#undef KzObject_fn_10027d10
#undef l_40
#undef l_50
#undef l_60
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActor_FindNearestToPoint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a14) CXiActor_FindNearestToPoint(((a0) == 0x1008375cu ? 1u : (a0) == 0x10083760u ? 2u : (a0) == 0x100837c6u ? 3u : (a0) == 0x100837deu ? 4u : (a0) == 0x10083805u ? 5u : (a0) == 0x10083826u ? 6u : (a0) == 0x1008383eu ? 7u : (a0) == 0x1008384du ? 8u : (a0) == 0x1008385bu ? 9u : (a0) == 0x1008386bu ? 10u : (a0) == 0x1008387cu ? 11u : (a0) == 0x1008388fu ? 12u : (a0) == 0x100838a3u ? 13u : (a0) == 0x100838b4u ? 14u : (a0) == 0x100838c0u ? 15u : (a0) == 0x100838d1u ? 16u : (a0) == 0x100838d3u ? 17u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10083750_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (struct o_10083750_13 *)(uintptr_t)(a13), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
