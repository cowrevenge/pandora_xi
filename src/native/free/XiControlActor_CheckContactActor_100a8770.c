/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a8770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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
#include "free_ftol_10311c6c_10311c6c.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_sub_10027120.h"

uint32_t XiControlActor_CheckContactActor(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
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
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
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
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t42;
    uint32_t t43;
    uint32_t t45;
    uint32_t t46;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x100a8792u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_100a8792;
    case 0x100a87ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a87cc;
    case 0x100a87d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a87d4;
    case 0x100a87e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a87e3;
    case 0x100a87f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a87f5;
    case 0x100a8800u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a8800;
    case 0x100a8805u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a8805;
    case 0x100a880au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a880a;
    case 0x100a880fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a880f;
    case 0x100a8814u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a8814;
    case 0x100a881du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a881d;
    case 0x100a882au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a882a;
    case 0x100a8838u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a8838;
    case 0x100a884au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a884a;
    case 0x100a885cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a885c;
    case 0x100a886cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a886c;
    case 0x100a887cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a887c;
    case 0x100a888au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a888a;
    case 0x100a8898u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a8898;
    case 0x100a88abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a88ab;
    case 0x100a88b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a88b2;
    case 0x100a88bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a88bb;
    case 0x100a88c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a88c5;
    case 0x100a88fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); goto E_100a88fc;
    case 0x100a8904u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); x0 = xi_st(pnx_st, pnx_top, 0); goto E_100a8904;
    case 0x100a8906u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a8906;
    case 0x100a8917u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a8917;
    case 0x100a891fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a891f;
    case 0x100a8952u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a8952;
    case 0x100a8963u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a8963;
    case 0x100a896du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a896d;
    case 0x100a8987u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_100a8987;
    case 0x100a8992u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100a8992;
    case 0x100a89b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a89b4;
    case 0x100a89cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100a89ca;
    case 0x100a89d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_100a89d1;
    default: break;
    }
E_100a8770:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-40)));
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, pnx_st, pnx_top, 0u);
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d3));
    *out_edx = t2;
    t4 = (uint32_t)(uintptr_t)((XiActor_GetGmLevel((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t5 = (*out_edx);
    if ((uint8_t)t4 >= 3u)
    {
        eax = t4;
        loc_20 = in_ebp;
        loc_24 = in_esi;
        loc_28 = in_edi;
        goto L_100a89d1;
    }
    edx = t5;
E_100a8792:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd4u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), (uint32_t)(uintptr_t)(self + 0xd4u), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = arg_0x4;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    *out_ecx = t6;
    *out_edx = t7;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    t8 = (vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), XI_CAST(uint32_t *, t7)), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    arg_0x4 = (uint32_t)(0x42800000u);
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-40)));
    t11 = (XiActor_GetHead((*out_eax), (*out_ecx), t10, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t12 = (*out_edx);
    if (t11 == 0u)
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
L_100a87cc: ;
E_100a87cc:
    if (esi != (uint32_t)(uintptr_t)(self))
    {
E_100a87d4:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
        t13 = CXiActor_IsInModelSlotTable(XI_CAST(unsigned char *, esi));
        t14 = (*out_edx);
        if ((uint8_t)t13 != 0u)
        {
            eax = t13;
            edx = t14;
        }
        else
        {
            eax = t13;
E_100a87e3:
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
            t16 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (296))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
            t17 = (*out_edx);
            if (t16 != 0u)
            {
                eax = t16;
                edx = t17;
            }
            else
            {
                eax = t16;
                edx = t17;
E_100a87f5:
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
                t18 = CXiActor_GetModelByteEE(XI_CAST(unsigned char *, esi));
                t19 = (*out_edx);
                if (t18 == 0u)
                {
                    eax = t18;
                    edx = t19;
                    goto L_100a881d;
                }
                eax = t18;
                edx = t19;
E_100a8800:
                if (eax == 1u) goto L_100a881d;
E_100a8805:
                if (eax == 2u) goto L_100a881d;
E_100a880a:
                if (eax == 6u) goto L_100a881d;
E_100a880f:
                if (eax == 7u) goto L_100a881d;
E_100a8814:
                if (eax != 8u) goto L_100a8906;
L_100a881d: ;
E_100a881d:
                if ((xi_ld8(XI_PTR(unsigned char *, esi) + (178)) & 2u) == 0u)
                {
E_100a882a:
                    if (xi_ld16(XI_PTR(unsigned char *, esi) + (178)) == 0u)
                    {
E_100a8838:
                        *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                        *out_edx = edx;
                        t20 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
                        t21 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (844))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
                        t22 = (*out_edx);
                        if (t21 != 0u)
                        {
                            eax = t21;
                            edx = t22;
                        }
                        else
                        {
                            eax = t21;
E_100a884a:
                            *out_eax = eax;
                            *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                            t23 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                            xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
                            t24 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (856))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
                            t25 = (*out_edx);
                            if (t24 != 0u)
                            {
                                eax = t24;
                                edx = t25;
                            }
                            else
                            {
                                eax = t24;
                                edx = t25;
E_100a885c:
                                *out_eax = eax;
                                *out_edx = edx;
                                xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
                                t26 = (XiActor_GetGameStatus(esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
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
E_100a886c:
                                    *out_eax = eax;
                                    *out_edx = edx;
                                    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
                                    t28 = (XiActor_GetGameStatus(esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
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
E_100a887c:
                                        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                                        *out_eax = eax;
                                        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
                                        t30 = CXiActor_GetModelPartWord(0u, XI_CAST(unsigned char *, esi), 0u, in_edi, edx, esi, in_edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                                        t31 = (*out_edx);
                                        if ((int32_t)t30 < 50)
                                        {
                                            eax = t30;
                                            edx = t31;
                                            goto L_100a8898;
                                        }
                                        eax = t30;
                                        edx = t31;
E_100a888a:
                                        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                                        *out_eax = eax;
                                        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
                                        t32 = CXiActor_GetModelPartWord(0u, XI_CAST(unsigned char *, esi), 0u, in_edi, edx, esi, in_edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                                        t33 = (*out_edx);
                                        if ((int32_t)t32 <= 59)
                                        {
                                            eax = t32;
                                            edx = t33;
                                            goto L_100a8906;
                                        }
                                        eax = t32;
                                        edx = t33;
L_100a8898: ;
E_100a8898:
                                        d34 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (1436));
                                        if (d34 < (double)(XI_GLOBAL(float, 0x1032961cu)))
                                        {
                                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d34, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
                                        }
                                        else
                                        {
                                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d34, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
E_100a88ab:
                                            if (xi_ld32(XI_PTR(unsigned char *, esi) + (112)) == 0u) goto L_100a88c5;
                                            ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (112));
E_100a88b2:
                                            *out_eax = eax;
                                            *out_edx = edx;
                                            xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
                                            t35 = (XiActor_XiActor_test_member_for_CXiActor_ComputeDrawState(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
                                            t36 = (*out_edx);
                                            if ((uint8_t)t35 == 0u) goto L_100a88c5;
                                            eax = t35;
                                            edx = t36;
E_100a88bb:
                                            if ((int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (1454)) <= 0) goto L_100a8906;
L_100a88c5: ;
E_100a88c5:
                                            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
                                            xi_st32(pnx_sp0 + (-48), (uint32_t)(esi + 0xd4u));
                                            xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
                                            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
                                            xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
                                            (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), XI_CAST(uint32_t *, esi + 0xd4u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)))), 0u);
                                            t37 = (*out_edx);
                                            xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
                                            xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
                                            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
                                            *out_edx = t37;
                                            xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-52)));
                                            t38 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), pnx_st, pnx_top, 0u);
                                            t39 = (*out_edx);
                                            d40 = xi_fpop(pnx_st, pnx_top);
                                            d41 = (double)arg_0x4;
                                            if ((xi_fsw(d41, d40, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
                                            {
                                                eax = xi_fsw(d41, d40, (*pnx_top), 1u, in_fswx) & 0x4100u;
                                                edx = t39;
                                                x0 = d40;
E_100a8904: ;
                                            }
                                            else
                                            {
                                                eax = xi_fsw(d41, d40, (*pnx_top), 1u, in_fswx) & 0x4100u;
                                                edx = t39;
                                                x0 = d40;
E_100a88fc:
                                                arg_0x4 = (float)((float)x0);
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
L_100a8906: ;
E_100a8906:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-40)));
    t42 = (XiActor_GetNext(XI_CAST(uint32_t *, esi), eax, esi, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t43 = (*out_edx);
    if (t42 != 0u)
    {
        eax = t42;
        edx = t43;
        esi = t42;
        goto L_100a87cc;
    }
    eax = t42;
    edx = t43;
E_100a8917:
    if (ebp == 0u)
    {
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        goto L_100a89d1;
    }
E_100a891f:
    d44 = xi_fr(pnx_fcw, sqrt((double)arg_0x4));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)(self));
    arg_0x4 = (float)((float)d44);
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t45 = (uint32_t)(uintptr_t)(CXiControlActor_GetSpeed((uint32_t)(uintptr_t)(self), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax)));
    t46 = (*out_edx);
    d47 = xi_fpop(pnx_st, pnx_top);
    d48 = xi_fr(pnx_fcw, (double)arg_0x4 - d47);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp));
    arg_0x4 = (float)((float)d48);
    *out_edx = t46;
    t49 = CXiControlActor_GetSpeed(ebp, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax));
    t50 = (*out_edx);
    d51 = xi_fpop(pnx_st, pnx_top);
    d52 = xi_fr(pnx_fcw, (double)arg_0x4 - d51);
    if (!(d52 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (t49 & 0xffff0000u) | (uint16_t)xi_fsw(d52, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        edx = t50;
        goto L_100a89b4;
    }
    eax = (t49 & 0xffff0000u) | (uint16_t)xi_fsw(d52, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    edx = t50;
E_100a8952:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t53 = (uint32_t)(uintptr_t)(XiActorHandle_GetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5a0u), edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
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
E_100a8963:
    if (xi_ld8(self + (1456)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (1456));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        goto L_100a89d1;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (1456));
E_100a896d:
    d56 = (double)xi_ldf32(pnx_sp0 + (-28));
    xi_fpush(pnx_st, pnx_top, d56);
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t57 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    xi_st16(self + (1452), (uint16_t)((uint16_t)(xi_ld16(self + (1452)) - (uint16_t)t57)));
    if ((int16_t)xi_ld16(self + (1452)) < 0)
    {
        eax = t57;
        goto L_100a89ca;
    }
    eax = t57;
E_100a8987:
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-32));
    return (eax & 0xffffff00u) | 1u;
L_100a8992: ;
E_100a8992:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t58 = (uint32_t)(uintptr_t)((XiActorHandle_SetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5a0u), ebp, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    xi_st16(self + (1452), (uint16_t)(0x1eu));
    xi_st8(self + (1456), (uint8_t)(1u));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-32));
    return (t58 & 0xffffff00u) | 1u;
L_100a89b4: ;
E_100a89b4:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t59 = (uint32_t)(uintptr_t)((XiActorHandle_SetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5a0u), 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    xi_st16(self + (1452), (uint16_t)(0u));
    eax = t59;
L_100a89ca: ;
E_100a89ca:
    xi_st8(self + (1456), (uint8_t)(0u));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
L_100a89d1: ;
E_100a89d1:
    *out_esi = loc_24;
    *out_edi = loc_28;
    *out_ebp = loc_20;
    return eax & 0xffffff00u;
    return eax;
}
