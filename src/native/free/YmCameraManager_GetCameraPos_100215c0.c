/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100215c0 */
#define XI_TYPED
#include "YmCameraManager_GetCameraPos_100215c0.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_SetPos_10028230.h"
#include "Mat4_InvertOrthonormal_100283c0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "matrix44_rotate_x_10027b80.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_rotate_z_10027c20.h"
#include "matrix44_set_identity_100279b0.h"

uintptr_t YmCameraManager_GetCameraPos(uint32_t pnx_entry, struct o_100215c0_1 *self, struct o_1001d000_1 *arg1, struct o_100215c0_3 *arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100215c0_1 *machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-76)))
#define l_40 (*(struct o_1016fb80_0 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10003890_v392 l_4c;
    struct o_1016fb80_0 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    struct o_10014390_v539 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t4;
    struct x_XiDateTime *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    struct o_100141c0_0 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10014390_v539 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_100215d0;
        case 2:
            eax = (uintptr_t)((struct o_10014390_v539 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            goto E_100215d9;
        case 3:
            eax = (uintptr_t)((struct o_10014390_v539 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            goto E_100215e7;
        case 4:
            eax = (uintptr_t)((struct o_10014390_v539 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            goto E_100215f3;
        case 5:
            eax = (uintptr_t)((struct o_10014390_v539 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            goto E_100215fd;
        case 6:
            eax = (uintptr_t)((struct o_10014390_v539 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            goto E_1002160a;
        case 7:
            eax = (uintptr_t)((struct o_10014390_v539 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            goto E_10021614;
        case 8:
            eax = (uintptr_t)((struct o_10014390_v539 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            goto E_10021621;
        case 9:
            eax = (uintptr_t)((struct o_10014390_v539 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            goto E_1002162b;
        case 10:
            eax = (uintptr_t)((struct o_10014390_v539 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            goto E_10021635;
        case 11:
            eax = (uintptr_t)((struct o_10014390_v539 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_edi;
            goto E_1002163e;
        case 12:
            eax = (uintptr_t)((struct o_10014390_v539 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1002164c;
        case 13:
            eax = (uintptr_t)((struct o_10014390_v539 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10021662;
        case 14:
            eax = (uintptr_t)((struct o_10014390_v539 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10021672;
        default:
            break;
    }
    l_50.f_0 = in_esi;
    l_54.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10014390_v539 *)(*out_eax));
        t1 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_100215d0:;
    *out_edx = edx;
    matrix44_set_identity((struct o_10003890_v407 *)(&l_40));
    t3 = (*out_edx);
    edx = t3;
E_100215d9:;
    *out_eax = arg2->f_0;
    *out_edx = edx;
    t4 = arg2->f_0;
    t5 = (struct x_XiDateTime *)XI_CALL_AT(-84, (uintptr_t)((struct o_100215c0_v66 *)t4)->a_0[3].f_58_4, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 0u);
    t6 = (*out_edx);
    eax = (uintptr_t)t5;
    edx = t6;
E_100215e7:;
    l_58.f_0 = *((uintptr_t *)eax);
    *out_eax = (uintptr_t)((uintptr_t *)eax);
    t7 = (XI_AT(-92) matrix44_rotate_x((void *)(&l_40), xi_as_f32((uint32_t)(*((uintptr_t *)eax))), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
    eax = t7;
E_100215f3:;
    *out_eax = eax;
    *out_edx = arg2->f_0;
    t8 = arg2->f_0;
    t9 = (struct o_100141c0_0 *)XI_CALL_AT(-84, (uintptr_t)((struct o_100215c0_v66 *)t8)->a_0[3].f_58_4, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 0u);
    t10 = (*out_edx);
    eax = (uintptr_t)t9;
    edx = t10;
E_100215fd:;
    t11 = ((struct o_100215c0_v83 *)eax)->f_4;
    l_58.f_0 = t11;
    *out_eax = t11;
    t12 = (XI_AT(-92) matrix44_rotate_y((void *)(&l_40), xi_as_f32((uint32_t)t11), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
    eax = t12;
E_1002160a:;
    *out_eax = eax;
    *out_edx = arg2->f_0;
    t13 = arg2->f_0;
    t14 = (struct o_10014390_v539 *)XI_CALL_AT(-84, (uintptr_t)((struct o_100215c0_v66 *)t13)->a_0[3].f_58_4, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 0u);
    t15 = (*out_edx);
    eax = (uintptr_t)t14;
    edx = t15;
E_10021614:;
    t16 = ((struct o_100215c0_v96 *)eax)->f_8;
    l_58.f_0 = t16;
    *out_eax = t16;
    t17 = (XI_AT(-92) matrix44_rotate_z((void *)(&l_40), xi_as_f32((uint32_t)t16), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
    eax = t17;
E_10021621:;
    *out_eax = eax;
    *out_edx = arg2->f_0;
    t18 = arg2->f_0;
    t19 = XI_CALL_AT(-84, (uintptr_t)((struct o_100215c0_v66 *)t18)->a_0[3].f_54_4, 0x12u, (uintptr_t)0u, (uintptr_t)arg2, (uintptr_t)0u, 0u);
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_1002162b:;
    l_58.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t21 = KzObject_GetPos((struct o_10027cf0_0 *)(&l_40), (struct o_10027cf0_1 *)eax);
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
E_10021635:;
    *out_edx = edx;
    (XI_AT(-88) Mat4_InvertOrthonormal((struct o_100283c0_0 *)(&l_40), reg_ebp, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    ecx = t23;
    edx = t24;
E_1002163e:;
    l_58.f_0 = (uintptr_t)(&self->p_44);
    l_5c.f_0 = (uintptr_t)(&l_4c);
    *out_eax = (uintptr_t)(&l_4c);
    *out_edx = edx;
    t25 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_4c), (struct o_10026eb0_1 *)(&self->p_44), &pnx_callee_eax, out_edx);
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
E_1002164c:;
    l_58.f_0 = (uintptr_t)(&l_4c);
    l_5c.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_edx = edx;
    t27 = KzObject_SetPos((struct o_100235c0_2 *)(&l_40), (struct o_10003890_v392 *)arg1, &l_4c, pnx_callee_st, &pnx_callee_top, 0x27fu, out_edx);
    t28 = (uint32_t)(*out_edx);
    eax = t27;
    edx = t28;
E_10021662:;
    arg1->f_c = 0x3f800000u;
    *out_eax = eax;
    MathVector_Nop();
    t29 = 0u;
    eax = t29;
E_10021672:;
    *out_esi = l_50.f_0;
    *out_edi = l_54.f_0;
    return eax;
}

#undef l_40
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_GetCameraPos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) YmCameraManager_GetCameraPos(((a0) == 0x100215d0u ? 1u : (a0) == 0x100215d9u ? 2u : (a0) == 0x100215e7u ? 3u : (a0) == 0x100215f3u ? 4u : (a0) == 0x100215fdu ? 5u : (a0) == 0x1002160au ? 6u : (a0) == 0x10021614u ? 7u : (a0) == 0x10021621u ? 8u : (a0) == 0x1002162bu ? 9u : (a0) == 0x10021635u ? 10u : (a0) == 0x1002163eu ? 11u : (a0) == 0x1002164cu ? 12u : (a0) == 0x10021662u ? 13u : (a0) == 0x10021672u ? 14u : 0u), (struct o_100215c0_1 *)(uintptr_t)(a1), (struct o_1001d000_1 *)(uintptr_t)(a2), (struct o_100215c0_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_100215c0_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
