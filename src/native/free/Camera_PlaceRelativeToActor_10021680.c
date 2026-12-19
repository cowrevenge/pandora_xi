/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10021680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Camera_PlaceRelativeToActor_10021680.h"
#include "Camera_SetPosition_1001e760.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "KzObject_SetPos_10028230.h"
#include "Mat4_SetRow3_10027cd0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmCameraManager_YmCameraManager_set_pos_and_make_matrix_10021b70.h"
#include "matrix44_rotate_x_10027b80.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_rotate_z_10027c20.h"
#include "matrix44_set_identity_100279b0.h"

void Camera_PlaceRelativeToActor(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[188];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 148;
double d3;
    double d32;
    double d4;
    double d71;
    uint32_t eax;
    uint32_t ebx;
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
    uint32_t t29;
    uint32_t t30;
    uint32_t t31;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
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
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1002169eu: eax = in_eax; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_1002169e;
    case 0x100216b1u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_100216b1;
    case 0x100216c1u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_100216c1;
    case 0x100216d1u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_100216d1;
    case 0x100216deu: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_100216de;
    case 0x100217cfu: eax = in_eax; edx = machine_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_100217cf;
    case 0x100218c2u: eax = in_eax; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100218c2;
    case 0x100218d5u: eax = in_eax; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); goto E_100218d5;
    case 0x100218d7u: eax = in_eax; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); goto E_100218d7;
    default: break;
    }
E_10021680:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-120), xi_ld32(pnx_sp0 + (-100)));
    t1 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if ((XI_GLOBAL(uint8_t, 0x10487f80u)) != 0u)
    {
        eax = (t1 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f80u));
        edx = t2;
E_100217cf:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
        t36 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        t37 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        t38 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t37) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));
        t39 = machine_edx;
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-104), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t38) + (0))));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, t38) + (0));
        t40 = xi_ld32(XI_PTR(unsigned char *, t38) + (0));
        t41 = matrix44_rotate_x(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), t40, t40, pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_edx);
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        t42 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        t43 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t42) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));
        t44 = machine_edx;
        t45 = xi_ld32(XI_PTR(unsigned char *, t43) + (4));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(t45));
        *out_eax = t45;
        t46 = matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), t45, t45, pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_edx);
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        t47 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        t48 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t47) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));
        t49 = machine_edx;
        t50 = xi_ld32(XI_PTR(unsigned char *, t48) + (8));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(t50));
        *out_eax = t50;
        t51 = matrix44_rotate_z(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), t50, t50, pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_edx);
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        t52 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        t53 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t52) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));
        t54 = machine_edx;
        xi_st32(pnx_sp0 + (-104), (uint32_t)(t53));
        *out_edx = t54;
        Mat4_SetRow3(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), XI_CAST(uint32_t *, t53));
        t55 = in_ecx;
        t56 = machine_edx;
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0x1035126cu));
        xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
        *out_edx = t56;
        t57 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))), 0x1035126cu, eax, edx, &pnx_callee_eax, &pnx_callee_edx);
        t58 = machine_edx;
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
        t59 = KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx);
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
        (Camera_SetTargetIfMoved((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(pnx_sp0 + (-88)), (uint32_t)(uintptr_t)(self), 0u, edx, 0u, 0u, pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t60 = machine_edx;
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x98u));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    t61 = (uint32_t)(uintptr_t)(VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x98u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)), eax, edx, &pnx_callee_eax, &pnx_callee_edx));
        xi_st8(self + (137), (uint8_t)(1u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        t62 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        t63 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t62) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));
        t64 = in_ecx;
        t65 = machine_edx;
        xi_st32(pnx_sp0 + (-104), (uint32_t)(t63));
        xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
        t66 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))), t63, eax, edx, &pnx_callee_eax, &pnx_callee_edx);
        t67 = xi_ld32(pnx_sp0 + (-84));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t67));
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
        (Camera_SetPosition((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(pnx_sp0 + (-76)), eax, (uint32_t)(uintptr_t)(self), edx), 0u);
        t68 = machine_edx;
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8cu));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
        *out_edx = t68;
    t69 = (uint32_t)(uintptr_t)(VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8cu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), eax, edx, &pnx_callee_eax, &pnx_callee_edx));
        t70 = machine_edx;
        xi_st8(self + (136), (uint8_t)(1u));
        eax = t69;
        edx = t70;
        ebx = (in_ebx & 0xffffff00u) | 1u;
    }
    else
    {
        eax = (t1 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f80u));
        edx = t2;
E_1002169e:
        if ((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) != (double)(XI_GLOBAL(float, 0x103295d8u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100216b1:
            d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
            if (d3 != (double)(XI_GLOBAL(float, 0x103295d8u)))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d3, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d3, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100216c1:
                d4 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
                if (d4 != (double)(XI_GLOBAL(float, 0x103295d8u)))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100216d1:
                    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0xc0000000u));
                    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0xc0800000u));
                }
            }
        }
E_100216de:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
        (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
        t5 = machine_edx;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        *out_edx = t5;
        t6 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        t7 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));
        t8 = machine_edx;
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-104), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))));
        t9 = matrix44_rotate_x(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), xi_ld32(XI_PTR(unsigned char *, t7) + (0)), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_edx);
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        t10 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        t11 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));
        t12 = machine_edx;
        t13 = xi_ld32(XI_PTR(unsigned char *, t11) + (4));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(t13));
        *out_eax = t13;
        t14 = matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), t13, t13, pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_edx);
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        t15 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        t16 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));
        t17 = machine_edx;
        t18 = xi_ld32(XI_PTR(unsigned char *, t16) + (8));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(t18));
        *out_eax = t18;
        t19 = matrix44_rotate_z(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), t18, t18, pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_edx);
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        t20 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        t21 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));
        t22 = machine_edx;
        xi_st32(pnx_sp0 + (-104), (uint32_t)(t21));
        *out_edx = t22;
        KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), XI_CAST(uint32_t *, t21));
        t23 = machine_edx;
        xi_st32(pnx_sp0 + (-104), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
        t24 = (KzObject_SetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), arg1, pnx_st, pnx_top, 0u, &pnx_callee_edx), 0u);
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8cu));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8cu);
        VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x8cu), (uint32_t)(uintptr_t)(pnx_sp0 + (-76)), eax, edx, &pnx_callee_eax, &pnx_callee_edx);
        t25 = machine_edx;
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
        xi_st8(self + (136), (uint8_t)(1u));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
    t26 = (uint32_t)(uintptr_t)((Camera_SetPosition((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), eax, (uint32_t)(uintptr_t)(self), edx), 0u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        t27 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        t28 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg2));
        t29 = in_ecx;
        t30 = machine_edx;
        xi_st32(pnx_sp0 + (-104), (uint32_t)(t28));
        xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
        t31 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))), t28, eax, edx, &pnx_callee_eax, &pnx_callee_edx);
        d32 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-84)) - (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x98u));
        xi_stf32(pnx_sp0 + (-84), (float)((float)(double)(float)d32));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x98u);
        xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-108)));
        VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x98u), (uint32_t)(uintptr_t)(pnx_sp0 + (-88)), eax, edx, &pnx_callee_eax, &pnx_callee_edx);
        t33 = machine_edx;
        xi_st8(self + (137), (uint8_t)(1u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
        *out_edx = t33;
        xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-100)));
    t34 = (uint32_t)(uintptr_t)((Camera_SetTargetIfMoved((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)), (uint32_t)(uintptr_t)(self), 0u, edx, 0u, 0u, pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u));
        t35 = machine_edx;
        xi_st8(self + (240), (uint8_t)(0u));
        eax = t34;
        edx = t35;
        ebx = (arg1 & 0xffffff00u) | 1u;
    }
E_100218c2:
    d71 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (72)) - (double)xi_ldf32(self + (84)));
    if (!(d71 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d71, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d71;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d71, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d71;
E_100218d5:
        x0 = -x0;
    }
E_100218d7:
    XI_GLOBAL(float, 0x10456d78u) = (float)x0;
;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
    t72 = (uint32_t)(uintptr_t)((YmCameraManager_YmCameraManager_set_pos_and_make_matrix((uint32_t)(uintptr_t)(self), eax, (uint32_t)(uintptr_t)(self), edx, 0u, &pnx_callee_eax), 0u));
    t73 = machine_edx;
    xi_st8(self + (244), (uint8_t)((uint8_t)ebx));
    t74 = (MathVector_Nop(), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-92));
    *out_esi = xi_ld32(pnx_sp0 + (-96));
    *out_edi = xi_ld32(pnx_sp0 + (-100));
    return;
}
