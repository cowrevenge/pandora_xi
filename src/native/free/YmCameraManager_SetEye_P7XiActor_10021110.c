/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10021110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_SetEye_P7XiActor_10021110.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "YmCameraManager_GetOwnViewCamera_10020ba0.h"
#include "YmCameraManager_MakeMatrix_10021c10.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_scale_inplace_100272b0.h"
#include "vec3_sub_10027120.h"

void YmCameraManager_SetEye_P7XiActor(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
double d10;
    double d23;
    double d30;
    double d34;
    double d47;
    double d52;
    double d6;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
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
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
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
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    if ((XI_GLOBAL(uint32_t, 0x10351220u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10351220u));
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_edx = arg1;
        xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-52)));
        (YmCameraManager_GetOwnViewCamera(0u, in_ecx, arg1, (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), (uint32_t)(uintptr_t)(pnx_sp0 + (-24)), in_ebp, in_ebx, in_ecx, edi, in_edx, esi, in_fswx, (uint32_t)(uintptr_t)(pnx_sp0 + (-24)), in_ebp, in_ebx, edi, in_edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t1 = in_edx;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        XI_GLOBAL(uint32_t, 0x10456d7cu) = (uint32_t)(0x41000000u);
;
        XI_GLOBAL(uint32_t, 0x10456d8cu) = (uint32_t)(0u);
;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
        (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), (uint32_t *)(uintptr_t)(uintptr_t)(self + 0x50u)), 0u);
        t2 = in_ecx;
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        *out_ecx = t2;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-72)));
        t3 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), &pnx_callee_st, &pnx_callee_top, 0u);
        t4 = in_ecx;
        t5 = in_edx;
        d6 = xi_fpop(pnx_st, pnx_top);
        if ((xi_fsw(xi_fr(pnx_fcw, sqrt(d6)), (double)(XI_GLOBAL(uint32_t, 0x10329a18u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            ecx = t4;
        }
        else
        {
            eax = xi_fsw(xi_fr(pnx_fcw, sqrt(d6)), (double)(XI_GLOBAL(uint32_t, 0x10329a18u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            ecx = t4;
            edx = t5;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-48)));
            t7 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
            t8 = in_ecx;
            t9 = in_edx;
            d10 = xi_fpop(pnx_st, pnx_top);
            *out_ecx = t8;
            *out_edx = t9;
            xi_fpush(pnx_st, pnx_top, d10);
            t11 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t12 = in_ecx;
            t13 = in_edx;
            if ((int32_t)t11 <= 0)
            {
                ecx = t12;
                goto L_100211cf;
            }
            eax = t11;
            edx = t13;
            edi = 0u;
L_10021193: ;
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3e000000u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
            *out_eax = eax;
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
            t14 = (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), 0x3e000000u), 0u);
            t15 = in_ecx;
            xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
            (vec3_add_inplace((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x50u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)))), 0u);
            t16 = in_edx;
            xi_st32(pnx_sp0 + (-68), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
            xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
            *out_edx = t16;
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-64)));
    t17 = (uint32_t)(uintptr_t)((vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), (uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u)), 0u));
            t18 = in_ecx;
            t19 = in_edx;
            *out_ecx = t18;
            *out_edx = t19;
            xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-48)));
            t20 = CTkInputCtrl_fn_10014cf0(t17, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
            t21 = in_ecx;
            t22 = in_edx;
            d23 = xi_fpop(pnx_st, pnx_top);
            *out_ecx = t21;
            *out_edx = t22;
            xi_fpush(pnx_st, pnx_top, d23);
            t24 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t25 = in_ecx;
            t26 = in_edx;
            if ((int32_t)(edi + 1u) < (int32_t)t24)
            {
                eax = t24;
                edx = t26;
                edi = edi + 1u;
                goto L_10021193;
            }
            ecx = t25;
        }
L_100211cf: ;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), (uint32_t *)(uintptr_t)(uintptr_t)(self + 0x44u)), 0u);
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-60)));
        t27 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), &pnx_callee_st, &pnx_callee_top, 0u);
        t28 = in_ecx;
        t29 = in_edx;
        d30 = xi_fpop(pnx_st, pnx_top);
        if ((xi_fsw(xi_fr(pnx_fcw, sqrt(d30)), (double)(XI_GLOBAL(uint32_t, 0x10329a18u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            edx = t29;
        }
        else
        {
            eax = xi_fsw(xi_fr(pnx_fcw, sqrt(d30)), (double)(XI_GLOBAL(uint32_t, 0x10329a18u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            ecx = t28;
            edx = t29;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-48)));
            t31 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
            t32 = in_ecx;
            t33 = in_edx;
            d34 = xi_fpop(pnx_st, pnx_top);
            *out_ecx = t32;
            *out_edx = t33;
            xi_fpush(pnx_st, pnx_top, d34);
            t35 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t36 = in_ecx;
            t37 = in_edx;
            if ((int32_t)t35 <= 0)
            {
                edx = t37;
                goto L_10021251;
            }
            ecx = t36;
            edx = t37;
            edi = 0u;
L_10021215: ;
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3e000000u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
            t38 = (vec3_scale_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), 0x3e000000u), 0u);
            t39 = in_edx;
            xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u));
            *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
            (vec3_add_inplace((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x44u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)))), 0u);
            t40 = in_ecx;
            xi_st32(pnx_sp0 + (-68), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
            *out_ecx = t40;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-64)));
    t41 = (uint32_t)(uintptr_t)((vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), (uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u)), 0u));
            t42 = in_ecx;
            t43 = in_edx;
            *out_ecx = t42;
            *out_edx = t43;
            xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-48)));
            t44 = CTkInputCtrl_fn_10014cf0(t41, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
            t45 = in_ecx;
            t46 = in_edx;
            d47 = xi_fpop(pnx_st, pnx_top);
            *out_ecx = t45;
            *out_edx = t46;
            xi_fpush(pnx_st, pnx_top, d47);
            t48 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t49 = in_ecx;
            t50 = in_edx;
            if ((int32_t)(edi + 1u) < (int32_t)t48)
            {
                ecx = t49;
                edx = t50;
                edi = edi + 1u;
                goto L_10021215;
            }
            edx = t50;
        }
L_10021251: ;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t51 = (uint32_t)(uintptr_t)(YmCameraManager_MakeMatrix((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (uint32_t)(uintptr_t)(self), edi, edx, esi, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
        d52 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (72)) - (double)xi_ldf32(self + (84)));
        if (!(d52 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            eax = (t51 & 0xffff0000u) | (uint16_t)xi_fsw(d52, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            esi = xi_ld32(pnx_sp0 + (-44));
            edi = xi_ld32(pnx_sp0 + (-48));
            x0 = d52;
        }
        else
        {
            eax = (t51 & 0xffff0000u) | (uint16_t)xi_fsw(d52, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            esi = xi_ld32(pnx_sp0 + (-44));
            edi = xi_ld32(pnx_sp0 + (-48));
            x0 = d52;
            x0 = -x0;
        }
        XI_GLOBAL(uint32_t, 0x10456d78u) = (float)x0;
;
    }
    *out_ebx = in_ebx;
    *out_esi = esi;
    *out_edi = edi;
    return;
}
