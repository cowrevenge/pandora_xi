/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bb9c0 */
#define XI_TYPED
#include "XiEvent_CodeGetCameraPos_100bb9c0.h"
#include "XiEvent_setwork_100af310.h"
#include "camera_manager_get_current_camera_10015250.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void XiEvent_CodeGetCameraPos(struct o_100b34c0_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double d13;
    double d24;
    double d32;
    double d5;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    struct o_100bb9c0_v25 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_100bb9c0_v42 *t18;
    uintptr_t t19;
    struct o_100bb9c0_v8 *t2;
    uintptr_t t20;
    struct o_100bb9c0_v59 *t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_100bb9c0_v76 *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    struct o_100bb9c0_v93 *t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    t1 = self->f_20->a_1[self->f_256];
    if (t1 == 0u)
    {
        ecx = (uintptr_t)self->f_20;
        edx = t1;
        goto L_100bba1b;
    }
    eax = t1;
    ecx = (uintptr_t)self->f_20;
    edx = t1;
    if (((uint32_t)eax) != 1u)
    {
        goto L_100bba68;
    }
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t2 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_100bb9c0_v8 *)pnx_callee_eax));
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    d5 = (double)t2->f_50;
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    ((XI_AT(-12) XiEvent_setwork((uintptr_t)self, 2u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_ecx = t8;
    *out_edx = t9;
    t10 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_100bb9c0_v25 *)pnx_callee_eax));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_edx = t12;
    d13 = (double)t10->f_54;
    xi_fpush(pnx_st, pnx_top, d13);
    t14 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t15 = (uint32_t)(*out_edx);
    *out_edx = t15;
    ((XI_AT(-12) XiEvent_setwork((uintptr_t)self, 6u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    *out_ecx = t16;
    *out_edx = t17;
    t18 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_100bb9c0_v42 *)pnx_callee_eax));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = (uintptr_t)t18;
    ecx = t19;
    edx = t20;
    x0 = (double)t18->f_58;
L_100bba51:;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    t40 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t41 = (uint32_t)(*out_edx);
    ((XI_AT(-16) XiEvent_setwork((uintptr_t)self, 4u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
L_100bba68:;
    return;
L_100bba1b:;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t21 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_100bb9c0_v59 *)pnx_callee_eax));
    t22 = (*out_ecx);
    t23 = (uint32_t)(*out_edx);
    *out_edx = t23;
    d24 = (double)t21->f_44;
    xi_fpush(pnx_st, pnx_top, d24);
    t25 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t26 = (uint32_t)(*out_edx);
    *out_edx = t26;
    ((XI_AT(-16) XiEvent_setwork((uintptr_t)self, 2u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    *out_ecx = t27;
    *out_edx = t28;
    t29 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_100bb9c0_v76 *)pnx_callee_eax));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    *out_edx = t31;
    d32 = (double)t29->f_48;
    xi_fpush(pnx_st, pnx_top, d32);
    t33 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t34 = (uint32_t)(*out_edx);
    *out_edx = t34;
    ((XI_AT(-16) XiEvent_setwork((uintptr_t)self, 6u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    *out_ecx = t35;
    *out_edx = t36;
    t37 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_100bb9c0_v93 *)pnx_callee_eax));
    t38 = (*out_ecx);
    t39 = (*out_edx);
    eax = (uintptr_t)t37;
    ecx = t38;
    edx = t39;
    x0 = (double)t37->f_4c;
    goto L_100bba51;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeGetCameraPos(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a1) XiEvent_CodeGetCameraPos((struct o_100b34c0_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
