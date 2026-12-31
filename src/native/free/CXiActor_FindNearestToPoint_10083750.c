/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10083750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiActor_FindNearestToPoint_10083750.h"
#include "CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet_101cc510.h"
#include "CXiActor_ComputeDrawState_10083430.h"
#include "KzObject_fn_10027d10_10027d10.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Matrix_Copy_100279f0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiActor_GetHead_10085240.h"
#include "XiActor_GetNext_10085270.h"
#include "app_get_projection_matrix_10015270.h"
#include "app_get_view_matrix_10015220.h"
#include "camera_manager_get_current_camera_10015250.h"

uint32_t CXiActor_FindNearestToPoint(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x9cu;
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
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_74;
    uint32_t loc_7c;
    uint32_t loc_84;
    uint32_t loc_88;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t34;
    uint32_t t4;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1008375cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_1008375c;
    case 0x10083760u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_10083760;
    case 0x100837c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_100837c6;
    case 0x100837deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_100837de;
    case 0x10083805u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10083805;
    case 0x10083826u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10083826;
    case 0x1008383eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1008383e;
    case 0x1008384du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1008384d;
    case 0x1008385bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1008385b;
    case 0x1008386bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1008386b;
    case 0x1008387cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1008387c;
    case 0x1008388fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1008388f;
    case 0x100838a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100838a3;
    case 0x100838b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_100838b4;
    case 0x100838c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_100838c0;
    case 0x100838d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100838d1;
    case 0x100838d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); goto E_100838d3;
    default: break;
    }
E_10083750:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x7cu);
    t1 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10083760;
    }
    eax = t1;
E_1008375c:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_10083760: ;
E_10083760:
    xi_st32(pnx_sp0 + (-128), (uint32_t)(in_esi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x80u;
    t4 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t4 + 0x44u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-108))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-108));
    *out_edx = t6;
    t7 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-108))), t4 + 0x44u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = (app_get_view_matrix((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t12));
    *out_edx = t13;
    t14 = Matrix_Copy(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), t12, (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = (app_get_projection_matrix((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t17));
    *out_edx = t18;
    t19 = KzObject_fn_10027d10(XI_CAST(struct KzObject *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), t17, ebx, edi, esi, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0x4e6e6b28u));
    *out_ecx = t20;
    *out_edx = t21;
    t22 = (CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(t19, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t22));
    t25 = (XiActor_GetHead((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t26 = (*out_edx);
    if (t25 == 0u)
    {
        eax = t25;
        edx = t26;
        ebx = in_ebx;
        edi = in_edi;
        loc_74 = 0u;
    }
    else
    {
        esi = t25;
E_100837c6:
        xi_st32(pnx_sp0 + (-132), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-136), (uint32_t)(in_edi));
        ebx = (arg2 >> 9u & 0xffffff00u) | (~(uint8_t)(arg2 >> 9u) & 1u);
        loc_88 = in_edi;
        loc_74 = 0u;
        loc_7c = 0x4e6e6b28u;
        loc_84 = in_ebx;
L_100837de: ;
E_100837de:
        xi_st32(pnx_sp0 + (-140), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(arg2));
        t27 = xi_ld32(pnx_sp0 + (-112));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t27));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(esi));
        *out_eax = t27;
        *out_edx = arg2;
        pnx_esp = pnx_sp0_src - 0x88u;
        t28 = CXiActor_ComputeDrawState(0u, arg3, ebx, t27, arg2, in_ebp, ebx, edi, edx, esi, in_fswx, in_ebp, edi, esi, (pnx_esp - 0x18u), esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t29 = (*out_edx);
        if ((uint8_t)t28 == 0u)
        {
            eax = t28;
            edx = t29;
            loc_74 = xi_ld32(pnx_sp0 + (-116));
            loc_7c = xi_ld32(pnx_sp0 + (-124));
        }
        else
        {
E_10083805:
            xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
            xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
            xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-96));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            t30 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            pnx_esp = pnx_sp0_src - 0x88u;
            t31 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t30) + (976))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-96))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
            t32 = (*out_edx);
            if ((uint8_t)t31 == 0u)
            {
                eax = t31;
                edx = t32;
                loc_74 = xi_ld32(pnx_sp0 + (-116));
                loc_7c = xi_ld32(pnx_sp0 + (-124));
            }
            else
            {
                eax = t31;
                edx = t32;
E_10083826:
                d33 = (double)xi_ldf32(pnx_sp0 + (-96));
                t34 = xi_ld32(pnx_sp0 + (-84));
                d35 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0));
                xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t34));
                if (!(d33 <= d35))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d33, d35, (*pnx_top), 0u, in_fswx);
                    loc_74 = xi_ld32(pnx_sp0 + (-116));
                    loc_7c = xi_ld32(pnx_sp0 + (-124));
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d33, d35, (*pnx_top), 0u, in_fswx);
E_1008383e:
                    d36 = (double)xi_ldf32(pnx_sp0 + (-80));
                    if ((xi_fsw(d36, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
                    {
                        eax = xi_fsw(d36, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (*pnx_top), 0u, in_fswx) & 0x100u;
                        loc_74 = xi_ld32(pnx_sp0 + (-116));
                        loc_7c = xi_ld32(pnx_sp0 + (-124));
                    }
                    else
                    {
                        eax = xi_fsw(d36, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_1008384d:
                        d37 = (double)xi_ldf32(pnx_sp0 + (-92));
                        d38 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
                        if (!(d37 <= d38))
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d37, d38, (*pnx_top), 0u, in_fswx);
                            loc_74 = xi_ld32(pnx_sp0 + (-116));
                            loc_7c = xi_ld32(pnx_sp0 + (-124));
                        }
                        else
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d37, d38, (*pnx_top), 0u, in_fswx);
E_1008385b:
                            d39 = (double)xi_ldf32(pnx_sp0 + (-76));
                            d40 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
                            if ((xi_fsw(d39, d40, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
                            {
                                eax = xi_fsw(d39, d40, (*pnx_top), 0u, in_fswx) & 0x100u;
                                loc_74 = xi_ld32(pnx_sp0 + (-116));
                                loc_7c = xi_ld32(pnx_sp0 + (-124));
                            }
                            else
                            {
                                eax = xi_fsw(d39, d40, (*pnx_top), 0u, in_fswx) & 0x100u;
E_1008386b:
                                d41 = (double)xi_ldf32(pnx_sp0 + (-124));
                                d42 = (double)xi_ldf32(pnx_sp0 + (-84));
                                if ((xi_fsw(d41, d42, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                                {
                                    eax = xi_fsw(d41, d42, (*pnx_top), 0u, in_fswx) & 0x4100u;
                                    loc_74 = xi_ld32(pnx_sp0 + (-116));
                                    loc_7c = xi_ld32(pnx_sp0 + (-124));
                                }
                                else
                                {
                                    eax = xi_fsw(d41, d42, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1008387c:
                                    d43 = (double)xi_ldf32(pnx_sp0 + (-84));
                                    if ((xi_fsw(d43, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                                    {
                                        eax = xi_fsw(d43, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                                        loc_74 = xi_ld32(pnx_sp0 + (-116));
                                        loc_7c = xi_ld32(pnx_sp0 + (-124));
                                    }
                                    else
                                    {
E_1008388f:
                                        xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-120))));
                                        xi_st32(pnx_sp0 + (-144), (uint32_t)(arg1));
                                        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-120));
                                        *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                                        t44 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                                        pnx_esp = pnx_sp0_src - 0x88u;
                                        t45 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t44) + (980))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-120))));
                                        t46 = (*out_edx);
                                        if ((uint8_t)t45 != 1u)
                                        {
                                            eax = t45;
                                            edx = t46;
                                            loc_74 = xi_ld32(pnx_sp0 + (-116));
                                            loc_7c = xi_ld32(pnx_sp0 + (-124));
                                        }
                                        else
                                        {
                                            eax = t45;
                                            edx = t46;
E_100838a3:
                                            d47 = (double)xi_ldf32(pnx_sp0 + (-124));
                                            d48 = (double)xi_ldf32(pnx_sp0 + (-120));
                                            if ((xi_fsw(d47, d48, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                                            {
                                                eax = xi_fsw(d47, d48, (*pnx_top), 0u, in_fswx) & 0x4100u;
                                                loc_74 = xi_ld32(pnx_sp0 + (-116));
                                                loc_7c = xi_ld32(pnx_sp0 + (-124));
                                            }
                                            else
                                            {
                                                eax = xi_fsw(d47, d48, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100838b4:
                                                xi_st32(pnx_sp0 + (-116), (uint32_t)(esi));
                                                t49 = xi_ld32(pnx_sp0 + (-120));
                                                xi_st32(pnx_sp0 + (-124), (uint32_t)(t49));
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
E_100838c0:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x88u;
        t50 = (XiActor_GetNext(XI_CAST(uint32_t *, esi), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t51 = (*out_edx);
        if (t50 != 0u)
        {
            esi = t50;
            loc_88 = xi_ld32(pnx_sp0 + (-136));
            loc_74 = xi_ld32(pnx_sp0 + (-116));
            loc_7c = xi_ld32(pnx_sp0 + (-124));
            loc_84 = xi_ld32(pnx_sp0 + (-132));
            goto L_100837de;
        }
        eax = t50;
        edx = t51;
E_100838d1:
        ebx = xi_ld32(pnx_sp0 + (-132));
        edi = xi_ld32(pnx_sp0 + (-136));
        loc_74 = xi_ld32(pnx_sp0 + (-116));
    }
E_100838d3:
    pnx_esp = pnx_sp0_src - 0x80u;
    (MathVector_Nop(), 0u);
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-128));
    *out_edi = edi;
    return xi_ld32(pnx_sp0 + (-116));
    return eax;
}
