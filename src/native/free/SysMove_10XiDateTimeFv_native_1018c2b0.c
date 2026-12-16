/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018c2b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SysMove_10XiDateTimeFv_native_1018c2b0.h"
#include "NT_SYS_BASE_IsActive_100d9a70.h"
#include "Time_FromHours_1018bf50.h"
#include "Time_Normalize_1018bc40.h"
#include "XiDateTime_AdvanceByElapsed_1018c270.h"
#include "XiDateTime_GetFrame_1018bc90.h"
#include "XiDateTime_GetHour_1018bd00.h"
#include "XiDateTime_GetMinute_1018bcd0.h"
#include "XiDateTime_GetSecond_1018bca0.h"
#include "XiDateTime_SetMinute_1018bf00.h"
#include "XiDateTime_SetMonthKeepTime_1018c020.h"
#include "XiDateTime_XiDateTime_split_game_time_1018bfa0.h"
#include "XiDateTime_XiDateTime_split_real_time_1018beb0.h"
#include "XiDateTime_fn_1018be80_1018be80.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "ntGameDayGet_10103ab0.h"
#include "ntGameHourGet_10103b10.h"
#include "ntGameMonthGet_10103a90.h"
#include "ntGameTimeGet_101039e0.h"

void SysMove_10XiDateTimeFv_native(uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d29;
    double d34;
    double d42;
    double d46;
    double d50;
    double d63;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t3;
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
    uint32_t t40;
    uint32_t t41;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x10377c6cu)) == 0u)
    {
        edx = in_edx;
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (9)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
            edx = in_edx;
            goto L_1018c421;
        }
        eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
        *out_edx = in_edx;
        t1 = (XI_GLOBAL(uint32_t, 0x103601bcu));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t2 = (NT_SYS_BASE_IsActive(XI_CAST(uint32_t *, t1), eax, &pnx_callee_eax), 0u);
        t3 = in_ecx;
        t4 = machine_edx;
        if ((uint8_t)t2 == 0u)
        {
            eax = t2;
            edx = t4;
            goto L_1018c421;
        }
        ecx = t3;
        edx = t4;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-24)));
        t5 = (ntGameTimeGet(eax, ecx, edx, &pnx_callee_eax), 0u);
        t6 = in_ecx;
        t7 = machine_edx;
        *out_edx = t7;
        t8 = (ntGameMonthGet(t5, &pnx_callee_eax), 0u);
        t9 = machine_edx;
        *out_edx = t9;
        (XiDateTime_SetMonthKeepTime(XI_CAST(unsigned char *, 0x1065cb1cu), t8, &pnx_callee_edx), 0u);
        t10 = in_ecx;
        t11 = machine_edx;
        *out_edx = t11;
        t12 = (ntGameDayGet(t5, &pnx_callee_eax), 0u);
        t13 = machine_edx;
        *out_edx = t13;
        (XiDateTime_XiDateTime_split_game_time(XI_CAST(struct XiDateTime *, 0x1065cb1cu), t12), 0u);
        t14 = in_ecx;
        t15 = machine_edx;
        *out_edx = t15;
        t16 = ntGameHourGet(t5, &pnx_callee_edx);
        t17 = machine_edx;
        *out_edx = t17;
        (Time_FromHours(XI_CAST(unsigned char *, 0x1065cb1cu), t16), 0u);
        t18 = in_ecx;
        t19 = machine_edx;
        t20 = ((uint32_t (*)(void))(uintptr_t)0x100dc090u)();
        t21 = xi_divu(t5, 0x90u);
        t22 = xi_modu(t5, 0x90u);
        t23 = t20 + t22 * 0x3e8u;
        t24 = xi_divu(t23, 0x960u);
        t25 = xi_modu(t23, 0x960u);
        *out_eax = t24;
        *out_edx = t25;
        t26 = (XiDateTime_SetMinute(XI_CAST(unsigned char *, 0x1065cb1cu), t24), 0u);
        t27 = in_ecx;
        t28 = machine_edx;
        *out_edx = t28;
        d29 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t25, 0u) * (double)(XI_GLOBAL(uint32_t, 0x1032b160u)));
        xi_fpush(pnx_st, pnx_top, d29);
        t30 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t31 = machine_edx;
        (XiDateTime_XiDateTime_split_real_time(XI_CAST(struct XiDateTime *, 0x1065cb1cu), t30, &pnx_callee_edx), 0u);
        t32 = xi_divu(t23, 0x28u);
        t33 = xi_modu(t23, 0x28u);
        *out_edx = t33;
        d34 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t33, 0u) * (double)(XI_GLOBAL(uint32_t, 0x1032b160u)));
        xi_fpush(pnx_st, pnx_top, d34);
        t35 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t36 = machine_edx;
        *out_edx = t36;
        (XiDateTime_fn_1018be80(XI_CAST(struct XiDateTime *, 0x1065cb1cu), t35, &pnx_callee_edx), 0u);
        t37 = in_ecx;
        t38 = machine_edx;
        t39 = ((uint32_t (*)(void))(uintptr_t)0x100dc090u)();
        t40 = xi_divs(t5, 0xd80u);
        t41 = xi_mods(t5, 0xd80u);
        d42 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t39, 0u) + xi_fr(pnx_fcw, (double)(int32_t)t41 * (double)(XI_GLOBAL(uint32_t, 0x10329cd8u))));
        xi_fpush(pnx_st, pnx_top, d42);
        t43 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t44 = xi_divs(t43, 0x34bc00u);
        t45 = xi_mods(t43, 0x34bc00u);
        d46 = xi_fr(pnx_fcw, (double)(int32_t)t45 * (double)(XI_GLOBAL(uint32_t, 0x10336864u)));
        xi_fpush(pnx_st, pnx_top, d46);
        t47 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t48 = xi_divs(t47, 0x15180u);
        t49 = xi_mods(t47, 0x15180u);
        d50 = xi_fr(pnx_fcw, (double)(int32_t)t49 * (double)(XI_GLOBAL(uint32_t, 0x10336860u)));
        XI_GLOBAL(uint32_t, 0x1065cb14u) = (float)d50;
;
        edx = t49;
        ebx = 1u;
    }
L_1018c42b: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-12)));
    t52 = XiDateTime_GetHour(XI_CAST(unsigned char *, 0x1065cb1cu));
    t53 = machine_edx;
    *out_edx = t53;
    (Time_FromHours(XI_CAST(unsigned char *, 0x1065cb18u), t52), 0u);
    t54 = machine_edx;
    *out_edx = t54;
    t55 = XiDateTime_GetMinute(XI_CAST(unsigned char *, 0x1065cb1cu));
    t56 = machine_edx;
    *out_edx = t56;
    (XiDateTime_SetMinute(XI_CAST(unsigned char *, 0x1065cb18u), t55), 0u);
    t57 = machine_edx;
    *out_edx = t57;
    t58 = XiDateTime_GetSecond(XI_CAST(unsigned char *, 0x1065cb1cu));
    t59 = machine_edx;
    *out_edx = t59;
    (XiDateTime_XiDateTime_split_real_time(XI_CAST(struct XiDateTime *, 0x1065cb18u), t58, &pnx_callee_edx), 0u);
    t60 = machine_edx;
    *out_edx = t60;
    t61 = XiDateTime_GetFrame(XI_CAST(unsigned char *, 0x1065cb1cu));
    t62 = machine_edx;
    (XiDateTime_fn_1018be80(XI_CAST(struct XiDateTime *, 0x1065cb18u), t61, &pnx_callee_edx), 0u);
    if ((uint8_t)ebx == 0u)
    {
        d63 = xi_fr(pnx_fcw, (double)(int32_t)(XI_GLOBAL(uint32_t, 0x1065cb18u)) * (double)(XI_GLOBAL(uint32_t, 0x103367d0u)));
        XI_GLOBAL(uint32_t, 0x1065cb14u) = (float)d63;
;
    }
    t64 = (XI_GLOBAL(uint32_t, 0x1065cb1cu)) - (XI_GLOBAL(uint32_t, 0x1065cb10u));
    t65 = (XI_GLOBAL(uint32_t, 0x1065cb1cu));
    t66 = (XI_GLOBAL(uint32_t, 0x1065cb10u));
    XI_GLOBAL(uint32_t, 0x1065cb0cu) = (uint32_t)(t64);
;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    (Time_Normalize(XI_CAST(unsigned char *, 0x1065cb10u), t65, eax, edx, &pnx_callee_edx), 0u);
    return;
L_1018c421: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    (XiDateTime_AdvanceByElapsed(XI_CAST(unsigned char *, 0x1065cb1cu), eax, 0x1065cb1cu, edx, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t51 = machine_edx;
    edx = t51;
    ebx = in_ebx & 0xffffff00u;
    goto L_1018c42b;
}
