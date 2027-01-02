/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cd040 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CXiSkeletonActor_ComputeCameraFade_100cd040.h"
#include "CXiControlActor_GetSpeed_100aaef0.h"
#include "CXiSkeletonActor_ComputeCameraFade_inner_step_10087890.h"
#include "CXiSkeletonActor_ComputeCameraFade_test_member_helper_10087ad0.h"
#include "Entity_GetIndexedPtr_10097a40.h"
#include "KzObject_fn_10027340_10027340.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActor_XiActor_clear_flag_10085ab0.h"
#include "XiActor_XiActor_set_flag_10085ac0.h"
#include "XiActor_fn_10085ad0_10085ad0.h"
#include "XiActor_fn_10085b10_10085b10.h"
#include "XiAtelBuff_fn_100956c0_100956c0.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "vec3_sub_10027120.h"

uintptr_t CXiSkeletonActor_ComputeCameraFade(uint32_t pnx_entry, struct o_100cd040_1 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebx, struct o_100cd040_1 *machine_edi, struct o_100cd040_9 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10003890_v392 **)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10035170_1 *)(uintptr_t)(xi_my + (-48)))
#define l_20 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_100d4b90_v1 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10003890_v392 *l_4c;
    struct o_10005a40_v6146 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6653 l_3c;
    struct o_10005a40_v6653 l_38;
    struct o_10005a40_v6653 l_34;
    struct o_10035170_1 l_30;
    struct o_10003890_v392 l_20;
    struct o_100d4b90_v1 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d4;
    double d51;
    double d52;
    double d67;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_1c;
    double loc_30_f;
    uint32_t loc_34;
    double loc_38_f;
    uint32_t loc_3c;
    uintptr_t loc_48;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_100cd040_v494 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_100cd040_t32 *t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_100cd040_7 *t38;
    uintptr_t t39;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    struct o_10014390_v530 *t43;
    struct o_10003640_1 *t44;
    uintptr_t t45;
    uintptr_t t46;
    struct o_10003640_1 *t47;
    uintptr_t t48;
    uintptr_t t49;
    struct o_100cd040_9 *t5;
    uintptr_t t50;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    struct o_100cd040_v630 *t56;
    uintptr_t t57;
    uintptr_t t58;
    struct o_10001520_v178 *t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_100cd04c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cd081;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_38_f = l_38.f_0;
            goto E_100cd09a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_38_f = l_38.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            goto E_100cd0a4;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_38_f = l_38.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            goto E_100cd0ba;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd0cb;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd0d0;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd0e3;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd0f7;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd0ff;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd10d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_1c = *((uint32_t *)&l_20.f_4);
            goto E_100cd115;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_38_f = l_38.f_0;
            loc_1c = *((uint32_t *)&l_20.f_4);
            goto E_100cd12e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            loc_38_f = l_38.f_0;
            loc_1c = *((uint32_t *)&l_20.f_4);
            goto E_100cd141;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_38_f = l_38.f_0;
            loc_1c = *((uint32_t *)&l_20.f_4);
            goto E_100cd14b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_38_f = l_38.f_0;
            loc_1c = *((uint32_t *)&l_20.f_4);
            goto E_100cd15a;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_38_f = l_38.f_0;
            loc_1c = *((uint32_t *)&l_20.f_4);
            goto E_100cd164;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_38_f = l_38.f_0;
            loc_1c = *((uint32_t *)&l_20.f_4);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cd179;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_38_f = l_38.f_0;
            loc_1c = *((uint32_t *)&l_20.f_4);
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cd181;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_38_f = l_38.f_0;
            loc_1c = *((uint32_t *)&l_20.f_4);
            goto E_100cd197;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd1a1;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd1a5;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_3c = *(uint32_t *)&l_3c.f_0;
            goto E_100cd1ad;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_ebx = l_48.f_0;
            loc_3c = *(uint32_t *)&l_3c.f_0;
            *out_ebx = l_48.f_0;
            goto E_100cd1bc;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_ebx = l_48.f_0;
            loc_3c = *(uint32_t *)&l_3c.f_0;
            *out_ebx = l_48.f_0;
            goto E_100cd1c4;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_ebx = l_48.f_0;
            loc_3c = *(uint32_t *)&l_3c.f_0;
            *out_ebx = l_48.f_0;
            goto E_100cd1cc;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd1d6;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd1da;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd1e1;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd1e6;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd1ea;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = *(uint32_t *)&l_3c.f_0;
            goto E_100cd1f2;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = *(uint32_t *)&l_3c.f_0;
            goto E_100cd1fa;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = *(uint32_t *)&l_3c.f_0;
            goto E_100cd206;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd20b;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd215;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd21d;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd229;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd231;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd23f;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd24b;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd253;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd25e;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd269;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd27d;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_30_f = l_30.f_0;
            goto E_100cd29b;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_30_f = l_30.f_0;
            goto E_100cd2ac;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_30_f = l_30.f_0;
            goto E_100cd2b6;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_30_f = l_30.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cd2cb;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_30_f = l_30.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cd2d3;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_48 = l_48.f_0;
            loc_30_f = l_30.f_0;
            goto E_100cd2e7;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_48 = l_48.f_0;
            loc_30_f = l_30.f_0;
            goto E_100cd2f5;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_48 = l_48.f_0;
            loc_3c = *(uint32_t *)&l_3c.f_0;
            loc_30_f = l_30.f_0;
            goto E_100cd2fd;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd309;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd30d;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd315;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd321;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd326;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd32a;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd32e;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd339;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd346;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd34d;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd351;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd35f;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd370;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd374;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd379;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd37e;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd384;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd38d;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd391;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_100cd39a;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cd3ae;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100cd3b6;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd3bc;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd3c3;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cd3c7;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_100cd3ce;
        default:
            break;
    }
    l_40.f_0 = in_esi;
    l_44.f_0 = in_edi;
    *out_eax = self->f_0;
    *out_edx = in_edx;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-68, (uintptr_t)((struct o_100cd040_v462 *)t1)->a_0[0].f_44, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_100cd04c:;
    *(uint32_t *)&l_30.f_0 = (uint32_t)eax;
    ((struct o_100013c0_t3 *)&l_30.f_4)->f_0 = 0u;
    l_48.f_0 = (uintptr_t)self;
    *(uint32_t *)&l_34.f_0 = 0x3f000000u;
    d4 = xi_fr(pnx_fcw, ((double)((int64_t)cow_i64((uint32_t)eax, 0u))) * ((double)g_1032a778));
    *(uint32_t *)&l_30.f_0 = 0x3e4ccccdu;
    l_3c.f_0 = (float)((float)((double)((float)d4)));
    *out_eax = eax;
    t5 = self->f_70;
    t6 = (XI_AT(-76) CXiControlActor_GetSpeed((struct o_100a79a0_v195 *)self, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax));
    d7 = xi_fpop(pnx_st, pnx_top);
    eax = t6;
    esi = (uintptr_t)t5;
    x0 = d7;
E_100cd081:;
    d8 = xi_fr(pnx_fcw, x0 * ((double)g_1032a404));
    l_38.f_0 = (float)((float)((double)((float)d8)));
    if ((xi_fsw(d8, (double)g_10329a08, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        loc_34 = 0x3f000000u;
    }
    else
    {
        loc_38_f = (double)((float)d8);
    E_100cd09a:;
        if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x85c, 0x10ac))) == 0)
        {
            loc_34 = 0x3f000000u;
        }
        else
        {
        E_100cd0a4:;
            d9 = xi_fr(pnx_fcw, loc_38_f - ((double)g_1032df40));
            *(uint32_t *)&l_34.f_0 = (uint32_t)cow_f2bits(loc_38_f);
            l_30.f_0 = (float)((float)((double)((float)d9)));
            loc_34 = cow_f2bits(loc_38_f);
        }
    }
E_100cd0ba:;
    l_48.f_0 = (uintptr_t)(&l_10);
    l_4c = (struct o_10003890_v392 *)(intptr_t)0xcu;
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = self->f_0;
    t10 = self->f_0;
    t11 = XI_CALL_AT(-68, (uintptr_t)((struct o_100cd040_v462 *)t10)->f_1c4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)0xcu, (uintptr_t)(&l_10));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_100cd0cb:;
    *out_eax = eax;
    t14 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    eax = t14;
E_100cd0d0:;
    l_48.f_0 = (uint32_t)((uint32_t)eax + 0x44u);
    l_4c = (struct o_10003890_v392 *)(&l_10);
    l_50.f_0 = (uintptr_t)(&l_20);
    {
        pnx_callee_eax = (*out_eax);
        (vec3_sub(&l_20, (struct o_10003890_v392 *)(&l_10), (struct o_10003890_v392 *)(eax + 68), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
E_100cd0e3:;
    l_54.f_0 = (uintptr_t)(&l_20);
    l_58.f_0 = (uintptr_t)(&l_20);
    l_5c.f_0 = (uintptr_t)(&l_20);
    *out_eax = (uintptr_t)(&l_20);
    *out_ecx = (uintptr_t)(&l_20);
    *out_edx = (uintptr_t)(&l_20);
    t15 = KzObject_fn_10027340(&l_20, &l_20, &l_20);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_100cd0f7:;
    *out_eax = eax;
    *out_edx = edx;
    t18 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_100cd040_v494 *)pnx_callee_eax));
    t19 = (*out_edx);
    eax = (uintptr_t)t18;
    edx = t19;
E_100cd0ff:;
    d20 = (double)((struct o_10005a40_v6653 *)&l_10.f_4)->f_0;
    d21 = (double)((struct o_10014390_v724 *)eax)->f_48;
    if (!(d20 < d21))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d20, d21, (*pnx_top), 0u, (uint32_t)in_fswx));
        loc_1c = *((uint32_t *)&l_20.f_4);
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d20, d21, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100cd10d:;
        *((uint32_t *)&l_20.f_4) = 0u;
        loc_1c = 0u;
    }
E_100cd115:;
    d22 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_20.f_8)->f_0) + ((double)l_20.f_0))));
    l_38.f_0 = (float)((float)((double)((float)d22)));
    d23 = (double)l_34.f_0;
    if (!(d22 < d23))
    {
        goto L_100cd197;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d22, d23, (*pnx_top), 0u, (uint32_t)in_fswx));
    loc_38_f = (double)((float)d22);
E_100cd12e:;
    d24 = xi_fr(pnx_fcw, sqrt(cow_bits2f(loc_1c)));
    d25 = (double)l_34.f_0;
    if ((xi_fsw(d24, d25, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d24, d25, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        goto L_100cd14b;
    }
E_100cd141:;
    *out_ebx = in_ebx;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    xi_fpush(pnx_st, pnx_top, (double)l_3c.f_0);
    return (*out_eax);
L_100cd14b:;
E_100cd14b:;
    d26 = (double)l_30.f_0;
    if (!(loc_38_f < d26))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_38_f, d26, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100cd164:;
        if (!(loc_38_f < ((double)g_103295d8)))
        {
            x0 = loc_38_f;
        }
        else
        {
            x0 = loc_38_f;
        E_100cd179:;
            x0 = (double)g_103295d8;
        }
    E_100cd181:;
        d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 - ((double)l_30.f_0)) / xi_fr(pnx_fcw, ((double)l_34.f_0) - ((double)l_30.f_0))) * ((double)l_3c.f_0));
        l_3c.f_0 = (float)((float)((double)((float)d27)));
    }
    else
    {
    E_100cd15a:;
        *(uint32_t *)&l_3c.f_0 = 0u;
    }
L_100cd197:;
E_100cd197:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t28 = self->f_0;
    t29 = XI_CALL_AT(-68, (uintptr_t)((struct o_100cd040_v462 *)t28)->f_260, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_100cd1a1:;
    if (((uint8_t)eax) == 0u)
    {
        loc_3c = *(uint32_t *)&l_3c.f_0;
    }
    else
    {
    E_100cd1a5:;
        *(uint32_t *)&l_3c.f_0 = 0u;
        loc_3c = 0u;
    }
E_100cd1ad:;
    l_48.f_0 = in_ebx;
    if (((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1;
        loc_48 = in_ebx;
        goto L_100cd1f2;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1;
E_100cd1bc:;
    if (esi == 0)
    {
        loc_48 = in_ebx;
        goto L_100cd2fd;
    }
E_100cd1c4:;
    if (((uint32_t)((struct o_100cd040_v526 *)esi)->f_1d0 & 0xffffff1fu) == 0u)
    {
        loc_48 = in_ebx;
    }
    else
    {
    E_100cd1cc:;
        *out_eax = eax;
        *out_edx = edx;
        t32 = ((struct o_100cd040_t32 *)(XI_AT(-76) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)));
        t33 = (*out_ecx);
        t34 = (*out_edx);
        eax = (uintptr_t)t32;
        ecx = t33;
        edx = t34;
    E_100cd1d6:;
        if (eax == 0)
        {
            loc_3c = *(uint32_t *)&l_3c.f_0;
            loc_48 = l_48.f_0;
        }
        else
        {
        E_100cd1da:;
            if (((struct o_100cd040_v539 *)eax)->f_70 == 0)
            {
                ecx = (uintptr_t)((struct o_100cd040_v539 *)eax)->f_70;
                loc_3c = *(uint32_t *)&l_3c.f_0;
                loc_48 = l_48.f_0;
            }
            else
            {
                ecx = (uintptr_t)((struct o_100cd040_v539 *)eax)->f_70;
            E_100cd1e1:;
                *out_edx = edx;
                t35 = (uintptr_t)Entity_GetIndexedPtr((struct o_10097a40_0 *)((struct o_10084aa0_1 *)ecx));
                t36 = (*out_ecx);
                t37 = (*out_edx);
                eax = t35;
                ecx = t36;
                edx = t37;
            E_100cd1e6:;
                if (esi != eax)
                {
                    loc_3c = *(uint32_t *)&l_3c.f_0;
                    loc_48 = l_48.f_0;
                }
                else
                {
                E_100cd1ea:;
                    *(uint32_t *)&l_3c.f_0 = 0u;
                    loc_3c = 0u;
                    loc_48 = l_48.f_0;
                }
            }
        }
    }
L_100cd1f2:;
E_100cd1f2:;
    if (esi != 0)
    {
    E_100cd1fa:;
        if (((uint32_t)((struct o_100cd040_v526 *)esi)->f_1d0 & 0xffffff1fu) != 0u)
        {
        E_100cd206:;
            *out_ecx = ecx;
            *out_edx = edx;
            t38 = ((struct o_100cd040_7 *)menu_fulllog_fn_101cc4f0());
            t39 = (*out_ecx);
            t40 = (*out_edx);
            eax = (uintptr_t)t38;
            ecx = t39;
            edx = t40;
        E_100cd20b:;
            if (((struct o_100cd040_7 *)eax) == 0)
            {
                loc_48 = l_48.f_0;
            }
            else
            {
                ebx = (uintptr_t)((struct o_100cd040_7 *)eax);
            E_100cd215:;
                if (ebx == esi)
                {
                    loc_48 = l_48.f_0;
                }
                else
                {
                E_100cd21d:;
                    l_4c = (struct o_10003890_v392 *)(intptr_t)0xffu;
                    *out_eax = eax;
                    {
                        pnx_callee_eax = (*out_eax);
                        t41 = (XiAtelBuff_fn_100956c0((struct o_100845f0_v0 *)ebx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                    }
                    t42 = (uint32_t)(*out_ecx);
                    eax = t41;
                    ecx = t42;
                E_100cd229:;
                    if (((uint8_t)eax) == 0u)
                    {
                        loc_48 = l_48.f_0;
                    }
                    else
                    {
                    E_100cd231:;
                        if (((struct o_100cd040_v572 *)ebx)->f_a0 == 0)
                        {
                            ecx = (uintptr_t)((struct o_100cd040_v572 *)ebx)->f_a0;
                            loc_48 = l_48.f_0;
                        }
                        else
                        {
                            ecx = (uintptr_t)((struct o_100cd040_v572 *)ebx)->f_a0;
                        E_100cd23f:;
                            if (((struct o_100cd040_v575 *)ebx)->f_a4 == (uintptr_t)self)
                            {
                                loc_48 = l_48.f_0;
                            }
                            else
                            {
                            E_100cd24b:;
                                *out_eax = eax;
                                *out_edx = (uintptr_t)(*((struct o_10014390_v530 **)ecx));
                                t43 = *((struct o_10014390_v530 **)ecx);
                                t44 = (struct o_10003640_1 *)XI_CALL_AT(-72, (uintptr_t)(*(uint32_t *)((unsigned char *)t43 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)ecx), (uintptr_t)0u, 0u);
                                t45 = (*out_edx);
                                eax = (uintptr_t)t44;
                                edx = t45;
                            E_100cd253:;
                                l_4c = (struct o_10003890_v392 *)((struct o_10003640_1 *)eax);
                                *out_eax = self->f_0;
                                *out_edx = edx;
                                t46 = self->f_0;
                                t47 = (struct o_10003640_1 *)XI_CALL_AT(-72, (uintptr_t)((struct o_100cd040_v462 *)t46)->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10003640_1 *)eax));
                                t48 = (*out_edx);
                                eax = (uintptr_t)t47;
                                edx = t48;
                            E_100cd25e:;
                                l_50.f_0 = (uintptr_t)((struct o_10003890_v392 *)eax);
                                l_54.f_0 = (uintptr_t)(&l_30);
                                {
                                    pnx_callee_eax = (*out_eax);
                                    (vec3_sub((struct o_10003890_v392 *)(&l_30), ((struct o_10003890_v392 *)eax), l_4c, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
                                }
                            E_100cd269:;
                                l_58.f_0 = (uintptr_t)(&l_30);
                                l_5c.f_0 = (uintptr_t)(&l_30);
                                l_60.f_0 = (uintptr_t)(&l_30);
                                *out_eax = (uintptr_t)(&l_30);
                                *out_ecx = (uintptr_t)(&l_30);
                                t49 = KzObject_fn_10027340((struct o_10003890_v392 *)(&l_30), (struct o_10003890_v392 *)(&l_30), (struct o_10003890_v392 *)(&l_30));
                                t50 = (*out_ecx);
                                eax = t49;
                                ecx = t50;
                            E_100cd27d:;
                                d51 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_30.f_8)->f_0) + ((double)l_30.f_0))));
                                l_30.f_0 = (float)((float)((double)((float)d51)));
                                if (!(d51 < ((double)g_10329ea0)))
                                {
                                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d51, (double)g_10329ea0, (*pnx_top), 0u, (uint32_t)in_fswx));
                                    loc_48 = l_48.f_0;
                                }
                                else
                                {
                                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d51, (double)g_10329ea0, (*pnx_top), 0u, (uint32_t)in_fswx));
                                    loc_30_f = (double)((float)d51);
                                E_100cd29b:;
                                    if (!(loc_30_f < ((double)g_1032961c)))
                                    {
                                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_30_f, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
                                    E_100cd2b6:;
                                        if (!(loc_30_f < ((double)g_103295d8)))
                                        {
                                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_30_f, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
                                            x0 = loc_30_f;
                                        }
                                        else
                                        {
                                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_30_f, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
                                            x0 = loc_30_f;
                                        E_100cd2cb:;
                                            x0 = (double)g_103295d8;
                                        }
                                    E_100cd2d3:;
                                        d52 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 - ((double)g_1032961c)) * ((double)g_1032b6d4)) * ((double)l_3c.f_0));
                                        l_3c.f_0 = (float)((float)((double)((float)d52)));
                                        loc_48 = l_48.f_0;
                                    }
                                    else
                                    {
                                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_30_f, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
                                    E_100cd2ac:;
                                        *(uint32_t *)&l_3c.f_0 = 0u;
                                        loc_48 = l_48.f_0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    E_100cd2e7:;
        if (!(((uint32_t)((struct o_10083360_v2 *)esi)->f_130 >> 0x12u) & 1u))
        {
            edx = (uint32_t)((struct o_10083360_v2 *)esi)->f_130 >> 0x12u;
            loc_3c = *(uint32_t *)&l_3c.f_0;
        }
        else
        {
            edx = (uint32_t)((struct o_10083360_v2 *)esi)->f_130 >> 0x12u;
        E_100cd2f5:;
            *(uint32_t *)&l_3c.f_0 = 0x3f000000u;
            loc_3c = 0x3f000000u;
        }
    }
L_100cd2fd:;
E_100cd2fd:;
    self->f_b2_1 = (uint8_t)(self->f_b2_1 & 0xdfu);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t53 = (CXiSkeletonActor_ComputeCameraFade_inner_step((*out_ecx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t54 = (*out_ecx);
    t55 = (*out_edx);
    eax = t53;
    ecx = t54;
    edx = t55;
E_100cd309:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100cd34d;
    }
E_100cd30d:;
    if (esi == 0)
    {
        goto L_100cd39a;
    }
E_100cd315:;
    if (((uint32_t)((struct o_100cd040_v526 *)esi)->f_1d0 & 0xffffff1fu) != 0u)
    {
    E_100cd321:;
        *out_ecx = ecx;
        t56 = ((struct o_100cd040_v630 *)menu_fulllog_fn_101cc4f0());
        t57 = (*out_ecx);
        eax = (uintptr_t)t56;
        ecx = t57;
    E_100cd326:;
        if (eax != 0)
        {
        E_100cd32a:;
            if (eax != esi)
            {
            E_100cd32e:;
                if ((((struct o_100cd040_v635 *)eax)->f_13f & 0xfu) == 0u)
                {
                    eax = ((struct o_100cd040_v635 *)eax)->f_13f & 0xfu;
                }
                else
                {
                    eax = ((struct o_100cd040_v635 *)eax)->f_13f & 0xfu;
                E_100cd339:;
                    if (eax == ((struct o_100cd040_v639 *)esi)->f_13f_1 & 0xfu)
                    {
                        ecx = ((struct o_100cd040_v639 *)esi)->f_13f_1 & 0xfu;
                    }
                    else
                    {
                        ecx = ((struct o_100cd040_v639 *)esi)->f_13f_1 & 0xfu;
                    E_100cd346:;
                        self->f_b2_1 = (uint8_t)(self->f_b2_1 | 0x20u);
                    }
                }
            }
        }
    }
L_100cd34d:;
E_100cd34d:;
    if (esi != 0)
    {
    E_100cd351:;
        if (((uint32_t)((struct o_10083260_v3 *)esi)->f_13c >> 0x17u) & 1u)
        {
            edx = (uint32_t)((struct o_10083260_v3 *)esi)->f_13c >> 0x17u;
        E_100cd35f:;
            *out_edx = edx;
            t58 = ((struct o_100cd040_v646 *)esi)->f_128;
            t59 = CXiSkeletonActor_ComputeCameraFade_test_member_helper(eax);
            t60 = (*out_edx);
            eax = (uintptr_t)t59;
            edx = t60;
            ebx = ((uint32_t)t58 >> 0x1du) & 1u;
        E_100cd370:;
            if (eax == 0)
            {
                goto L_100cd384;
            }
        E_100cd374:;
            ecx = 0u;
            esi = ((struct o_100cd040_v653 *)esi)->f_78;
        L_100cd379:;
        E_100cd379:;
            if (esi == ((uint32_t *)eax)[(int32_t)((uint32_t)ecx)])
            {
                goto L_100cd3bc;
            }
        E_100cd37e:;
            if (((int32_t)((uint32_t)ecx + 1u)) < 32)
            {
                ecx = (uint32_t)ecx + 1u;
                goto L_100cd379;
            }
        L_100cd384:;
        E_100cd384:;
            l_4c = 0;
            *out_eax = eax;
            *out_edx = edx;
            t64 = XiActor_XiActor_set_flag((struct o_10085a80_0 *)self, (*out_eax));
            t65 = (*out_edx);
            eax = t64;
            edx = t65;
        E_100cd38d:;
            if (((uint8_t)ebx) != 0u)
            {
            E_100cd391:;
                l_4c = 0;
                t66 = ((XI_AT(-80) XiActor_fn_10085b10((struct o_10085b10_0 *)self, 0u, eax, edx, &pnx_callee_eax, out_edx)), pnx_callee_eax);
                eax = t66;
            }
        }
    }
L_100cd39a:;
E_100cd39a:;
    d67 = (double)l_3c.f_0;
    if ((xi_fsw(d67, (double)g_1032961c, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        ebx = l_48.f_0;
        x0 = d67;
    }
    else
    {
        ebx = l_48.f_0;
        x0 = d67;
    E_100cd3ae:;
        x0 = (double)g_1032961c;
    }
E_100cd3b6:;
    *out_ebx = ebx;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    xi_fpush(pnx_st, pnx_top, x0);
    return (*out_eax);
L_100cd3bc:;
E_100cd3bc:;
    *out_eax = eax;
    *out_edx = edx;
    t61 = XiActor_XiActor_clear_flag((struct o_10085a80_0 *)self, (*out_eax));
    t62 = (*out_edx);
    eax = t61;
    edx = t62;
E_100cd3c3:;
    if (((uint8_t)ebx) != 0u)
    {
    E_100cd3c7:;
        {
            pnx_callee_eax = eax;
            *out_edx = edx;
            t63 = ((XI_AT(-76) XiActor_fn_10085ad0((struct o_10085ad0_0 *)self, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_fswx, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        eax = t63;
    E_100cd3ce:;
    }
    goto L_100cd39a;
    return 0u;
}

#undef l_10
#undef l_20
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_ComputeCameraFade(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a10) CXiSkeletonActor_ComputeCameraFade(((a0) == 0x100cd04cu ? 1u : (a0) == 0x100cd081u ? 2u : (a0) == 0x100cd09au ? 3u : (a0) == 0x100cd0a4u ? 4u : (a0) == 0x100cd0bau ? 5u : (a0) == 0x100cd0cbu ? 6u : (a0) == 0x100cd0d0u ? 7u : (a0) == 0x100cd0e3u ? 8u : (a0) == 0x100cd0f7u ? 9u : (a0) == 0x100cd0ffu ? 10u : (a0) == 0x100cd10du ? 11u : (a0) == 0x100cd115u ? 12u : (a0) == 0x100cd12eu ? 13u : (a0) == 0x100cd141u ? 14u : (a0) == 0x100cd14bu ? 15u : (a0) == 0x100cd15au ? 16u : (a0) == 0x100cd164u ? 17u : (a0) == 0x100cd179u ? 18u : (a0) == 0x100cd181u ? 19u : (a0) == 0x100cd197u ? 20u : (a0) == 0x100cd1a1u ? 21u : (a0) == 0x100cd1a5u ? 22u : (a0) == 0x100cd1adu ? 23u : (a0) == 0x100cd1bcu ? 24u : (a0) == 0x100cd1c4u ? 25u : (a0) == 0x100cd1ccu ? 26u : (a0) == 0x100cd1d6u ? 27u : (a0) == 0x100cd1dau ? 28u : (a0) == 0x100cd1e1u ? 29u : (a0) == 0x100cd1e6u ? 30u : (a0) == 0x100cd1eau ? 31u : (a0) == 0x100cd1f2u ? 32u : (a0) == 0x100cd1fau ? 33u : (a0) == 0x100cd206u ? 34u : (a0) == 0x100cd20bu ? 35u : (a0) == 0x100cd215u ? 36u : (a0) == 0x100cd21du ? 37u : (a0) == 0x100cd229u ? 38u : (a0) == 0x100cd231u ? 39u : (a0) == 0x100cd23fu ? 40u : (a0) == 0x100cd24bu ? 41u : (a0) == 0x100cd253u ? 42u : (a0) == 0x100cd25eu ? 43u : (a0) == 0x100cd269u ? 44u : (a0) == 0x100cd27du ? 45u : (a0) == 0x100cd29bu ? 46u : (a0) == 0x100cd2acu ? 47u : (a0) == 0x100cd2b6u ? 48u : (a0) == 0x100cd2cbu ? 49u : (a0) == 0x100cd2d3u ? 50u : (a0) == 0x100cd2e7u ? 51u : (a0) == 0x100cd2f5u ? 52u : (a0) == 0x100cd2fdu ? 53u : (a0) == 0x100cd309u ? 54u : (a0) == 0x100cd30du ? 55u : (a0) == 0x100cd315u ? 56u : (a0) == 0x100cd321u ? 57u : (a0) == 0x100cd326u ? 58u : (a0) == 0x100cd32au ? 59u : (a0) == 0x100cd32eu ? 60u : (a0) == 0x100cd339u ? 61u : (a0) == 0x100cd346u ? 62u : (a0) == 0x100cd34du ? 63u : (a0) == 0x100cd351u ? 64u : (a0) == 0x100cd35fu ? 65u : (a0) == 0x100cd370u ? 66u : (a0) == 0x100cd374u ? 67u : (a0) == 0x100cd379u ? 68u : (a0) == 0x100cd37eu ? 69u : (a0) == 0x100cd384u ? 70u : (a0) == 0x100cd38du ? 71u : (a0) == 0x100cd391u ? 72u : (a0) == 0x100cd39au ? 73u : (a0) == 0x100cd3aeu ? 74u : (a0) == 0x100cd3b6u ? 75u : (a0) == 0x100cd3bcu ? 76u : (a0) == 0x100cd3c3u ? 77u : (a0) == 0x100cd3c7u ? 78u : (a0) == 0x100cd3ceu ? 79u : 0u), (struct o_100cd040_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_100cd040_1 *)(uintptr_t)(a8), (struct o_100cd040_9 *)(uintptr_t)(a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
