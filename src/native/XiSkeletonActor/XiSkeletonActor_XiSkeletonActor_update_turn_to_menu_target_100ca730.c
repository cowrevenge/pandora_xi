/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ca730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_update_turn_to_menu_target_100ca730.h"
#include "CTkInputCtrl_fn_10159c80_10159c80.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "XiActor_XiActor_forward_10084560.h"
#include "XiControlActor_SetGroundNormal_100aaee0.h"
#include "fn_10026e90_10026e90.h"

uint32_t XiSkeletonActor_XiSkeletonActor_update_turn_to_menu_target(struct XiSkeletonActor *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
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

    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x794u)) == 0u)
    {
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x794u));
        if (xi_ld32(XI_PTR(unsigned char *, ebx + 0x70u)) == 0u)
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
                xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                t1 = (CTkInputCtrl_fn_10159c80(XI_CAST(uint32_t *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), &pnx_callee_eax, out_edx), pnx_callee_eax);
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
                    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx + 0x34u));
                    *out_edx = ebx + 0x34u;
                    fn_10026e90(ebx + 0x34u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), out_edx);
                    t2 = (*out_edx);
                    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx + 0xc4u));
                    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
                    t3 = fn_10026e90(ebx + 0xc4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), out_edx);
                    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
                    CXiControlActor_SetVec4(XI_CAST(unsigned char *, ebx), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), out_edx);
                    t4 = (*out_edx);
                    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx + 0x5c4u));
                    *out_ecx = ebx + 0x5c4u;
                    fn_10026e90(ebx + 0x5c4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), out_edx);
                    t5 = (*out_ecx);
                    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx + 0x5fcu));
                    *out_eax = ebx + 0x5fcu;
                    t6 = fn_10026e90(ebx + 0x5fcu, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), out_edx);
                    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx + 0x9d8u));
                    xi_st32(XI_PTR(unsigned char *, ebx + 0x608u), (uint32_t)(0x3f800000u));
                    *out_edx = ebx + 0x9d8u;
                    fn_10026e90(ebx + 0x9d8u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), out_edx);
                    t7 = (*out_edx);
                    xi_st32(XI_PTR(unsigned char *, ebx + 0x9e4u), (uint32_t)(0x3f800000u));
                    *out_edx = t7;
                    XiActor_XiActor_forward(XI_CAST(struct XiActor *, (uint32_t)(uintptr_t)(self)), (*out_eax), (*out_edx), (pnx_sp0_src - 0x28u), pnx_st, pnx_top, pnx_fcw);
                    t8 = (*out_edx);
                    d9 = xi_fpop(pnx_st, pnx_top);
                    xi_stf32(XI_PTR(unsigned char *, ebx + 0x754u), (float)((float)d9));
                    xi_st32(XI_PTR(unsigned char *, ebx + 0x75cu), (uint32_t)(0x3f800000u));
                    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    *out_edx = t8;
                    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    t11 = xi_ld32(XI_PTR(unsigned char *, ebx));
                    t12 = pnx_gcall_at((pnx_sp0_src - 0x24u), xi_ld32(XI_PTR(unsigned char *, t10 + 0x218u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
                    t13 = (*out_edx);
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t12));
                    t14 = pnx_gcall_at((pnx_sp0_src - 0x24u), xi_ld32(XI_PTR(unsigned char *, t11 + 0x214u)), 0x12u, 0u, ebx, 0u, 1u, t12);
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    t16 = xi_ld32(XI_PTR(unsigned char *, ebx));
                    t17 = pnx_gcall_at((pnx_sp0_src - 0x24u), xi_ld32(XI_PTR(unsigned char *, t15 + 0x220u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
                    t18 = (*out_ecx);
                    t19 = (*out_edx);
                    d20 = xi_fpop(pnx_st, pnx_top);
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t18));
                    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d20));
                    *out_edx = t19;
                    pnx_gcall_at((pnx_sp0_src - 0x24u), xi_ld32(XI_PTR(unsigned char *, t16 + 0x21cu)), 0x12u, 0u, ebx, 0u, 1u, cow_f2bits((double)(float)d20));
                    t21 = (*out_edx);
                    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    *out_edx = t21;
                    t22 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    t23 = xi_ld32(XI_PTR(unsigned char *, ebx));
                    t24 = pnx_gcall_at((pnx_sp0_src - 0x24u), xi_ld32(XI_PTR(unsigned char *, t22 + 0x188u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
                    t25 = (*out_edx);
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t24));
                    pnx_gcall_at((pnx_sp0_src - 0x24u), xi_ld32(XI_PTR(unsigned char *, t23 + 0x184u)), 0x12u, 0u, ebx, 0u, 1u, t24);
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(5u));
                    eax = ebx + 0x388u;
                    edx = (uint32_t)(uintptr_t)(self) - ebx;
                    loc_14 = 5u;
L_100ca851: ;
                    esi = eax + edx;
                    edi = eax;
                    ecx = 0x1au;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 - 1u));
                    if (loc_14 != 1u)
                    {
                        eax = eax + 0x68u;
                        loc_14 = loc_14 - 1u;
                        goto L_100ca851;
                    }
                    eax = eax + 0x68u;
                    t26 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x590u));
                    xi_st32(XI_PTR(unsigned char *, ebx + 0x590u), (uint32_t)(t26));
                    t27 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17cu));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t27));
                    *out_edx = t27;
                    XiControlActor_SetGroundNormal(XI_CAST(uint32_t *, ebx), t27);
                    t28 = (*out_edx);
                    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    *out_edx = t28;
                    t29 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    t30 = xi_ld32(XI_PTR(unsigned char *, ebx));
                    t31 = pnx_gcall_at((pnx_sp0_src - 0x24u), xi_ld32(XI_PTR(unsigned char *, t29 + 0x204u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
                    t32 = (*out_ecx);
                    t33 = (*out_edx);
                    d34 = xi_fpop(pnx_st, pnx_top);
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t32));
                    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d34));
                    pnx_gcall_at((pnx_sp0_src - 0x24u), xi_ld32(XI_PTR(unsigned char *, t30 + 0x208u)), 0x12u, 0u, ebx, 0u, 1u, cow_f2bits((double)(float)d34));
                    t35 = xi_ld32(pnx_sp0 + (-36));
                    xi_st8(XI_PTR(unsigned char *, ebx + 0x5e1u), (uint8_t)(1u));
                    esi = xi_ld32(pnx_sp0 + (-32));
                    edi = t35;
                }
            }
        }
    }
    *out_esi = esi;
    *out_edi = edi;
    return 0u;
}
