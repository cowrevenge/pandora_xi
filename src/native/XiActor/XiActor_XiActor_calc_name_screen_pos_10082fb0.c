/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082fb0 */
#define XI_TYPED
#include "XiActor_XiActor_calc_name_screen_pos_10082fb0.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "Mat4_TransformCoordInPlace_10028320.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Matrix_Copy_100279f0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "app_get_projection_matrix_10015270.h"
#include "app_get_view_matrix_10015220.h"

/* not converted yet: KzObject_fn_10027d10 */
#ifdef XI_JUDGE32
#include "KzObject_fn_10027d10_10027d10.h"
#ifdef XI_STACK
#define KzObject_fn_10027d10(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(KzObject_fn_10027d10)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define KzObject_fn_10027d10(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(KzObject_fn_10027d10)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t KzObject_fn_10027d10(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define KzObject_fn_10027d10(sp, ...) (KzObject_fn_10027d10)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t XiActor_XiActor_calc_name_screen_pos(uint32_t pnx_entry, uintptr_t arg1, struct o_10082fb0_2 *arg2, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_100013c0_t3 l_54;
    struct o_10005a40_v6653 l_50;
    struct o_10005a40_v6653 l_4c;
    struct o_10005a40_v6653 l_48;
    struct o_10005a40_v6653 l_44;
    struct x_YmMcb l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    double d13;
    double d24;
    double d26;
    double d30;
    double d34;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t25;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_54.f_0;
            *out_esi = l_54.f_0;
            goto E_10082fbd;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10082fcc;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10082fdc;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10082fe6;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10082ff4;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10083007;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10083010;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10083019;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10083024;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1008302c;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10083036;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10083044;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10083055;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1008305e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10083067;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10083076;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1008308b;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_1008309d;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100830b0;
        default:
            break;
    }
    l_54.f_0 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
E_10082fbd:;
    l_58.f_0 = arg1;
    l_5c.f_0 = (uintptr_t)(&l_50);
    *out_eax = (uintptr_t)(&l_50);
    *out_ecx = ecx;
    *out_edx = edx;
    t3 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_50), (struct o_10026eb0_1 *)arg1, &pnx_callee_eax, out_edx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_10082fcc:;
    *(uint32_t *)&l_44.f_0 = 0x3f800000u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (app_get_view_matrix(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_10082fdc:;
    l_58.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t8 = Matrix_Copy((struct o_100279f0_0 *)(&l_40), (struct o_100279f0_1 *)eax, out_edx);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_10082fe6:;
    l_58.f_0 = (uintptr_t)(&l_50);
    *out_eax = eax;
    *out_edx = edx;
    t10 = (uint32_t)(XI_AT(-92) KzObject_SetPosFromVec((struct o_100235c0_2 *)(&l_40), (struct o_10003890_v392 *)(&l_50), reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_10082ff4:;
    d13 = (double)l_48.f_0;
    if ((xi_fsw(d13, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d13, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
        goto L_10083019;
    }
    eax = xi_fsw(d13, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
E_10083007:;
    *out_eax = eax;
    MathVector_Nop();
    t14 = 0u;
    eax = t14;
E_10083010:;
    *out_esi = l_54.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_10083019:;
E_10083019:;
    l_58.f_0 = arg1;
    l_5c.f_0 = (uintptr_t)(&l_50);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_50);
    t15 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_50), (struct o_10026eb0_1 *)arg1, &pnx_callee_eax, out_edx);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_10083024:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t18 = (app_get_projection_matrix(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_1008302c:;
    l_58.f_0 = eax;
    *out_edx = edx;
    ((uint32_t)KzObject_fn_10027d10(-92, (uintptr_t)(&l_40), eax, reg_ebx, reg_edi, (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t20 = (uint32_t)(*out_edx);
    edx = t20;
E_10083036:;
    l_58.f_0 = (uintptr_t)(&l_50);
    *out_eax = (uintptr_t)(&l_50);
    *out_edx = edx;
    t21 = (XI_AT(-92) Mat4_TransformCoordInPlace((void *)(&l_40), (struct o_10026ef0_0 *)(&l_50), in_fswx, pnx_st, pnx_top, pnx_fcw));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
E_10083044:;
    d24 = (double)l_44.f_0;
    if (!(d24 < ((double)g_1032961c)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d24, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_10083067;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d24, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
E_10083055:;
    *out_eax = eax;
    MathVector_Nop();
    t25 = 0u;
    eax = t25;
E_1008305e:;
    *out_esi = l_54.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_10083067:;
E_10083067:;
    *out_ecx = ecx;
    *out_edx = edx;
    d26 = xi_fr(pnx_fcw, ((double)l_50.f_0) * ((double)g_1032d3d8));
    xi_fpush(pnx_st, pnx_top, d26);
    t27 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t28 = (*out_ecx);
    t29 = (uint32_t)(*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
E_10083076:;
    d30 = xi_fr(pnx_fcw, ((double)l_4c.f_0) * ((double)g_1032d3d8));
    arg2->f_0 = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, d30);
    t31 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t32 = (*out_ecx);
    t33 = (uint32_t)(*out_edx);
    eax = t31;
    ecx = t32;
    edx = t33;
E_1008308b:;
    d34 = xi_fr(pnx_fcw, ((double)l_48.f_0) * ((double)g_1032d3d8));
    arg2->f_4 = eax;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, d34);
    t35 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t36 = (uint32_t)(*out_edx);
    eax = t35;
    edx = t36;
E_1008309d:;
    arg2->f_8 = eax;
    arg2->f_c = 0u;
    *out_eax = eax;
    MathVector_Nop();
    t37 = 0u;
    eax = t37;
E_100830b0:;
    *out_esi = l_54.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef KzObject_fn_10027d10
#undef free_ftol_10311c6c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_calc_name_screen_pos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a6) XiActor_XiActor_calc_name_screen_pos(((a0) == 0x10082fbdu ? 1u : (a0) == 0x10082fccu ? 2u : (a0) == 0x10082fdcu ? 3u : (a0) == 0x10082fe6u ? 4u : (a0) == 0x10082ff4u ? 5u : (a0) == 0x10083007u ? 6u : (a0) == 0x10083010u ? 7u : (a0) == 0x10083019u ? 8u : (a0) == 0x10083024u ? 9u : (a0) == 0x1008302cu ? 10u : (a0) == 0x10083036u ? 11u : (a0) == 0x10083044u ? 12u : (a0) == 0x10083055u ? 13u : (a0) == 0x1008305eu ? 14u : (a0) == 0x10083067u ? 15u : (a0) == 0x10083076u ? 16u : (a0) == 0x1008308bu ? 17u : (a0) == 0x1008309du ? 18u : (a0) == 0x100830b0u ? 19u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10082fb0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
