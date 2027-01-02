/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cff40 */
#define XI_TYPED
#include "XiSkeletonActor_CollisionMouseCursor_100cff40.h"
#include "KzObject_GetTargetableElemPos_10028170.h"
#include "KzObject_fn_10028140_10028140.h"
#include "LookAt_8KzObjectFPfP6KzElemi_shared_step_10035390.h"
#include "Mat4_TransformCoordInPlace_10028320.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Matrix_Copy_100279f0.h"
#include "XiSkeletonActor_CollisionMouseCursor_inner_step_10035370.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "app_get_projection_matrix_10015270.h"
#include "app_get_view_matrix_10015220.h"
#include "fn_10026e90_10026e90.h"
#include "vec3_add_10026fa0.h"
#include "vec3_scale_to_100272e0.h"
#include "vec3_sub_10027120.h"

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
/* not converted yet: XiSkeletonActor_CollisionMouseCursor_step_CallPartIndex */
#ifdef XI_JUDGE32
#include "XiSkeletonActor_CollisionMouseCursor_step_CallPartIndex_1002c680.h"
#ifdef XI_STACK
#define XiSkeletonActor_CollisionMouseCursor_step_CallPartIndex(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12, ...) ((uintptr_t)(uint32_t)(XiSkeletonActor_CollisionMouseCursor_step_CallPartIndex)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (a6), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define XiSkeletonActor_CollisionMouseCursor_step_CallPartIndex(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11, a12, ...) ((uintptr_t)(uint32_t)(XiSkeletonActor_CollisionMouseCursor_step_CallPartIndex)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (a6), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t XiSkeletonActor_CollisionMouseCursor_step_CallPartIndex(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define XiSkeletonActor_CollisionMouseCursor_step_CallPartIndex(sp, ...) (XiSkeletonActor_CollisionMouseCursor_step_CallPartIndex)(__VA_ARGS__)
#endif
uint32_t XiSkeletonActor_CollisionMouseCursor(uint32_t pnx_entry, uintptr_t self, struct o_10003890_v392 *arg1, struct o_10005a40_v6653 *arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_100cff40_14 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(uint32_t *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(float *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-184)))
#define l_b1 (*(uint8_t *)(uintptr_t)(xi_my + (-177)))
#define l_b0 (*(struct o_100cff40_v357 **)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-172)))
#define l_a0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100d4b90_v1 *)(uintptr_t)(xi_my + (-156)))
#define l_8c (*(struct o_100d4b90_v1 *)(uintptr_t)(xi_my + (-140)))
#define l_7c (*(struct o_n22074 **)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-112)))
#define l_64 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-96)))
#define l_50 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-80)))
#define l_40 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_10c;
    struct o_10005a40_v6732 l_108;
    uint32_t l_104;
    struct o_100013c0_t3 l_100;
    struct o_100013c0_t3 l_fc;
    struct o_100013c0_t3 l_f8;
    struct o_100013c0_t3 l_f4;
    struct o_100013c0_t3 l_f0;
    struct o_100013c0_t3 l_ec;
    struct o_100013c0_t3 l_e8;
    struct o_100013c0_t3 l_e4;
    struct o_100013c0_t3 l_e0;
    struct o_10005a40_v6732 l_dc;
    struct o_10005a40_v6732 l_d8;
    struct o_10005a40_v6732 l_d4;
    struct o_10005a40_v6732 l_d0;
    struct o_10005a40_v6732 l_cc;
    float l_c8;
    struct o_100013c0_t3 l_c4;
    struct o_100013c0_t3 l_c0;
    struct o_100013c0_t3 l_bc;
    struct o_100013c0_t3 l_b8;
    uint8_t l_b1;
    struct o_100cff40_v357 *l_b0;
    struct o_10003890_v392 l_ac;
    struct o_10005a40_v6653 l_a0;
    struct o_100d4b90_v1 l_9c;
    struct o_100d4b90_v1 l_8c;
    struct o_n22074 *l_7c;
    struct o_10005a40_v6653 l_78;
    struct o_10005a40_v6146 l_74;
    struct o_10003890_v392 l_70;
    struct o_10001520_v178 l_64;
    struct o_10003890_v392 l_60;
    struct x_YmMcb l_50;
    struct o_10001520_v178 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d100;
    double d101;
    double d106;
    double d109;
    double d110;
    double d111;
    double d112;
    double d113;
    double d114;
    double d3;
    double d36;
    double d37;
    double d41;
    double d42;
    double d43;
    double d46;
    double d47;
    double d48;
    double d49;
    double d52;
    double d53;
    double d54;
    double d55;
    double d56;
    double d57;
    double d58;
    double d59;
    double d60;
    double d65;
    double d68;
    double d69;
    double d72;
    double d73;
    double d74;
    double d79;
    double d81;
    double d82;
    double d83;
    double d84;
    double d85;
    double d86;
    double d92;
    double d95;
    double d96;
    double d99;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_74;
    double loc_78_f;
    uintptr_t loc_7c;
    double loc_8c_f;
    uint32_t loc_90;
    uintptr_t loc_cc;
    uintptr_t loc_d0;
    uintptr_t loc_d4;
    uintptr_t loc_d8;
    uintptr_t loc_dc;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t102;
    uintptr_t t103;
    uint32_t t104;
    uintptr_t t105;
    uint32_t t107;
    uintptr_t t108;
    uintptr_t t11;
    uint32_t t115;
    uint32_t t116;
    uintptr_t t117;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    struct o_100cff40_v303 *t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t30;
    struct o_100cff40_v357 *t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t44;
    uint32_t t45;
    uint32_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t6;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uint32_t t66;
    uintptr_t t67;
    uint32_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t75;
    uintptr_t t76;
    uint32_t t77;
    uintptr_t t78;
    uintptr_t t8;
    uint32_t t80;
    uint32_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uint32_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uint32_t t93;
    uintptr_t t94;
    uintptr_t t97;
    uintptr_t t98;
    double x0;
    double x1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c4.f_0;
            in_esi = l_c0.f_0;
            in_ebp = l_bc.f_0;
            in_ebx = l_b8.f_0;
            *out_ebp = l_bc.f_0;
            *out_ebx = l_b8.f_0;
            *out_edi = l_c4.f_0;
            *out_esi = l_c0.f_0;
            goto E_100cff72;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_c4.f_0;
            in_esi = l_c0.f_0;
            in_ebp = l_bc.f_0;
            in_ebx = l_b8.f_0;
            *out_ebp = l_bc.f_0;
            *out_ebx = l_b8.f_0;
            *out_edi = l_c4.f_0;
            *out_esi = l_c0.f_0;
            goto E_100cff81;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c4.f_0;
            in_esi = l_c0.f_0;
            in_ebp = l_bc.f_0;
            in_ebx = l_b8.f_0;
            loc_7c = (uintptr_t)l_7c;
            *out_ebp = l_bc.f_0;
            *out_ebx = l_b8.f_0;
            *out_edi = l_c4.f_0;
            *out_esi = l_c0.f_0;
            goto E_100cff9d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_c4.f_0;
            in_esi = l_c0.f_0;
            in_ebp = l_bc.f_0;
            in_ebx = l_b8.f_0;
            loc_7c = (uintptr_t)l_7c;
            *out_ebp = l_bc.f_0;
            *out_ebx = l_b8.f_0;
            *out_edi = l_c4.f_0;
            *out_esi = l_c0.f_0;
            goto E_100cffac;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100cffe8;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100d0033;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_78_f = l_78.f_0;
            loc_74 = l_74.f_0;
            goto E_100d0048;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100d005f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100d0069;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100d009c;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100d00cf;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_78_f = l_78.f_0;
            goto E_100d0129;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_cc = l_cc.f_0;
            goto E_100d0160;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100d0198;
        case 15:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100d01ac;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100d01b5;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_cc = l_cc.f_0;
            loc_78_f = l_78.f_0;
            goto E_100d01bb;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_78_f = l_78.f_0;
            goto E_100d01c3;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_78_f = l_78.f_0;
            goto E_100d01d0;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100d01d2;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_78_f = l_78.f_0;
            goto E_100d01d6;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_78_f = l_78.f_0;
            goto E_100d01e2;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_78_f = l_78.f_0;
            loc_74 = l_74.f_0;
            goto E_100d01e9;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_cc = l_cc.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            goto E_100d023e;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_cc = l_cc.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            goto E_100d024e;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_cc = l_cc.f_0;
            x1 = xi_st(pnx_st, pnx_top, 0);
            x0 = xi_st(pnx_st, pnx_top, 1);
            goto E_100d025c;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100d02b7;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_90 = *(uint32_t *)&(*((float *)&l_9c.p_c));
            goto E_100d02bf;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_8c_f = l_8c.f_0;
            goto E_100d0362;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_8c_f = l_8c.f_0;
            goto E_100d0372;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_8c_f = l_8c.f_0;
            goto E_100d037e;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_100d03d3;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_90 = *(uint32_t *)&(*((float *)&l_9c.p_c));
            goto E_100d03db;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100d0475;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_100d0485;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_dc = l_dc.f_0;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_cc = l_cc.f_0;
            loc_78_f = l_78.f_0;
            goto E_100d0491;
        default:
            break;
    }
    l_b8.f_0 = in_ebx;
    l_bc.f_0 = in_ebp;
    l_c0.f_0 = in_esi;
    l_c4.f_0 = in_edi;
    l_b0 = (struct o_100cff40_v357 *)self;
    l_b1 = (uint8_t)0u;
    *(uint32_t *)&arg2->f_0 = 0x4e6e6b28u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(self + 0x674u, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        edx = t2;
        goto L_100cff81;
    }
    eax = t1;
    edx = t2;
E_100cff72:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax & 0xffffff00u;
L_100cff81:;
E_100cff81:;
    d3 = (double)((struct o_100cff40_1 *)self)->f_59c;
    t4 = ((struct o_100013c0_t3 *)eax)->f_0 + 8u;
    l_7c = (struct o_n22074 *)t4;
    if (!(d3 < ((double)g_10329a18)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d3, (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx));
        esi = t4;
        loc_7c = t4;
        goto L_100cffac;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d3, (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx));
E_100cff9d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax & 0xffffff00u;
L_100cffac:;
E_100cffac:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (app_get_view_matrix(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t9 = (uint32_t)(*out_edx);
    *(uint32_t *)&l_c8 = (uint32_t)t8;
    *out_edx = t9;
    t10 = Matrix_Copy((struct o_100279f0_0 *)(&l_40), (struct o_100279f0_1 *)t8, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_edx = t12;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (app_get_projection_matrix(&pnx_callee_eax), pnx_callee_eax);
    }
    t14 = (*out_edx);
    *(uint32_t *)&l_c8 = (uint32_t)t13;
    *out_edx = t14;
    t15 = ((uint32_t)KzObject_fn_10027d10(-204, (uintptr_t)(&l_40), t13, (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t16 = (uint32_t)(*out_edx);
    *out_edx = t16;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (XiSkeletonActor_CollisionMouseCursor_inner_step(((struct o_10035370_0 *)esi), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t18 = (uint32_t)(*out_edx);
    if (((int32_t)t17) > 2)
    {
        eax = t17;
        edx = t18;
        goto L_100d0033;
    }
    edx = t18;
E_100cffe8:;
    *out_eax = (uintptr_t)((struct o_100cff40_1 *)self)->f_0;
    *out_edx = (uint32_t)edx;
    t19 = ((struct o_100cff40_1 *)self)->f_0;
    t20 = XI_CALL_AT(-196, (uintptr_t)t19->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t21 = (uint32_t)(*out_edx);
    *(uint32_t *)&l_c8 = (uint32_t)t20;
    l_cc.f_0 = (uintptr_t)(&l_ac);
    t22 = fn_10026e90((struct o_10026e90_0 *)(&l_ac), (struct o_10026e90_1 *)t20, out_edx);
    *(uint32_t *)&l_c8 = (uint32_t)(uintptr_t)(&l_ac);
    *out_edx = (uintptr_t)(&l_ac);
    (XI_AT(-204) Mat4_TransformCoordInPlace((void *)(&l_40), (struct o_10026ef0_0 *)(&l_ac), in_fswx, pnx_st, pnx_top, pnx_fcw));
    t23 = (*out_edx);
    t24 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_ac.f_8)->f_0;
    *(uint32_t *)&arg2->f_0 = t24;
    *out_eax = t24;
    *out_edx = t23;
    MathVector_Nop();
    t25 = 0u;
    t26 = (*out_edx);
    *out_ebx = l_b8.f_0;
    *out_esi = l_c0.f_0;
    *out_edi = l_c4.f_0;
    *out_ebp = l_bc.f_0;
    *out_edx = t26;
    return (t25 & 0xffffff00u) | 1u;
L_100d0033:;
E_100d0033:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t27 = (XiSkeletonActor_CollisionMouseCursor_inner_step(((struct o_10035370_0 *)esi), &pnx_callee_eax), pnx_callee_eax);
    }
    t28 = (uint32_t)(*out_edx);
    l_74.f_0 = t27;
    if (((int32_t)t27) <= 0)
    {
        edx = t28;
        edi = self;
        goto L_100d01e9;
    }
    eax = t27;
    edx = t28;
    ebx = 0u;
    edi = self;
    loc_74 = t27;
    loc_cc = l_cc.f_0;
    loc_d0 = l_d0.f_0;
    loc_d4 = l_d4.f_0;
    loc_d8 = l_d8.f_0;
    loc_dc = l_dc.f_0;
L_100d0048:;
E_100d0048:;
    *(uint32_t *)&l_c8 = (uint32_t)ebx;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        t29 = (LookAt_8KzObjectFPfP6KzElemi_shared_step((struct o_10035390_0 *)((struct o_100cff40_v334 *)esi), ebx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t30 = (uint32_t)(*out_edx);
    if (((int8_t)((struct o_100cff40_v334 *)esi)->f_14[(int32_t)((uint32_t)ebx)]) >= 0)
    {
        edx = t30;
        loc_cc = l_cc.f_0;
        loc_d0 = l_d0.f_0;
        loc_d4 = l_d4.f_0;
        loc_d8 = l_d8.f_0;
        loc_dc = l_dc.f_0;
        goto L_100d01c3;
    }
    eax = (uintptr_t)((struct o_100cff40_v334 *)esi)->f_14;
    edx = t30;
    ebp = t29;
E_100d005f:;
    if (((int8_t)(*(uint8_t *)(eax + ebp))) >= 0)
    {
        loc_cc = l_cc.f_0;
        loc_d0 = l_d0.f_0;
        loc_d4 = l_d4.f_0;
        loc_d8 = l_d8.f_0;
        loc_dc = l_dc.f_0;
        goto L_100d01c3;
    }
E_100d0069:;
    t31 = l_b0;
    esi = (uintptr_t)(&l_40);
    edi = (uintptr_t)(&l_104);
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_108.f_0 = (uintptr_t)(&l_70);
    l_10c.f_0 = ebx;
    *out_eax = eax;
    *out_edx = (uintptr_t)t31;
    {
        l_104 = l_104;
        l_100.f_0 = l_100.f_0;
        l_fc.f_0 = l_fc.f_0;
        l_f8.f_0 = l_f8.f_0;
        l_f4.f_0 = l_f4.f_0;
        l_f0.f_0 = l_f0.f_0;
        l_ec.f_0 = l_ec.f_0;
        l_e8.f_0 = l_e8.f_0;
        l_e4.f_0 = l_e4.f_0;
        l_e0.f_0 = l_e0.f_0;
        l_dc.f_0 = l_dc.f_0;
        l_d8.f_0 = l_d8.f_0;
        l_d4.f_0 = l_d4.f_0;
        l_d0.f_0 = l_d0.f_0;
        l_cc.f_0 = l_cc.f_0;
        t32 = XiSkeletonActor_CollisionMouseCursor_step_CallPartIndex(-272, (uintptr_t)(&t31->p_674), ebx, (uintptr_t)(&l_70), (*out_edx), in_fswx, xi_as_f32(*(uint32_t *)&l_c8), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx, ebx, (uintptr_t)(&l_70));
    }
    t33 = (uint32_t)(*out_edx);
    if (((uint8_t)t32) == 0u)
    {
        eax = t32;
        edx = t33;
        goto L_100d01d2;
    }
    edx = t33;
E_100d009c:;
    esi = (uintptr_t)(&l_40);
    edi = (uintptr_t)(&l_104);
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_108.f_0 = (uintptr_t)(&l_60);
    l_10c.f_0 = ebp;
    *out_eax = (uintptr_t)(&l_60);
    *out_edx = (uint32_t)edx;
    {
        l_104 = l_104;
        l_100.f_0 = l_100.f_0;
        l_fc.f_0 = l_fc.f_0;
        l_f8.f_0 = l_f8.f_0;
        l_f4.f_0 = l_f4.f_0;
        l_f0.f_0 = l_f0.f_0;
        l_ec.f_0 = l_ec.f_0;
        l_e8.f_0 = l_e8.f_0;
        l_e4.f_0 = l_e4.f_0;
        l_e0.f_0 = l_e0.f_0;
        l_dc.f_0 = l_dc.f_0;
        l_d8.f_0 = l_d8.f_0;
        l_d4.f_0 = l_d4.f_0;
        l_d0.f_0 = l_d0.f_0;
        l_cc.f_0 = l_cc.f_0;
        t34 = XiSkeletonActor_CollisionMouseCursor_step_CallPartIndex(-272, (uintptr_t)(&l_b0->p_674), ebp, (uintptr_t)(&l_60), (*out_edx), in_fswx, xi_as_f32(*(uint32_t *)&l_c8), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx, ebp, (uintptr_t)(&l_60));
    }
    t35 = (uint32_t)(*out_edx);
    if (((uint8_t)t34) == 0u)
    {
        eax = t34;
        edx = t35;
        goto L_100d01d2;
    }
E_100d00cf:;
    d36 = (double)((struct o_10005a40_v6653 *)&l_70.f_4)->f_0;
    ((struct o_10005a40_v6653 *)&l_70.f_4)->f_0 = (float)((float)((double)((float)(-d36))));
    *(uint32_t *)&l_c8 = (uint32_t)(uintptr_t)(&l_60);
    d37 = (double)((struct o_10005a40_v6653 *)&l_60.f_4)->f_0;
    ((struct o_10005a40_v6653 *)&l_60.f_4)->f_0 = (float)((float)((double)((float)(-d37))));
    l_cc.f_0 = (uintptr_t)(&l_70);
    l_d0.f_0 = (uintptr_t)(&l_ac);
    *out_eax = (uintptr_t)(&l_70);
    *out_ecx = (uintptr_t)(&l_ac);
    *out_edx = (uintptr_t)(&l_60);
    {
        pnx_callee_eax = (*out_eax);
        t38 = (vec3_sub(&l_ac, &l_70, &l_60, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t39 = (*out_ecx);
    t40 = (uint32_t)(*out_edx);
    d41 = (double)((struct o_10005a40_v6653 *)&l_ac.f_4)->f_0;
    d42 = (double)l_ac.f_0;
    d43 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d41 * d41) + xi_fr(pnx_fcw, d42 * d42)))) * ((double)g_1032df40));
    l_78.f_0 = (float)((float)((double)((float)d43)));
    if (d43 < ((double)g_10329a18))
    {
        edx = t40;
        loc_cc = (uintptr_t)(&l_70);
        loc_d4 = l_d4.f_0;
        loc_d8 = l_d8.f_0;
        loc_dc = l_dc.f_0;
    }
    else
    {
        ecx = t39;
        loc_78_f = (double)((float)d43);
    E_100d0129:;
        *(uint32_t *)&l_c8 = 0x3f000000u;
        l_cc.f_0 = (uintptr_t)(&l_ac);
        l_d0.f_0 = (uintptr_t)(&l_ac);
        (vec3_scale_to(&l_ac, &l_ac, xi_as_f32(0x3f000000u), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
        l_d4.f_0 = (uintptr_t)(&l_60);
        l_d8.f_0 = (uintptr_t)(&l_ac);
        l_dc.f_0 = (uintptr_t)(&l_50);
        vec3_add((struct o_10003890_v392 *)(&l_50), &l_ac, &l_60);
        esi = (uintptr_t)(&l_64);
        edi = 3u;
    L_100d0160:;
    E_100d0160:;
        *(uint32_t *)&l_c8 = (uint32_t)((uint32_t)esi - 0xcu);
        l_cc.f_0 = (uintptr_t)arg1;
        l_d0.f_0 = (uintptr_t)(&l_ac);
        *out_eax = (uintptr_t)(&l_ac);
        *out_edx = (uintptr_t)arg1;
        {
            pnx_callee_eax = (*out_eax);
            t44 = (vec3_sub(&l_ac, arg1, (struct o_10003890_v392 *)(esi - 12), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t45 = (uint32_t)(*out_edx);
        d46 = (double)((struct o_10005a40_v6653 *)&l_ac.f_4)->f_0;
        d47 = (double)l_ac.f_0;
        d48 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d46 * d46) + xi_fr(pnx_fcw, d47 * d47))));
        d49 = (double)l_78.f_0;
        if (!(d48 < d49))
        {
            edx = t45;
        }
        else
        {
            eax = (t44 & 0xffff0000u) | ((uint16_t)xi_fsw(d48, d49, (*pnx_top), 0u, (uint32_t)in_fswx));
            edx = t45;
        E_100d0198:;
            if ((xi_fsw((double)arg2->f_0, (double)((struct o_10005a40_v6653 *)esi)->f_0, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
            {
            E_100d01ac:;
                t50 = *(uint32_t *)&((struct o_10005a40_v6653 *)esi)->f_0;
                l_b1 = (uint8_t)1u;
                *(uint32_t *)&arg2->f_0 = t50;
                edx = t50;
            }
        }
    E_100d01b5:;
        if (edi != 1u)
        {
            esi = (uint32_t)esi + 0x10u;
            edi = (uint32_t)edi - 1u;
            goto L_100d0160;
        }
        loc_cc = (uintptr_t)arg1;
        loc_d4 = (uintptr_t)(&l_60);
        loc_d8 = (uintptr_t)(&l_ac);
        loc_dc = (uintptr_t)(&l_50);
    }
E_100d01bb:;
    esi = (uintptr_t)l_7c;
    edi = (uintptr_t)l_b0;
    loc_d0 = (uintptr_t)(&l_ac);
L_100d01c3:;
E_100d01c3:;
    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)l_74.f_0))
    {
        eax = l_74.f_0;
        ebx = (uint32_t)ebx + 1u;
        loc_74 = l_74.f_0;
        goto L_100d0048;
    }
    eax = l_74.f_0;
E_100d01d0:;
L_100d01d6:;
E_100d01d6:;
    if (l_b1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_b1;
        goto L_100d0491;
    }
E_100d01e2:;
L_100d01e9:;
E_100d01e9:;
    *(uint32_t *)&l_c8 = (uint32_t)(uintptr_t)(&l_9c);
    l_cc.f_0 = 0xdu;
    XI_CALL_AT(-196, (uintptr_t)(*((struct o_100cff40_v303 **)edi))->f_1c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100cff40_v303 **)edi), (uintptr_t)0u, 2u, (uintptr_t)0xdu, (uintptr_t)(&l_9c));
    *(uint32_t *)&l_c8 = (uint32_t)(uintptr_t)(&l_8c);
    l_cc.f_0 = 0xfu;
    *out_eax = (uintptr_t)(&l_8c);
    t51 = XI_CALL_AT(-196, (uintptr_t)(*((struct o_100cff40_v303 **)edi))->f_1c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100cff40_v303 **)edi), (uintptr_t)0u, 2u, (uintptr_t)0xfu, (uintptr_t)(&l_8c));
    d52 = (double)((struct o_10005a40_v6653 *)&l_9c.f_8)->f_0;
    d53 = (double)l_9c.f_0;
    d54 = (double)((struct o_10005a40_v6653 *)&l_8c.f_8)->f_0;
    d55 = (double)l_8c.f_0;
    d56 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d52 * d52) + xi_fr(pnx_fcw, d53 * d53))));
    d57 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d54 * d54) + xi_fr(pnx_fcw, d55 * d55))));
    if (!(d56 < d57))
    {
        x1 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d54 * d54) + xi_fr(pnx_fcw, d55 * d55))));
        x0 = d56;
    E_100d024e:;
        d59 = x1;
        x1 = xi_fr(pnx_fcw, x0 * ((double)g_10329ce4));
        x0 = xi_fr(pnx_fcw, d59 * ((double)g_10329d34));
    }
    else
    {
        x1 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d54 * d54) + xi_fr(pnx_fcw, d55 * d55))));
        x0 = d56;
    E_100d023e:;
        d58 = x1;
        x1 = xi_fr(pnx_fcw, x0 * ((double)g_10329d34));
        x0 = xi_fr(pnx_fcw, d58 * ((double)g_10329ce4));
    }
E_100d025c:;
    *(uint32_t *)&l_c8 = (uint32_t)(uintptr_t)(&l_9c);
    l_cc.f_0 = 1u;
    d60 = (double)((float)xi_fr(pnx_fcw, x0 + x1));
    *(float *)((unsigned char *)&l_b0) = (float)((float)d60);
    *out_eax = (uintptr_t)(&l_9c);
    t61 = XI_CALL_AT(-196, (uintptr_t)(*((struct o_100cff40_v303 **)edi))->f_1c4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100cff40_v303 **)edi), (uintptr_t)0u, 2u, (uintptr_t)1u, (uintptr_t)(&l_9c));
    *(uint32_t *)&l_c8 = (uint32_t)(uintptr_t)(&l_9c);
    l_cc.f_0 = (uintptr_t)(&l_8c);
    *out_edx = (uintptr_t)(&l_8c);
    {
        pnx_callee_eax = (*out_eax);
        t62 = (app_get_view_matrix(&pnx_callee_eax), pnx_callee_eax);
    }
    t63 = (*out_edx);
    *out_edx = t63;
    KzObject_GetTargetableElemPos((struct o_10027e90_1 *)t62, (struct o_10026ef0_0 *)(&l_8c), (struct o_10026ef0_0 *)(&l_9c), pnx_st, pnx_top, pnx_fcw);
    t64 = (*out_edx);
    d65 = xi_fr(pnx_fcw, ((double)l_8c.f_0) + ((double)(*(float *)((unsigned char *)&l_b0))));
    *(uint32_t *)&l_c8 = (uint32_t)(uintptr_t)(&l_9c);
    l_8c.f_0 = (float)((float)((double)((float)d65)));
    *out_eax = (uintptr_t)(&l_9c);
    t66 = (uint32_t)(XI_AT(-204) KzObject_fn_10028140((void *)(&l_40), (uintptr_t)(&l_9c), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t67 = (*out_ecx);
    d68 = (double)(*((float *)&l_9c.p_c));
    if (!(d68 < ((double)g_1032a22c)))
    {
        eax = (t66 & 0xffff0000u) | ((uint16_t)xi_fsw(d68, (double)g_1032a22c, (*pnx_top), 0u, (uint32_t)in_fswx));
        ecx = t67;
        loc_90 = *(uint32_t *)&(*((float *)&l_9c.p_c));
    }
    else
    {
        eax = (t66 & 0xffff0000u) | ((uint16_t)xi_fsw(d68, (double)g_1032a22c, (*pnx_top), 0u, (uint32_t)in_fswx));
        ecx = t67;
    E_100d02b7:;
        *(uint32_t *)&(*((float *)&l_9c.p_c)) = 0x3a83126fu;
        loc_90 = 0x3a83126fu;
    }
E_100d02bf:;
    d69 = xi_fr(pnx_fcw, ((double)g_1032961c) / cow_bits2f(loc_90));
    *(uint32_t *)&l_c8 = (uint32_t)ecx;
    l_c8 = (float)((float)((double)((float)d69)));
    l_cc.f_0 = (uintptr_t)(&l_9c);
    l_d0.f_0 = (uintptr_t)(&l_9c);
    *out_ecx = (uintptr_t)(&l_9c);
    *out_edx = (uintptr_t)(&l_9c);
    (vec3_scale_to((struct o_10003890_v392 *)(&l_9c), (struct o_10003890_v392 *)(&l_9c), xi_as_f32(cow_f2bits((double)((float)d69))), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    t70 = (*out_ecx);
    t71 = (*out_edx);
    d72 = xi_fr(pnx_fcw, ((double)arg1->f_0) - ((double)l_9c.f_0));
    *(uint32_t *)&l_c8 = (uint32_t)(uintptr_t)(&l_8c);
    l_ac.f_0 = (float)((float)((double)((float)d72)));
    d73 = xi_fr(pnx_fcw, ((double)arg1->f_4) - ((double)((struct o_10005a40_v6653 *)&l_9c.f_4)->f_0));
    ((struct o_10005a40_v6653 *)&l_ac.f_4)->f_0 = (float)((float)((double)((float)d73)));
    d74 = xi_fr(pnx_fcw, ((double)arg1->f_8) - ((double)((struct o_10005a40_v6653 *)&l_9c.f_8)->f_0));
    ((struct o_10005a40_v6653 *)&l_ac.f_8)->f_0 = (float)((float)((double)((float)d74)));
    *out_eax = (uintptr_t)(&l_8c);
    *out_edx = t71;
    {
        pnx_callee_eax = (*out_eax);
        t75 = (app_get_projection_matrix(&pnx_callee_eax), pnx_callee_eax);
    }
    t76 = (*out_edx);
    t77 = (uint32_t)(XI_AT(-204) KzObject_fn_10028140((void *)t75, (uintptr_t)(&l_8c), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t78 = (*out_ecx);
    d79 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)((struct o_10005a40_v6653 *)&l_8c.p_c)->f_0));
    *(uint32_t *)&l_c8 = (uint32_t)t78;
    l_c8 = (float)((float)((double)((float)d79)));
    l_cc.f_0 = (uintptr_t)(&l_8c);
    l_d0.f_0 = (uintptr_t)(&l_8c);
    t80 = (vec3_scale_to((struct o_10003890_v392 *)(&l_8c), (struct o_10003890_v392 *)(&l_8c), xi_as_f32(cow_f2bits((double)((float)d79))), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    d81 = xi_fr(pnx_fcw, ((double)l_8c.f_0) - ((double)l_9c.f_0));
    l_8c.f_0 = (float)((float)((double)((float)d81)));
    d82 = (double)((struct o_10005a40_v6653 *)&l_ac.f_4)->f_0;
    d83 = (double)l_ac.f_0;
    d84 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d82 * d82) + xi_fr(pnx_fcw, d83 * d83));
    d85 = xi_fr(pnx_fcw, d81 * ((double)((float)d81)));
    if (!(d84 < d85))
    {
        loc_8c_f = (double)((float)d81);
    }
    else
    {
        eax = (t80 & 0xffff0000u) | ((uint16_t)xi_fsw(d84, d85, (*pnx_top), 0u, (uint32_t)in_fswx));
        loc_8c_f = (double)((float)d81);
    E_100d0362:;
        d86 = (double)l_a0.f_0;
        if ((xi_fsw((double)arg2->f_0, d86, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
        {
        E_100d0372:;
            t87 = *(uint32_t *)&l_a0.f_0;
            l_b1 = (uint8_t)1u;
            *(uint32_t *)&arg2->f_0 = t87;
        }
    }
E_100d037e:;
    *(uint32_t *)&l_c8 = (uint32_t)(uintptr_t)(&l_9c);
    l_cc.f_0 = 3u;
    *out_eax = (uintptr_t)(&l_9c);
    t88 = XI_CALL_AT(-196, (uintptr_t)(*((struct o_100cff40_v303 **)edi))->f_1c4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100cff40_v303 **)edi), (uintptr_t)0u, 2u, (uintptr_t)3u, (uintptr_t)(&l_9c));
    *(uint32_t *)&l_c8 = (uint32_t)(uintptr_t)(&l_9c);
    l_cc.f_0 = (uintptr_t)(&l_8c);
    *out_edx = (uintptr_t)(&l_8c);
    {
        pnx_callee_eax = (*out_eax);
        t89 = (app_get_view_matrix(&pnx_callee_eax), pnx_callee_eax);
    }
    t90 = (*out_edx);
    *out_edx = t90;
    KzObject_GetTargetableElemPos((struct o_10027e90_1 *)t89, (struct o_10026ef0_0 *)(&l_8c), (struct o_10026ef0_0 *)(&l_9c), pnx_st, pnx_top, pnx_fcw);
    t91 = (*out_edx);
    d92 = xi_fr(pnx_fcw, ((double)l_8c.f_0) + ((double)(*(float *)((unsigned char *)&l_b0))));
    *(uint32_t *)&l_c8 = (uint32_t)(uintptr_t)(&l_9c);
    l_8c.f_0 = (float)((float)((double)((float)d92)));
    *out_eax = (uintptr_t)(&l_9c);
    t93 = (uint32_t)(XI_AT(-204) KzObject_fn_10028140((void *)(&l_40), (uintptr_t)(&l_9c), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t94 = (*out_ecx);
    d95 = (double)(*((float *)&l_9c.p_c));
    if (!(d95 < ((double)g_1032a22c)))
    {
        eax = (t93 & 0xffff0000u) | ((uint16_t)xi_fsw(d95, (double)g_1032a22c, (*pnx_top), 0u, (uint32_t)in_fswx));
        ecx = t94;
        loc_90 = *(uint32_t *)&(*((float *)&l_9c.p_c));
    }
    else
    {
        eax = (t93 & 0xffff0000u) | ((uint16_t)xi_fsw(d95, (double)g_1032a22c, (*pnx_top), 0u, (uint32_t)in_fswx));
        ecx = t94;
    E_100d03d3:;
        *(uint32_t *)&(*((float *)&l_9c.p_c)) = 0x3a83126fu;
        loc_90 = 0x3a83126fu;
    }
E_100d03db:;
    d96 = xi_fr(pnx_fcw, ((double)g_1032961c) / cow_bits2f(loc_90));
    *(uint32_t *)&l_c8 = (uint32_t)ecx;
    l_c8 = (float)((float)((double)((float)d96)));
    l_cc.f_0 = (uintptr_t)(&l_9c);
    l_d0.f_0 = (uintptr_t)(&l_9c);
    *out_ecx = (uintptr_t)(&l_9c);
    *out_edx = (uintptr_t)(&l_9c);
    (vec3_scale_to((struct o_10003890_v392 *)(&l_9c), (struct o_10003890_v392 *)(&l_9c), xi_as_f32(cow_f2bits((double)((float)d96))), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    t97 = (*out_ecx);
    t98 = (*out_edx);
    d99 = xi_fr(pnx_fcw, ((double)arg1->f_0) - ((double)l_9c.f_0));
    *(uint32_t *)&l_c8 = (uint32_t)(uintptr_t)(&l_8c);
    l_ac.f_0 = (float)((float)((double)((float)d99)));
    d100 = xi_fr(pnx_fcw, ((double)arg1->f_4) - ((double)((struct o_10005a40_v6653 *)&l_9c.f_4)->f_0));
    ((struct o_10005a40_v6653 *)&l_ac.f_4)->f_0 = (float)((float)((double)((float)d100)));
    d101 = xi_fr(pnx_fcw, ((double)arg1->f_8) - ((double)((struct o_10005a40_v6653 *)&l_9c.f_8)->f_0));
    ((struct o_10005a40_v6653 *)&l_ac.f_8)->f_0 = (float)((float)((double)((float)d101)));
    *out_eax = (uintptr_t)(&l_8c);
    *out_edx = t98;
    {
        pnx_callee_eax = (*out_eax);
        t102 = (app_get_projection_matrix(&pnx_callee_eax), pnx_callee_eax);
    }
    t103 = (*out_edx);
    t104 = (uint32_t)(XI_AT(-204) KzObject_fn_10028140((void *)t102, (uintptr_t)(&l_8c), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t105 = (*out_ecx);
    d106 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)((struct o_10005a40_v6653 *)&l_8c.p_c)->f_0));
    *(uint32_t *)&l_c8 = (uint32_t)t105;
    l_c8 = (float)((float)((double)((float)d106)));
    l_cc.f_0 = (uintptr_t)(&l_8c);
    l_d0.f_0 = (uintptr_t)(&l_8c);
    *out_edx = (uintptr_t)(&l_8c);
    t107 = (vec3_scale_to((struct o_10003890_v392 *)(&l_8c), (struct o_10003890_v392 *)(&l_8c), xi_as_f32(cow_f2bits((double)((float)d106))), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    t108 = (*out_edx);
    d109 = xi_fr(pnx_fcw, ((double)l_8c.f_0) - ((double)l_9c.f_0));
    d110 = (double)((struct o_10005a40_v6653 *)&l_ac.f_4)->f_0;
    d111 = (double)l_ac.f_0;
    d112 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d110 * d110) + xi_fr(pnx_fcw, d111 * d111));
    d113 = xi_fr(pnx_fcw, d109 * d109);
    if (!(d112 < d113))
    {
        eax = (t107 & 0xffff0000u) | ((uint16_t)xi_fsw(d112, d113, (*pnx_top), 1u, (uint32_t)in_fswx));
        edx = t108;
    }
    else
    {
        eax = (t107 & 0xffff0000u) | ((uint16_t)xi_fsw(d112, d113, (*pnx_top), 1u, (uint32_t)in_fswx));
        edx = t108;
    E_100d0475:;
        d114 = (double)l_a0.f_0;
        if ((xi_fsw((double)arg2->f_0, d114, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)arg2->f_0, d114, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        }
        else
        {
        E_100d0485:;
            t115 = *(uint32_t *)&l_a0.f_0;
            l_b1 = (uint8_t)1u;
            *(uint32_t *)&arg2->f_0 = t115;
            eax = t115;
        }
    }
L_100d0491:;
E_100d0491:;
    *out_eax = eax;
    *out_edx = edx;
    MathVector_Nop();
    t116 = 0u;
    t117 = (*out_edx);
    *out_ebx = l_b8.f_0;
    *out_esi = l_c0.f_0;
    *out_edi = l_c4.f_0;
    *out_ebp = l_bc.f_0;
    *out_edx = t117;
    return (t116 & 0xffffff00u) | l_b1;
L_100d01d2:;
E_100d01d2:;
    edi = (uintptr_t)l_b0;
    goto L_100d01d6;
    return 0u;
}

#undef KzObject_fn_10027d10
#undef XiSkeletonActor_CollisionMouseCursor_step_CallPartIndex
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_40
#undef l_50
#undef l_60
#undef l_64
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_8c
#undef l_9c
#undef l_a0
#undef l_ac
#undef l_b0
#undef l_b1
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4
#undef l_f8
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_CollisionMouseCursor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a15) XiSkeletonActor_CollisionMouseCursor(((a0) == 0x100cff72u ? 1u : (a0) == 0x100cff81u ? 2u : (a0) == 0x100cff9du ? 3u : (a0) == 0x100cffacu ? 4u : (a0) == 0x100cffe8u ? 5u : (a0) == 0x100d0033u ? 6u : (a0) == 0x100d0048u ? 7u : (a0) == 0x100d005fu ? 8u : (a0) == 0x100d0069u ? 9u : (a0) == 0x100d009cu ? 10u : (a0) == 0x100d00cfu ? 11u : (a0) == 0x100d0129u ? 12u : (a0) == 0x100d0160u ? 13u : (a0) == 0x100d0198u ? 14u : (a0) == 0x100d01acu ? 15u : (a0) == 0x100d01b5u ? 16u : (a0) == 0x100d01bbu ? 17u : (a0) == 0x100d01c3u ? 18u : (a0) == 0x100d01d0u ? 19u : (a0) == 0x100d01d2u ? 20u : (a0) == 0x100d01d6u ? 21u : (a0) == 0x100d01e2u ? 22u : (a0) == 0x100d01e9u ? 23u : (a0) == 0x100d023eu ? 24u : (a0) == 0x100d024eu ? 25u : (a0) == 0x100d025cu ? 26u : (a0) == 0x100d02b7u ? 27u : (a0) == 0x100d02bfu ? 28u : (a0) == 0x100d0362u ? 29u : (a0) == 0x100d0372u ? 30u : (a0) == 0x100d037eu ? 31u : (a0) == 0x100d03d3u ? 32u : (a0) == 0x100d03dbu ? 33u : (a0) == 0x100d0475u ? 34u : (a0) == 0x100d0485u ? 35u : (a0) == 0x100d0491u ? 36u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (struct o_10005a40_v6653 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (struct o_100cff40_14 *)(uintptr_t)(a14), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
