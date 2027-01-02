/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10024020 */
#define XI_TYPED
#include "SkinVerticesFinish_Commit_step_vec3_sub_10024020.h"
#include "KzCloth_GetIntersectionCollision_10024410.h"
#include "MathVector_Length3_10027600.h"
#include "SkinVerticesFinish_Commit_step_vec3_sub_step_vec3_sub_100243c0.h"
#include "SkinVerticesFinish_Commit_step_vec3_sub_step_vec3_sub_a_10024330.h"
#include "SkinVerticesFinish_Commit_step_vec3_sub_step_vec3_sub_b_10024220.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_sub_10027120.h"

void SkinVerticesFinish_Commit_step_vec3_sub(uint32_t pnx_entry, uintptr_t *self, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *machine_ebp, struct o_10003640_1 *machine_ebx, struct o_10003640_1 *machine_edi, struct o_10003640_1 *machine_esi, uintptr_t arg_0x8, uintptr_t arg_0x10, struct o_10003640_1 *arg_0x14, struct o_10024020_16 *arg_0x18, uintptr_t *arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(uint32_t *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10003640_1 **)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10003640_1 **)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10003640_1 **)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-48)))
#define l_24 (*(struct o_10003640_1 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(struct o_10003640_1 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_10003640_1 *)(uintptr_t)(xi_my + (-12)))
#define arg_at_10 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (16)))
#else
    uint32_t l_64;
    struct o_10003640_1 *l_60;
    struct o_10003640_1 *l_5c;
    struct o_10003640_1 *l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6146 l_3c;
    uintptr_t l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10003890_v392 l_30;
    struct o_10003640_1 l_24;
    struct o_10003640_1 l_18;
    struct o_10003640_1 l_c;
    struct o_10001520_v178 arg_at_10;
    arg_at_10.f_0_4 = (uint32_t)arg_0x10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d19;
    double d29;
    double d32;
    double d33;
    double d34;
    double d35;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_3c;
    uintptr_t loc_54;
    uintptr_t loc_58;
    uintptr_t loc_5c;
    uintptr_t loc_60;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    struct o_10024020_16 *t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_10003640_1 *t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_10003640_1 *t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_10003640_1 *t4;
    struct o_10003640_1 *t5;
    struct o_10003640_1 *t6;
    uintptr_t t7;
    struct o_10024020_16 *t8;
    struct o_10003640_1 *t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_1002403f;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_10024076;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_60 = (uintptr_t)l_60;
            loc_5c = (uintptr_t)l_5c;
            loc_58 = (uintptr_t)l_58;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebp = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            *out_ebp = l_44.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_100240b0;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100240bb;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_60 = (uintptr_t)l_60;
            loc_5c = (uintptr_t)l_5c;
            goto E_100240dd;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_54 = l_54.f_0;
            goto E_100240f8;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_54 = l_54.f_0;
            goto E_10024100;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_54 = l_54.f_0;
            goto E_10024110;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1002411a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10024128;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_60 = (uintptr_t)l_60;
            loc_5c = (uintptr_t)l_5c;
            loc_58 = (uintptr_t)l_58;
            goto E_1002412f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10024144;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1002414c;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10024155;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10024158;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1002415b;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1002415e;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10024166;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10024171;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10024174;
        case 21:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1002417c;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10024184;
        case 23:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1002418c;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10024194;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1002419c;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_54 = l_54.f_0;
            goto E_100241a2;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100241a7;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100241aa;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100241c2;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100241cd;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100241d2;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100241f7;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_58 = (uintptr_t)l_58;
            loc_54 = l_54.f_0;
            goto E_1002420e;
        default:
            break;
    }
    l_40.f_0 = in_ebx;
    l_44.f_0 = in_ebp;
    t1 = arg_0x10;
    l_48.f_0 = in_esi;
    l_4c.f_0 = in_edi;
    l_34.f_0 = (uintptr_t)self;
    l_3c.f_0 = (uint32_t)((uint32_t)t1 & 0x8000u);
    if (((uint32_t)t1 & 0x8000u) == 0u)
    {
        eax = t1;
        loc_3c = (uint32_t)t1 & 0x8000u;
    E_10024076:;
        l_50.f_0 = (uintptr_t)(&arg_at_10);
        l_54.f_0 = (uintptr_t)(&l_18);
        t4 = (struct o_10003640_1 *)XI_NARROW(((((uint32_t)eax & 0x7fffu) * 0x3cu) + (uint32_t)arg_0x8) + 0xcu);
        l_58 = t4;
        t5 = (struct o_10003640_1 *)XI_NARROW(((((uint32_t)arg3 & 0x7fffu) * 0x3cu) + (uint32_t)arg_0x8) + 0xcu);
        l_5c = t5;
        t6 = (struct o_10003640_1 *)XI_NARROW(((((uint32_t)eax & 0x7fffu) * 0x3cu) + (uint32_t)arg_0x8) + 0x18u);
        l_60 = t6;
        eax = (((uint32_t)arg3 & 0x7fffu) * 0x3cu) + (uint32_t)arg_0x8;
        esi = (uintptr_t)t4;
        edi = (uintptr_t)t5;
        loc_58 = (uintptr_t)t4;
        loc_5c = (uintptr_t)t5;
        loc_60 = (uintptr_t)t6;
    }
    else
    {
        eax = t1;
        loc_3c = (uint32_t)t1 & 0x8000u;
    E_1002403f:;
        l_50.f_0 = (uintptr_t)(&arg_at_10);
        l_54.f_0 = (uintptr_t)(&l_18);
        t2 = (struct o_10003640_1 *)XI_NARROW(((((uint32_t)eax & 0x7fffu) * 0x3cu) + (uint32_t)arg_0x8) + 0xcu);
        l_58 = t2;
        t3 = (struct o_10003640_1 *)XI_NARROW(((((uint32_t)arg3 & 0x7fffu) * 0x3cu) + (uint32_t)arg_0x8) + 0xcu);
        l_5c = t3;
        l_60 = t2;
        eax = (((uint32_t)arg3 & 0x7fffu) * 0x3cu) + (uint32_t)arg_0x8;
        esi = (uintptr_t)t2;
        edi = (uintptr_t)t3;
        loc_58 = (uintptr_t)t2;
        loc_5c = (uintptr_t)t3;
        loc_60 = (uintptr_t)t2;
    }
E_100240b0:;
    l_64 = (uint32_t)((uint32_t)eax + 0x18u);
    ((XI_AT(-104) SkinVerticesFinish_Commit_step_vec3_sub_step_vec3_sub_b((struct o_10003890_v392 *)((struct o_10003640_1 *)loc_58), (struct o_10003890_v392 *)(&l_18), (struct o_10005a40_v6653 *)(&arg_at_10), (uint32_t)eax + 0x18u, (struct o_10003890_v392 *)((struct o_10003640_1 *)loc_5c), (*out_edi), (*out_esi), in_fswx, (uintptr_t)((struct o_10003640_1 *)loc_60), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
E_100240bb:;
    l_50.f_0 = (uintptr_t)(&l_38);
    l_54.f_0 = (uintptr_t)(&l_c);
    t7 = *arg_0x1c;
    l_58 = (struct o_10003640_1 *)t7;
    t8 = arg_0x18;
    l_5c = (struct o_10003640_1 *)t8;
    t9 = arg_0x14;
    l_60 = t9;
    SkinVerticesFinish_Commit_step_vec3_sub_step_vec3_sub_a(((void *)(*out_ecx)), (struct o_10003890_v392 *)(&l_c), (float *)(&l_38), (struct o_10003890_v392 *)t9, (struct o_10003890_v392 *)t8, (*out_edx), xi_as_f32((uint32_t)t7), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    ebx = (uintptr_t)t9;
E_100240dd:;
    l_50.f_0 = (uintptr_t)(&l_18);
    t10 = arg_0x10;
    l_54.f_0 = t10;
    l_58 = &l_c;
    t11 = l_38;
    l_5c = (struct o_10003640_1 *)t11;
    *out_eax = t10;
    *out_edx = t11;
    t12 = (XI_AT(-96) SkinVerticesFinish_Commit_step_vec3_sub_step_vec3_sub((struct o_10003890_v392 *)(&l_18), in_fswx, xi_as_f32((uint32_t)t11), (uintptr_t)(&l_c), xi_as_f32((uint32_t)t10), pnx_st, pnx_top, pnx_fcw, out_edx));
    t13 = (uint32_t)(*out_edx);
    eax = t12;
    edx = t13;
E_100240f8:;
    if (((uint8_t)eax) != 0u)
    {
    E_10024100:;
        l_50.f_0 = (uintptr_t)((struct o_10003890_v392 *)ebx);
        t14 = arg_0x18;
        l_54.f_0 = (uintptr_t)t14;
        l_58 = (struct o_10003640_1 *)(&l_30);
        *out_eax = (uintptr_t)t14;
        *out_ecx = (uintptr_t)(&l_30);
        {
            pnx_callee_eax = (*out_eax);
            t15 = (vec3_sub(&l_30, (struct o_10003890_v392 *)t14, ((struct o_10003890_v392 *)ebx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t16 = (uint32_t)(*out_ecx);
        eax = t15;
        ecx = t16;
    E_10024110:;
        l_5c = (struct o_10003640_1 *)(&l_30);
        *out_ecx = ecx;
        *out_edx = (uintptr_t)(&l_30);
        MathVector_Length3(&l_30, pnx_st, pnx_top, pnx_fcw);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        d19 = xi_fpop(pnx_st, pnx_top);
        ecx = t17;
        edx = t18;
        x0 = d19;
    E_1002411a:;
        arg_0x8 = xi_as_u32((float)((float)x0));
        l_60 = (struct o_10003640_1 *)(&l_30);
        t20 = (uint32_t)YmCameraManager_fn_100274b0(&l_30, (uintptr_t)(&l_30), in_fswx, pnx_st, pnx_top, pnx_fcw);
        eax = t20;
    E_10024128:;
        ebp = (uintptr_t)arg_0x1c;
    L_1002412f:;
    E_1002412f:;
        l_50.f_0 = (uintptr_t)(&l_24);
        l_54.f_0 = (uintptr_t)((struct o_10003640_1 *)esi);
        l_58 = ((struct o_10003640_1 *)edi);
        l_5c = (struct o_10003640_1 *)((struct o_10003890_v392 *)ebx);
        l_60 = (struct o_10003640_1 *)(*((uintptr_t *)ebp));
        *out_eax = eax;
        *out_ecx = l_34.f_0;
        *out_edx = *((uintptr_t *)ebp);
        t21 = l_34.f_0;
        t22 = *((uintptr_t *)ebp);
        t23 = (XI_AT(-100) KzCloth_GetIntersectionCollision(0u, (struct o_10003890_v392 *)((struct o_10003640_1 *)esi), (struct o_10003890_v392 *)(&l_24), (struct o_10003890_v392 *)((struct o_10003640_1 *)edi), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_10003640_1 *)(*out_edi), xi_as_f32((uint32_t)t22), (uintptr_t)((struct o_10003890_v392 *)ebx), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
    E_10024144:;
        if (eax == 0)
        {
            goto L_1002420e;
        }
    E_1002414c:;
        if (eax == 4u)
        {
            goto L_1002420e;
        }
    E_10024155:;
        if (eax == 1u)
        {
            goto L_10024194;
        }
        eax = (uint32_t)eax - 1u;
    E_10024158:;
        if (eax == 1u)
        {
            goto L_10024184;
        }
        eax = (uint32_t)eax - 1u;
    E_1002415b:;
        if (eax != 1u)
        {
            eax = (uint32_t)eax - 1u;
            goto L_100241aa;
        }
    E_1002415e:;
        if (l_3c.f_0 == 0)
        {
        E_10024166:;
            l_50.f_0 = (uintptr_t)(&l_24);
            l_54.f_0 = (uintptr_t)((struct o_10003640_1 *)esi);
            *out_edx = edx;
            vec3_add_inplace((struct o_10003890_v392 *)((struct o_10003640_1 *)esi), (struct o_10003890_v392 *)(&l_24));
            t26 = (*out_edx);
            edx = t26;
        E_10024171:;
        }
    E_10024174:;
        if (((int8_t)((uint32_t)arg3 >> 8u)) < 0)
        {
            eax = arg3;
            goto L_100241aa;
        }
    E_1002417c:;
        l_50.f_0 = (uintptr_t)(&l_24);
        l_54.f_0 = (uintptr_t)((struct o_10003640_1 *)edi);
        eax = arg3;
        ecx = (uintptr_t)(&l_24);
        loc_54 = (uintptr_t)((struct o_10003640_1 *)edi);
    L_100241a2:;
    E_100241a2:;
        *out_eax = eax;
        *out_edx = edx;
        t27 = vec3_add_inplace((struct o_10003890_v392 *)loc_54, (struct o_10003890_v392 *)(&l_24));
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
    E_100241a7:;
    L_100241aa:;
    E_100241aa:;
        d29 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) - ((double)(*(float *)&(*((uintptr_t *)ebp)))));
        arg_0x8 = xi_as_u32((float)((float)d29));
        if (!(d29 < ((double)g_1032a42c)))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d29, (double)g_1032a42c, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_100241d2:;
            d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_30.f_0) * ((double)(*(float *)&(*((uintptr_t *)ebp))))) + ((double)((struct o_10003890_v392 *)ebx)->f_0));
            ((struct o_10003890_v392 *)ebx)->f_0 = (float)((float)d32);
            d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_30.f_4)->f_0) * ((double)(*(float *)&(*((uintptr_t *)ebp))))) + ((double)((struct o_10003890_v392 *)ebx)->f_4));
            ((struct o_10003890_v392 *)ebx)->f_4 = (float)((float)d33);
            d34 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_30.f_8)->f_0) * ((double)(*(float *)&(*((uintptr_t *)ebp))))) + ((double)((struct o_10003890_v392 *)ebx)->f_8));
            ((struct o_10003890_v392 *)ebx)->f_8 = (float)((float)d34);
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d29, (double)g_1032a42c, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_100241c2:;
            t30 = (uintptr_t)arg_0x18;
            l_50.f_0 = t30;
            l_54.f_0 = (uintptr_t)((struct o_10003890_v392 *)ebx);
            *out_eax = eax;
            t31 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)((struct o_10003890_v392 *)ebx), (struct o_10026eb0_1 *)t30, &pnx_callee_eax, out_edx);
            eax = t31;
        E_100241cd:;
        }
    E_100241f7:;
        d35 = (double)xi_as_f32((uint32_t)arg_0x8);
        if ((xi_fsw(d35, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
        {
            eax = xi_fsw(d35, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            goto L_1002412f;
        }
    }
L_1002420e:;
E_1002420e:;
    *out_ebx = l_40.f_0;
    *out_esi = l_48.f_0;
    *out_edi = l_4c.f_0;
    *out_ebp = l_44.f_0;
    return;
L_10024184:;
E_10024184:;
    if (((int8_t)((uint32_t)arg3 >> 8u)) < 0)
    {
        eax = arg3;
        goto L_100241aa;
    }
E_1002418c:;
    l_50.f_0 = (uintptr_t)(&l_24);
    l_54.f_0 = (uintptr_t)((struct o_10003640_1 *)edi);
    eax = arg3;
    edx = (uintptr_t)(&l_24);
    loc_54 = (uintptr_t)((struct o_10003640_1 *)edi);
    goto L_100241a2;
L_10024194:;
E_10024194:;
    if (l_3c.f_0 != 0)
    {
        eax = l_3c.f_0;
        goto L_100241aa;
    }
E_1002419c:;
    l_50.f_0 = (uintptr_t)(&l_24);
    l_54.f_0 = (uintptr_t)((struct o_10003640_1 *)esi);
    eax = (uintptr_t)(&l_24);
    loc_54 = (uintptr_t)((struct o_10003640_1 *)esi);
    goto L_100241a2;
    return;
}

#undef arg_at_10
#undef l_18
#undef l_24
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
#undef l_64
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SkinVerticesFinish_Commit_step_vec3_sub(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) (XI_SP(a12) SkinVerticesFinish_Commit_step_vec3_sub(((a0) == 0x1002403fu ? 1u : (a0) == 0x10024076u ? 2u : (a0) == 0x100240b0u ? 3u : (a0) == 0x100240bbu ? 4u : (a0) == 0x100240ddu ? 5u : (a0) == 0x100240f8u ? 6u : (a0) == 0x10024100u ? 7u : (a0) == 0x10024110u ? 8u : (a0) == 0x1002411au ? 9u : (a0) == 0x10024128u ? 10u : (a0) == 0x1002412fu ? 11u : (a0) == 0x10024144u ? 12u : (a0) == 0x1002414cu ? 13u : (a0) == 0x10024155u ? 14u : (a0) == 0x10024158u ? 15u : (a0) == 0x1002415bu ? 16u : (a0) == 0x1002415eu ? 17u : (a0) == 0x10024166u ? 18u : (a0) == 0x10024171u ? 19u : (a0) == 0x10024174u ? 20u : (a0) == 0x1002417cu ? 21u : (a0) == 0x10024184u ? 22u : (a0) == 0x1002418cu ? 23u : (a0) == 0x10024194u ? 24u : (a0) == 0x1002419cu ? 25u : (a0) == 0x100241a2u ? 26u : (a0) == 0x100241a7u ? 27u : (a0) == 0x100241aau ? 28u : (a0) == 0x100241c2u ? 29u : (a0) == 0x100241cdu ? 30u : (a0) == 0x100241d2u ? 31u : (a0) == 0x100241f7u ? 32u : (a0) == 0x1002420eu ? 33u : 0u), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (struct o_10003640_1 *)(uintptr_t)(a9), (struct o_10003640_1 *)(uintptr_t)(a10), (struct o_10003640_1 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (struct o_10003640_1 *)(uintptr_t)(a15), (struct o_10024020_16 *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (a18), (a19), (a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27)))
