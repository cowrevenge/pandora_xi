/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ca730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_update_turn_to_menu_target_100ca730.h"
#include "CTkInputCtrl_fn_10159c80_10159c80.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "XiActor_XiActor_forward_10084560.h"
#include "XiControlActor_SetGroundNormal_100aaee0.h"
#include "fn_10026e90_10026e90.h"

uint32_t XiSkeletonActor_XiSkeletonActor_update_turn_to_menu_target(struct XiSkeletonActor *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
double d20;
    double d34;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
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
    uint32_t t33;
    uint32_t t35;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    if ((self->field_0x794) == 0u)
    {
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        ebx = (self->field_0x794);
        if (xi_ld32(XI_PTR(unsigned char *, ebx) + (112)) == 0u)
        {
            esi = in_esi;
            edi = in_edi;
        }
        else
        {
            if ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0u)
            {
                esi = in_esi;
                edi = in_edi;
            }
            else
            {
                ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
                xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-28)));
                t1 = (CTkInputCtrl_fn_10159c80(XI_CAST(uint32_t *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), &pnx_callee_eax), 0u);
                if ((uint8_t)t1 == 0u)
                {
                    esi = in_esi;
                    edi = in_edi;
                }
                else
                {
                    eax = t1;
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx + 0x34u));
                    *out_edx = ebx + 0x34u;
                    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
                    fn_10026e90(ebx + 0x34u, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t *)(uintptr_t)(out_edx));
                    t2 = (*out_edx);
                    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx + 0xc4u));
                    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
                    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
                    t3 = fn_10026e90(ebx + 0xc4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t *)(uintptr_t)(out_edx));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
                    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-36)));
                    CXiControlActor_SetVec4(XI_CAST(unsigned char *, ebx), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t *)(uintptr_t)(out_edx));
                    t4 = (*out_edx);
                    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx + 0x5c4u));
                    *out_ecx = ebx + 0x5c4u;
                    fn_10026e90(ebx + 0x5c4u, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t *)(uintptr_t)(out_edx));
                    t5 = (*out_ecx);
                    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx + 0x5fcu));
                    *out_eax = ebx + 0x5fcu;
                    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
                    t6 = fn_10026e90(ebx + 0x5fcu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t *)(uintptr_t)(out_edx));
                    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx + 0x9d8u));
                    xi_st32(XI_PTR(unsigned char *, ebx) + (1544), (uint32_t)(0x3f800000u));
                    *out_edx = ebx + 0x9d8u;
                    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-52)));
                    fn_10026e90(ebx + 0x9d8u, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t *)(uintptr_t)(out_edx));
                    t7 = (*out_edx);
                    xi_st32(XI_PTR(unsigned char *, ebx) + (2532), (uint32_t)(0x3f800000u));
                    *out_edx = t7;
                    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-36)));
                    XiActor_XiActor_forward(XI_PTRP(struct XiActor *, self), eax, edx, pnx_st, pnx_top, 0u);
                    t8 = (*out_edx);
                    d9 = xi_fpop(pnx_st, pnx_top);
                    xi_stf32(XI_PTR(unsigned char *, ebx) + (1876), (float)((float)d9));
                    xi_st32(XI_PTR(unsigned char *, ebx) + (1884), (uint32_t)(0x3f800000u));
                    *out_eax = (self->sema);
                    *out_edx = t8;
                    t10 = (self->sema);
                    t11 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                    t12 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (536))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
                    t13 = (*out_edx);
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t12));
                    t14 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (532))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t12));
                    *out_edx = (self->sema);
                    t15 = (self->sema);
                    t16 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                    t17 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (544))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
                    t18 = (*out_ecx);
                    t19 = (*out_edx);
                    d20 = xi_fpop(pnx_st, pnx_top);
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t18));
                    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d20));
                    *out_edx = t19;
                    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (540))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(cow_f2bits((double)(float)d20)));
                    t21 = (*out_edx);
                    *out_eax = (self->sema);
                    *out_edx = t21;
                    t22 = (self->sema);
                    t23 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                    t24 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (392))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
                    t25 = (*out_edx);
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t24));
                    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (388))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t24));
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(5u));
                    eax = ebx + 0x388u;
                    edx = (uint32_t)(uintptr_t)(self) - ebx;
                    loc_14 = 5u;
L_100ca851: ;
                    esi = eax + edx;
                    edi = eax;
                    ecx = 0x1au;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 - 1u));
                    if (loc_14 != 1u)
                    {
                        eax = eax + 0x68u;
                        loc_14 = loc_14 - 1u;
                        goto L_100ca851;
                    }
                    eax = eax + 0x68u;
                    t26 = (self->field_0x590);
                    xi_st32(XI_PTR(unsigned char *, ebx) + (1424), (uint32_t)(t26));
                    t27 = (edx & 0xffffff00u) | (self->field_0x17c);
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t27));
                    *out_edx = t27;
                    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
                    (XiControlActor_SetGroundNormal(XI_CAST(uint32_t *, ebx), t27), 0u);
                    t28 = (*out_edx);
                    *out_eax = (self->sema);
                    *out_edx = t28;
                    t29 = (self->sema);
                    t30 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                    t31 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t29) + (516))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
                    t32 = (*out_ecx);
                    t33 = (*out_edx);
                    d34 = xi_fpop(pnx_st, pnx_top);
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t32));
                    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d34));
                    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t30) + (520))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(cow_f2bits((double)(float)d34)));
                    t35 = xi_ld32(pnx_sp0 + (-36));
                    xi_st8(XI_PTR(unsigned char *, ebx) + (1505), (uint8_t)(1u));
                    esi = xi_ld32(pnx_sp0 + (-32));
                    edi = t35;
                }
            }
        }
    }
    *out_esi = esi;
    *out_edi = edi;
    return 0u;
    return eax;
}
