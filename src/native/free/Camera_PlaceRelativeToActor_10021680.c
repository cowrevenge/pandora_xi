/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10021680 */
#define XI_TYPED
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

uint32_t Camera_PlaceRelativeToActor(uint32_t pnx_entry, struct o_10021680_1 *self, uintptr_t arg1, struct o_10021680_3 *arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebx, struct o_10021680_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-84)))
#define l_4c (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-76)))
#define l_40 (*(struct o_1016fb80_0 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6146 l_5c;
    struct x_YmMcb l_58;
    struct o_10005a40_v6653 l_54;
    struct o_10003890_v392 l_4c;
    struct o_1016fb80_0 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d3;
    double d32;
    double d4;
    double d71;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    struct o_10005a40_v7208 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    struct o_10021680_v65 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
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
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    struct o_10005a40_v6146 *t38;
    uintptr_t t39;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    struct o_10005a40_v7208 *t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    struct o_10021680_v65 *t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uint32_t t67;
    uintptr_t t68;
    uintptr_t t69;
    struct o_10005a40_v6146 *t7;
    uintptr_t t70;
    uintptr_t t72;
    uintptr_t t73;
    uint32_t t74;
    uintptr_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_1002169e;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_100216b1;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_100216c1;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_100216d1;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebx = l_5c.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_100216de;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_100217cf;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_100218c2;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100218d5;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_100218d7;
        default:
            break;
    }
    l_5c.f_0 = in_ebx;
    l_60.f_0 = in_esi;
    l_64.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1 != 0u)
    {
        eax = (t1 & 0xffffff00u) | ((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1;
        edx = t2;
    E_100217cf:;
        *out_eax = eax;
        t36 = matrix44_set_identity((struct o_10003890_v407 *)(&l_40));
        *out_edx = arg2->f_0;
        t37 = arg2->f_0;
        t38 = (struct o_10005a40_v6146 *)XI_CALL_AT(-100, (uintptr_t)((struct o_10021680_v44 *)t37)->a_0[3].f_58_4, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 0u);
        t39 = (*out_edx);
        l_68.f_0 = t38->f_0;
        *out_eax = t38->f_0;
        t40 = t38->f_0;
        t41 = (XI_AT(-108) matrix44_rotate_x((void *)(&l_40), xi_as_f32((uint32_t)t40), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
        *out_edx = arg2->f_0;
        t42 = arg2->f_0;
        t43 = (struct o_10005a40_v7208 *)XI_CALL_AT(-100, (uintptr_t)((struct o_10021680_v44 *)t42)->a_0[3].f_58_4, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 0u);
        t44 = (*out_edx);
        t45 = t43->f_4;
        l_68.f_0 = t45;
        *out_eax = t45;
        t46 = (XI_AT(-108) matrix44_rotate_y((void *)(&l_40), xi_as_f32((uint32_t)t45), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
        *out_edx = arg2->f_0;
        t47 = arg2->f_0;
        t48 = (struct o_10021680_v65 *)XI_CALL_AT(-100, (uintptr_t)((struct o_10021680_v44 *)t47)->a_0[3].f_58_4, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 0u);
        t49 = (*out_edx);
        t50 = t48->f_8;
        l_68.f_0 = t50;
        *out_eax = t50;
        t51 = (XI_AT(-108) matrix44_rotate_z((void *)(&l_40), xi_as_f32((uint32_t)t50), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
        *out_edx = arg2->f_0;
        t52 = arg2->f_0;
        t53 = XI_CALL_AT(-100, (uintptr_t)((struct o_10021680_v44 *)t52)->a_0[3].f_54_4, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 0u);
        t54 = (*out_edx);
        l_68.f_0 = t53;
        *out_edx = t54;
        Mat4_SetRow3((struct o_10027cd0_0 *)(&l_40), (struct o_1000f790_1 *)t53);
        t55 = (*out_ecx);
        t56 = (*out_edx);
        l_68.f_0 = (uintptr_t)(&g_1035126c);
        l_6c.f_0 = (uintptr_t)(&l_58);
        *out_eax = (uintptr_t)(&l_58);
        *out_edx = t56;
        t57 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_58), (struct o_10026eb0_1 *)(&g_1035126c), &pnx_callee_eax, out_edx);
        t58 = (*out_edx);
        l_68.f_0 = (uintptr_t)(&l_58);
        t59 = (uint32_t)(XI_AT(-108) KzObject_SetPosFromVec((struct o_100235c0_2 *)(&l_40), (struct o_10003890_v392 *)(&l_58), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
        l_68.f_0 = (uintptr_t)(&l_58);
        *out_edx = (uintptr_t)(&l_58);
        (XI_AT(-108) Camera_SetTargetIfMoved((struct o_1001e780_0 *)self, (uintptr_t)(&l_58), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
        t60 = (*out_edx);
        l_68.f_0 = (uintptr_t)(&l_58);
        l_6c.f_0 = (uintptr_t)(&self->p_98);
        *out_eax = (uintptr_t)(&l_58);
        t61 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&self->p_98), (struct o_10026eb0_1 *)(&l_58), &pnx_callee_eax, out_edx);
        self->f_89 = (uint8_t)1u;
        *out_edx = arg2->f_0;
        t62 = arg2->f_0;
        t63 = XI_CALL_AT(-100, (uintptr_t)((struct o_10021680_v44 *)t62)->a_0[3].f_54_4, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 0u);
        t64 = (*out_ecx);
        t65 = (*out_edx);
        l_68.f_0 = t63;
        l_6c.f_0 = (uintptr_t)(&l_4c);
        *out_eax = (uintptr_t)(&l_4c);
        t66 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_4c), (struct o_10026eb0_1 *)t63, &pnx_callee_eax, out_edx);
        t67 = *(uint32_t *)&l_54.f_0;
        ((struct o_100013c0_t3 *)&l_4c.f_4)->f_0 = t67;
        l_68.f_0 = (uintptr_t)(&l_4c);
        *out_edx = (uintptr_t)(&l_4c);
        {
            pnx_callee_eax = (*out_eax);
            (Camera_SetPosition((uintptr_t)self, (uintptr_t)(&l_4c), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t68 = (*out_edx);
        l_68.f_0 = (uintptr_t)(&l_4c);
        l_6c.f_0 = (uintptr_t)(&self->p_8c);
        *out_eax = (uintptr_t)(&l_4c);
        *out_edx = t68;
        t69 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&self->p_8c), (struct o_10026eb0_1 *)(&l_4c), &pnx_callee_eax, out_edx);
        t70 = (*out_edx);
        self->f_88 = (uint8_t)1u;
        eax = t69;
        edx = t70;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    }
    else
    {
        eax = (t1 & 0xffffff00u) | ((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1;
        edx = t2;
    E_1002169e:;
        if (((double)((struct o_10003890_v392 *)arg1)->f_0) != ((double)g_103295d8))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10003890_v392 *)arg1)->f_0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)((struct o_10003890_v392 *)arg1)->f_0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_100216b1:;
            d3 = (double)((struct o_10003890_v392 *)arg1)->f_4;
            if (d3 != ((double)g_103295d8))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d3, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d3, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_100216c1:;
                d4 = (double)((struct o_10003890_v392 *)arg1)->f_8;
                if (d4 != ((double)g_103295d8))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d4, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                E_100216d1:;
                    *(uint32_t *)&((struct o_10003890_v392 *)arg1)->f_4 = 0xc0000000u;
                    *(uint32_t *)&((struct o_10003890_v392 *)arg1)->f_0 = 0xc0800000u;
                }
            }
        }
    E_100216de:;
        *out_edx = edx;
        matrix44_set_identity((struct o_10003890_v407 *)(&l_40));
        t5 = (*out_edx);
        *out_eax = arg2->f_0;
        *out_edx = t5;
        t6 = arg2->f_0;
        t7 = (struct o_10005a40_v6146 *)XI_CALL_AT(-100, (uintptr_t)((struct o_10021680_v44 *)t6)->a_0[3].f_58_4, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 0u);
        t8 = (*out_edx);
        l_68.f_0 = t7->f_0;
        t9 = (XI_AT(-108) matrix44_rotate_x((void *)(&l_40), xi_as_f32((uint32_t)t7->f_0), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
        *out_edx = arg2->f_0;
        t10 = arg2->f_0;
        t11 = (struct o_10005a40_v7208 *)XI_CALL_AT(-100, (uintptr_t)((struct o_10021680_v44 *)t10)->a_0[3].f_58_4, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 0u);
        t12 = (*out_edx);
        t13 = t11->f_4;
        l_68.f_0 = t13;
        *out_eax = t13;
        t14 = (XI_AT(-108) matrix44_rotate_y((void *)(&l_40), xi_as_f32((uint32_t)t13), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
        *out_edx = arg2->f_0;
        t15 = arg2->f_0;
        t16 = (struct o_10021680_v65 *)XI_CALL_AT(-100, (uintptr_t)((struct o_10021680_v44 *)t15)->a_0[3].f_58_4, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 0u);
        t17 = (*out_edx);
        t18 = t16->f_8;
        l_68.f_0 = t18;
        *out_eax = t18;
        t19 = (XI_AT(-108) matrix44_rotate_z((void *)(&l_40), xi_as_f32((uint32_t)t18), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
        *out_edx = arg2->f_0;
        t20 = arg2->f_0;
        t21 = XI_CALL_AT(-100, (uintptr_t)((struct o_10021680_v44 *)t20)->a_0[3].f_54_4, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 0u);
        t22 = (*out_edx);
        l_68.f_0 = t21;
        *out_edx = t22;
        KzObject_GetPos((struct o_10027cf0_0 *)(&l_40), (struct o_10027cf0_1 *)t21);
        t23 = (*out_edx);
        l_68.f_0 = arg1;
        l_6c.f_0 = (uintptr_t)(&l_4c);
        *out_eax = (uintptr_t)(&l_4c);
        t24 = KzObject_SetPos((struct o_100235c0_2 *)(&l_40), &l_4c, (struct o_10003890_v392 *)arg1, pnx_st, pnx_top, pnx_fcw, out_edx);
        l_68.f_0 = (uintptr_t)(&l_4c);
        l_6c.f_0 = (uintptr_t)(&self->p_8c);
        *out_edx = (uintptr_t)(&self->p_8c);
        VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&self->p_8c), (struct o_10026eb0_1 *)(&l_4c), &pnx_callee_eax, out_edx);
        t25 = (*out_edx);
        l_68.f_0 = (uintptr_t)(&l_4c);
        self->f_88 = (uint8_t)1u;
        *out_eax = (uintptr_t)(&l_4c);
        {
            pnx_callee_eax = (*out_eax);
            t26 = (Camera_SetPosition((uintptr_t)self, (uintptr_t)(&l_4c), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        *out_edx = arg2->f_0;
        t27 = arg2->f_0;
        t28 = XI_CALL_AT(-100, (uintptr_t)((struct o_10021680_v44 *)t27)->a_0[3].f_54_4, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 0u);
        t29 = (*out_ecx);
        t30 = (*out_edx);
        l_68.f_0 = t28;
        l_6c.f_0 = (uintptr_t)(&l_58);
        *out_eax = (uintptr_t)(&l_58);
        t31 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_58), (struct o_10026eb0_1 *)t28, &pnx_callee_eax, out_edx);
        d32 = xi_fr(pnx_fcw, ((double)l_54.f_0) - ((double)g_10329a08));
        l_70.f_0 = (uintptr_t)(&l_58);
        l_74.f_0 = (uintptr_t)(&self->p_98);
        l_54.f_0 = (float)((float)((double)((float)d32)));
        *out_edx = (uintptr_t)(&self->p_98);
        VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&self->p_98), (struct o_10026eb0_1 *)(&l_58), &pnx_callee_eax, out_edx);
        t33 = (*out_edx);
        self->f_89 = (uint8_t)1u;
        l_68.f_0 = (uintptr_t)(&l_58);
        *out_eax = (uintptr_t)(&l_58);
        *out_edx = t33;
        t34 = (XI_AT(-108) Camera_SetTargetIfMoved((struct o_1001e780_0 *)self, (uintptr_t)(&l_58), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
        t35 = (*out_edx);
        self->f_f0 = (uint8_t)0u;
        eax = t34;
        edx = t35;
        ebx = ((uint32_t)arg1 & 0xffffff00u) | 1u;
    }
E_100218c2:;
    d71 = xi_fr(pnx_fcw, ((double)self->f_48) - ((double)self->f_54));
    if (!(d71 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d71, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = d71;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d71, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = d71;
    E_100218d5:;
        x0 = -x0;
    }
E_100218d7:;
    g_10456d78 = (float)((float)x0);
    *out_eax = eax;
    *out_edx = edx;
    t72 = ((XI_AT(-104) YmCameraManager_YmCameraManager_set_pos_and_make_matrix((struct o_10021b70_0 *)self, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t73 = (*out_edx);
    self->f_f4 = (uint8_t)((uint8_t)ebx);
    MathVector_Nop();
    t74 = 0u;
    *out_ebx = l_5c.f_0;
    *out_esi = l_60.f_0;
    *out_edi = l_64.f_0;
    return t74;
}

#undef l_40
#undef l_4c
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74

/* the judge's shim includes this file and calls it with 32-bit words */
#define Camera_PlaceRelativeToActor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a11) Camera_PlaceRelativeToActor(((a0) == 0x1002169eu ? 1u : (a0) == 0x100216b1u ? 2u : (a0) == 0x100216c1u ? 3u : (a0) == 0x100216d1u ? 4u : (a0) == 0x100216deu ? 5u : (a0) == 0x100217cfu ? 6u : (a0) == 0x100218c2u ? 7u : (a0) == 0x100218d5u ? 8u : (a0) == 0x100218d7u ? 9u : 0u), (struct o_10021680_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10021680_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10021680_1 *)(uintptr_t)(a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
