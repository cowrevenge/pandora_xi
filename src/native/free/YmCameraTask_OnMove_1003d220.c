/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003d220 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmCameraTask_OnMove_1003d220.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmCameraTask_GetT_1003d160.h"
#include "YmCameraTask_wraps_EvalCubicSegment_wrapper_f_10055a60.h"
#include "YmCamera_ExportCamera_1003c970.h"
#include "YmDB_SetProjection_10015290.h"
#include "YmGenerater_BuildAttachMatrix_1003be10.h"
#include "camera_manager_get_current_camera_10015250.h"

uint32_t YmCameraTask_OnMove(uint32_t pnx_entry, struct o_1003d220_1 *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, struct o_1003d220_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uint32_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(float *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(float *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_n21910 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10014390_v669 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(float *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_1003ba20_v338 *)(uintptr_t)(xi_my + (-12)))
#else
    _Alignas(16) unsigned char xi_block[224];
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_4c (*(uint32_t *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_48 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_40 (*(float *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_30 (*(float *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(40, 80)))
#define l_24 (*(struct o_n21910 *)(uintptr_t)(xi_block + XI_BY(44, 88)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(48, 96)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(52, 104)))
#define l_18 (*(struct o_10014390_v669 *)(uintptr_t)(xi_block + XI_BY(56, 112)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(60, 120)))
#define l_10 (*(float *)(uintptr_t)(xi_block + XI_BY(64, 128)))
#define l_c (*(struct o_1003ba20_v338 *)(uintptr_t)(xi_block + XI_BY(68, 136)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d12;
    double d13;
    double d14;
    double d17;
    double d2;
    double d4;
    double d47;
    double d73;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    double loc_30_f;
    uintptr_t loc_34;
    uint32_t loc_38;
    uintptr_t loc_3c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    struct o_1003d220_v401 *t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uint32_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    struct o_1003d220_v401 *t74;
    uintptr_t t75;
    uintptr_t t76;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebx = l_34.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_1003d246;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebx = l_34.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_1003d24d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_30_f = l_30;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_1003d276;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1003d29c;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1003d2ab;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1003d2b0;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1003d2c7;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1003d2ca;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30_f = l_30;
            goto E_1003d2e3;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1003d2fe;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30_f = l_30;
            goto E_1003d32d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30_f = l_30;
            goto E_1003d350;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30_f = l_30;
            goto E_1003d35e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1003d389;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1003d39e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1003d3b1;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1003d3db;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1003d3f0;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1003d403;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1003d42d;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1003d442;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1003d464;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1003d47c;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1003d484;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30_f = l_30;
            goto E_1003d48d;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1003d493;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_30_f = l_30;
            goto E_1003d498;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1003d4b7;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            goto E_1003d4d3;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1003d4e9;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1003d506;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1003d547;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1003d578;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1003d592;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1003d595;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1003d5a5;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            goto E_1003d5ad;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1003d5b6;
        default:
            break;
    }
    l_34.f_0 = in_ebx;
    l_38.f_0 = in_esi;
    l_3c.f_0 = in_edi;
    t1 = g_1047bfa8;
    d2 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)self + XI_BY(0x78, 0xf0)))) - ((double)((struct o_1003d220_v238 *)g_1047bfa8)->f_eb0));
    *(float *)((unsigned char *)self + XI_BY(0x78, 0xf0)) = (float)((float)d2);
    if (!(d2 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)t1 & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)t1 & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_1003d246:;
        self->f_78 = 0;
    }
E_1003d24d:;
    t3 = self->f_74->f_71_1;
    *(uint32_t *)&l_30 = (uint32_t)t3;
    d4 = xi_fr(pnx_fcw, ((double)((int32_t)t3)) * ((double)g_10329e94));
    l_30 = (float)((float)((double)((float)d4)));
    if ((xi_fsw(d4, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d4, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        ecx = (uintptr_t)self->f_74;
        edx = t3;
        loc_34 = in_ebx;
        loc_38 = in_esi;
        loc_3c = in_edi;
    }
    else
    {
        edx = t3;
        loc_30_f = (double)((float)d4);
    E_1003d276:;
        *(uint32_t *)&l_40 = 0u;
        l_44.f_0 = 0u;
        t5 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
        t6 = g_1047cf7c;
        t7 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
        ((struct o_10027de0_v40 *)t6)->f_a90 = t5;
        l_48.f_0 = t7;
        (XI_AT(-76) YmGenerater_BuildAttachMatrix(0u, (struct o_1003be10_1 *)(&self->a_4[12]), t7, 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (struct o_1003be10_1 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        d8 = xi_fpop(pnx_st, pnx_top);
        edi = t7;
        x0 = d8;
    E_1003d29c:;
        eax = (uintptr_t)(&self->a_80[0]);
        ecx = edi;
        ebx = 4u;
    L_1003d2ab:;
    E_1003d2ab:;
        edx = 4u;
    L_1003d2b0:;
    E_1003d2b0:;
        d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_1003d220_v269 *)ecx)->f_0) - ((double)((struct o_1003d220_v269 *)eax)->f_0)) * ((double)l_30)) + ((double)((struct o_1003d220_v269 *)eax)->f_0));
        ((struct o_1003d220_v269 *)eax)->f_0 = (float)((float)d9);
        if (edx != 1u)
        {
            eax = (uintptr_t)(&((struct o_1003d220_v269 *)eax)->p_4);
            ecx = (uintptr_t)(&((struct o_1003d220_v269 *)ecx)->p_4);
            edx = (uint32_t)edx - 1u;
            goto L_1003d2b0;
        }
        eax = (uintptr_t)(&((struct o_1003d220_v269 *)eax)->p_4);
        ecx = (uintptr_t)(&((struct o_1003d220_v269 *)ecx)->p_4);
        edx = (uint32_t)edx - 1u;
    E_1003d2c7:;
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            goto L_1003d2ab;
        }
    E_1003d2ca:;
        t10 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
        t11 = g_1047cf7c;
        ((struct o_10027de0_v40 *)t11)->f_a90 = t10;
        ((struct o_10027de0_v40 *)t11)->a_a10[(int32_t)((uint32_t)t10)].f_0 = edi;
        eax = t11;
        ecx = t10;
        loc_34 = l_34.f_0;
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
    }
E_1003d2e3:;
    d12 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)self + XI_BY(0x78, 0xf0)))) / ((double)self->f_7c));
    *(uint32_t *)&l_40 = (uint32_t)ecx;
    d13 = xi_fr(pnx_fcw, ((double)g_1032961c) - d12);
    l_40 = (float)((float)((double)((float)d13)));
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-68) YmCameraTask_GetT(0u, (struct o_1003d160_1 *)self, cow_f2bits((double)((float)d13)), (*out_esi), in_fswx, (struct o_1003d160_1 *)(*out_esi), xi_as_f32(cow_f2bits((double)((float)d13))), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    d14 = xi_fpop(pnx_st, pnx_top);
    x0 = d14;
E_1003d2fe:;
    l_30 = (float)((float)((double)((float)x0)));
    t15 = self->f_74->f_70_4;
    if (((int32_t)((((uint8_t)t15) + (((uint32_t)t15 >> 0x13u) & 1u)) + (((uint32_t)t15 >> 0x14u) & 1u))) > 2)
    {
        loc_30_f = (double)((float)x0);
        goto L_1003d498;
    }
    ecx = (uintptr_t)self->f_74;
    loc_30_f = (double)((float)x0);
E_1003d32d:;
    t16 = ((struct o_1003d220_v301 *)ecx)->f_70;
    if (((((uint8_t)t16) + ((t16 >> 0x13u) & 1u)) + ((t16 >> 0x14u) & 1u)) != 2u)
    {
        eax = (uint8_t)t16;
        edx = (((uint8_t)t16) + ((t16 >> 0x13u) & 1u)) + ((t16 >> 0x14u) & 1u);
        goto L_1003d48d;
    }
    edx = (((uint8_t)t16) + ((t16 >> 0x13u) & 1u)) + ((t16 >> 0x14u) & 1u);
E_1003d350:;
    if (self->f_c4 == 0)
    {
        eax = self->f_c4;
        goto L_1003d48d;
    }
    eax = self->f_c4;
E_1003d35e:;
    d17 = xi_fr(pnx_fcw, ((double)g_1032961c) - loc_30_f);
    *(uint32_t *)&l_40 = (uint32_t)in_ebp;
    l_30 = (float)((float)((double)((float)d17)));
    l_44.f_0 = (uint32_t)cow_f2bits((double)((float)d17));
    l_48.f_0 = eax;
    l_4c = (uint32_t)((uint32_t)eax + 0x30u);
    t18 = g_1047cf7c + 0x910u;
    l_50.f_0 = t18;
    *out_eax = t18;
    *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t19 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t20 = XI_CALL_AT(-64, (uintptr_t)((struct o_100364e0_v203 *)t19)->a_0[0].f_54_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 4u, (uintptr_t)t18, (uintptr_t)((uint32_t)eax + 0x30u), (uintptr_t)eax, (uintptr_t)cow_f2bits((double)((float)d17)));
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
    edi = cow_f2bits((double)((float)d17));
E_1003d389:;
    t22 = g_1047cf7c + 0x910u;
    *(uint32_t *)&l_30 = (uint32_t)t22;
    *out_eax = eax;
    *out_ecx = t22;
    t23 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t24 = (*out_ecx);
    eax = t23;
    ecx = t24;
E_1003d39e:;
    t25 = *(uint32_t *)&l_30;
    l_44.f_0 = t25;
    l_48.f_0 = (uint32_t)((uint32_t)eax + 0x8cu);
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(eax + 140), (struct o_10026eb0_1 *)t25, &pnx_callee_eax, out_edx);
    ebp = eax;
E_1003d3b1:;
    ((struct o_1003d220_v339 *)ebp)->f_88 = (uint8_t)1u;
    l_44.f_0 = edi;
    t26 = (uint32_t)self->f_c4 + 0x10u;
    l_48.f_0 = t26;
    t27 = (uint32_t)self->f_c4 + 0x40u;
    l_4c = t27;
    t28 = g_1047cf7c + 0x910u;
    l_50.f_0 = t28;
    *out_eax = t28;
    *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t29 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t30 = XI_CALL_AT(-64, (uintptr_t)((struct o_100364e0_v203 *)t29)->a_0[0].f_54_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 4u, (uintptr_t)t28, (uintptr_t)t27, (uintptr_t)t26, (uintptr_t)edi);
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
E_1003d3db:;
    t32 = g_1047cf7c + 0x910u;
    *(uint32_t *)&l_30 = (uint32_t)t32;
    *out_eax = eax;
    *out_ecx = t32;
    t33 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t34 = (*out_ecx);
    eax = t33;
    ecx = t34;
E_1003d3f0:;
    t35 = *(uint32_t *)&l_30;
    l_44.f_0 = t35;
    l_48.f_0 = (uint32_t)((uint32_t)eax + 0x98u);
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(eax + 152), (struct o_10026eb0_1 *)t35, &pnx_callee_eax, out_edx);
    ebp = eax;
E_1003d403:;
    ((struct o_1003d220_v366 *)ebp)->f_89 = (uint8_t)1u;
    l_44.f_0 = edi;
    t36 = (uint32_t)self->f_c4 + 0x20u;
    l_48.f_0 = t36;
    t37 = (uint32_t)self->f_c4 + 0x50u;
    l_4c = t37;
    t38 = g_1047cf7c + 0x910u;
    l_50.f_0 = t38;
    *out_eax = t38;
    t39 = XI_CALL_AT(-64, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_54_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 4u, (uintptr_t)t38, (uintptr_t)t37, (uintptr_t)t36, (uintptr_t)edi);
    eax = t39;
E_1003d42d:;
    t40 = *(uint32_t *)&((struct o_10027de0_v40 *)g_1047cf7c)->f_910;
    *(uint32_t *)&l_30 = (uint32_t)t40;
    *out_eax = eax;
    t41 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    eax = t41;
E_1003d442:;
    t42 = *(uint32_t *)&l_30;
    ((struct o_1003d220_v382 *)eax)->f_8a = (uint8_t)1u;
    ((struct o_1003d220_v382 *)eax)->f_a4 = t42;
    t43 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_914;
    l_44.f_0 = t43;
    *out_eax = t43;
    *out_edx = g_1047cf7c;
    t44 = g_1047cf7c;
    {
        pnx_callee_eax = (*out_eax);
        t45 = (YmDB_SetProjection(t43, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
E_1003d464:;
    d47 = (double)(*(float *)((unsigned char *)self + XI_BY(0x78, 0xf0)));
    if (!(d47 <= ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d47, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        ebp = *(uint32_t *)&l_40;
        goto L_1003d5b6;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d47, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    ebp = *(uint32_t *)&l_40;
E_1003d47c:;
    *(uint32_t *)&l_40 = 1u;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t48 = self->f_0;
    t49 = XI_CALL_AT(-60, (uintptr_t)t48->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
E_1003d484:;
    *out_ebx = l_34.f_0;
    *out_esi = l_38.f_0;
    *out_edi = l_3c.f_0;
    *out_ebp = ebp;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1003d48d:;
E_1003d48d:;
    *(uint32_t *)&l_40 = (uint32_t)(uintptr_t)self;
    *out_ebx = 1u;
    *out_edx = edx;
    t51 = (XI_AT(-68) YmCamera_ExportCamera((struct o_1003c970_0 *)((struct o_1003d220_v409 *)ecx), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)self, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx, eax));
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
E_1003d493:;
L_1003d595:;
E_1003d595:;
    d73 = (double)(*(float *)((unsigned char *)self + XI_BY(0x78, 0xf0)));
    if (!(d73 <= ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d73, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        ebp = in_ebp;
        goto L_1003d5b6;
    }
E_1003d5a5:;
    *(uint32_t *)&l_40 = 1u;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = edx;
    t74 = self->f_0;
    t75 = XI_CALL_AT(-60, (uintptr_t)t74->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t76 = (*out_edx);
    eax = t75;
    edx = t76;
E_1003d5ad:;
    *out_ebx = l_34.f_0;
    *out_esi = l_38.f_0;
    *out_edi = l_3c.f_0;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1003d498:;
E_1003d498:;
    *(uint32_t *)&l_40 = (uint32_t)(uintptr_t)(&l_c);
    l_44.f_0 = (uintptr_t)(&l_18);
    l_48.f_0 = (uintptr_t)(&l_24);
    l_4c = (uint32_t)cow_f2bits(loc_30_f);
    ((XI_AT(-80) YmCameraTask_wraps_EvalCubicSegment_wrapper_f((struct o_10055a60_0 *)self->f_c0, (struct o_10054f80_0 *)(&l_c), cow_f2bits(loc_30_f), (struct o_10054f80_0 *)(&l_24), (struct o_10054f80_0 *)(&l_18), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
E_1003d4b7:;
    *(uint32_t *)&l_40 = (uint32_t)(uintptr_t)(&l_24);
    l_44.f_0 = (uintptr_t)(&self->a_80[0]);
    l_48.f_0 = (uintptr_t)(&l_24);
    XI_CALL_AT(-60, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_50_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(&l_24), (uintptr_t)(&self->a_80[0]), (uintptr_t)(&l_24));
E_1003d4d3:;
    *(uint32_t *)&l_40 = (uint32_t)(uintptr_t)(&l_18);
    l_44.f_0 = (uintptr_t)(&self->a_80[0]);
    l_48.f_0 = (uintptr_t)(&l_18);
    XI_CALL_AT(-60, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_50_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(&l_18), (uintptr_t)(&self->a_80[0]), (uintptr_t)(&l_18));
E_1003d4e9:;
    t53 = l_1c.f_0;
    l_28.f_0 = t53;
    t54 = l_20.f_0;
    l_2c.f_0 = t54;
    t55 = *(uint32_t *)&l_24.f_0;
    *(uint32_t *)&l_30 = (uint32_t)t55;
    *out_eax = t55;
    t56 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    eax = t56;
E_1003d506:;
    t57 = *(uint32_t *)&l_30;
    t58 = l_2c.f_0;
    ((struct o_1003d220_v443 *)eax)->f_8c = t57;
    t59 = l_28.f_0;
    ((struct o_1003d220_v443 *)eax)->f_90 = t58;
    ((struct o_1003d220_v443 *)eax)->f_94 = t59;
    ((struct o_1003d220_v443 *)eax)->f_88 = (uint8_t)1u;
    t60 = *(uint32_t *)&l_10;
    *(uint32_t *)&l_30 = (uint32_t)t60;
    t61 = l_14.f_0;
    l_2c.f_0 = t61;
    t62 = l_18.f_0;
    l_28.f_0 = t62;
    *out_eax = t61;
    t63 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    eax = t63;
E_1003d547:;
    t64 = l_28.f_0;
    t65 = l_2c.f_0;
    ((struct o_1003d220_v457 *)eax)->f_98 = t64;
    t66 = *(uint32_t *)&l_30;
    ((struct o_1003d220_v457 *)eax)->f_9c = t65;
    ((struct o_1003d220_v457 *)eax)->f_a0 = t66;
    ((struct o_1003d220_v457 *)eax)->f_89 = (uint8_t)1u;
    t67 = *(&l_c.a_4[0]);
    l_28.f_0 = t67;
    *out_eax = t67;
    t68 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    eax = t68;
E_1003d578:;
    t69 = l_28.f_0;
    ((struct o_1003d220_v382 *)eax)->f_8a = (uint8_t)1u;
    ((struct o_1003d220_v382 *)eax)->f_a4 = t69;
    t70 = *(uint32_t *)&l_c.f_0;
    *(uint32_t *)&l_40 = (uint32_t)t70;
    *out_eax = (uintptr_t)((struct o_1003d220_v382 *)eax);
    *out_edx = t70;
    {
        pnx_callee_eax = (*out_eax);
        t71 = (YmDB_SetProjection(t70, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t72 = (*out_edx);
    eax = t71;
    edx = t72;
E_1003d592:;
    goto L_1003d595;
L_1003d5b6:;
E_1003d5b6:;
    *out_ebx = l_34.f_0;
    *out_esi = l_38.f_0;
    *out_edi = l_3c.f_0;
    *out_ebp = ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraTask_OnMove(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a12) YmCameraTask_OnMove(((a0) == 0x1003d246u ? 1u : (a0) == 0x1003d24du ? 2u : (a0) == 0x1003d276u ? 3u : (a0) == 0x1003d29cu ? 4u : (a0) == 0x1003d2abu ? 5u : (a0) == 0x1003d2b0u ? 6u : (a0) == 0x1003d2c7u ? 7u : (a0) == 0x1003d2cau ? 8u : (a0) == 0x1003d2e3u ? 9u : (a0) == 0x1003d2feu ? 10u : (a0) == 0x1003d32du ? 11u : (a0) == 0x1003d350u ? 12u : (a0) == 0x1003d35eu ? 13u : (a0) == 0x1003d389u ? 14u : (a0) == 0x1003d39eu ? 15u : (a0) == 0x1003d3b1u ? 16u : (a0) == 0x1003d3dbu ? 17u : (a0) == 0x1003d3f0u ? 18u : (a0) == 0x1003d403u ? 19u : (a0) == 0x1003d42du ? 20u : (a0) == 0x1003d442u ? 21u : (a0) == 0x1003d464u ? 22u : (a0) == 0x1003d47cu ? 23u : (a0) == 0x1003d484u ? 24u : (a0) == 0x1003d48du ? 25u : (a0) == 0x1003d493u ? 26u : (a0) == 0x1003d498u ? 27u : (a0) == 0x1003d4b7u ? 28u : (a0) == 0x1003d4d3u ? 29u : (a0) == 0x1003d4e9u ? 30u : (a0) == 0x1003d506u ? 31u : (a0) == 0x1003d547u ? 32u : (a0) == 0x1003d578u ? 33u : (a0) == 0x1003d592u ? 34u : (a0) == 0x1003d595u ? 35u : (a0) == 0x1003d5a5u ? 36u : (a0) == 0x1003d5adu ? 37u : (a0) == 0x1003d5b6u ? 38u : 0u), (struct o_1003d220_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (struct o_1003d220_1 *)(uintptr_t)(a11), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
