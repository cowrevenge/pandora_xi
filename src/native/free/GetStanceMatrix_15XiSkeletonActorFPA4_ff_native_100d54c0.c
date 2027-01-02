/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d54c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "GetStanceMatrix_15XiSkeletonActorFPA4_ff_native_100d54c0.h"
#include "BoneShadow_FromQuat_10032fe0.h"
#include "KzFQuat_SetQuatFromVector_Rad_10033420.h"
#include "KzFQuat_fn_10032a70_10032a70.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "KzObject_SetPos_10028230.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Quat_SetIdentityChained_10032a40.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "matrix44_rotate_x_10027b80.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_rotate_z_10027c20.h"
#include "matrix44_set_identity_100279b0.h"
#include "sceVu0InnerProduct_10027530.h"
#include "sceVu0OuterProduct_10027550.h"
#include "vec3_normalize_copy_10027510.h"
#include "vec3_scale_inplace_100272b0.h"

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
void GetStanceMatrix_15XiSkeletonActorFPA4_ff_native(uint32_t pnx_entry, struct o_100d54c0_1 *self, uintptr_t arg1, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, struct o_100d54c0_8 *machine_ebx, struct o_100d54c0_1 *machine_esi, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_104 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-192)))
#define l_b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-168)))
#define l_9c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-148)))
#define l_8c (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-140)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(float *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_6c (*(struct o_n22079 *)(uintptr_t)(xi_my + (-108)))
#define l_2c (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-44)))
#define l_1c (*(struct x_KzFQuat *)(uintptr_t)(xi_my + (-28)))
#else
    _Alignas(16) unsigned char xi_block[632];
#define l_104 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_100 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_fc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_f8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(40, 80)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(44, 88)))
#define l_d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(48, 96)))
#define l_d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(52, 104)))
#define l_cc (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(56, 112)))
#define l_c8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(60, 120)))
#define l_c4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(64, 128)))
#define l_c0 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(68, 136)))
#define l_b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(76, 152)))
#define l_b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(80, 160)))
#define l_b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(84, 168)))
#define l_ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(88, 176)))
#define l_a8 (*(struct o_10003890_v392 *)(uintptr_t)(xi_block + XI_BY(92, 184)))
#define l_9c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(104, 208)))
#define l_98 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(108, 216)))
#define l_94 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(112, 224)))
#define l_8c (*(struct o_10003890_v392 *)(uintptr_t)(xi_block + XI_BY(120, 240)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(132, 264)))
#define l_7c (*(float *)(uintptr_t)(xi_block + XI_BY(136, 272)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(140, 280)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(144, 288)))
#define l_6c (*(struct o_n22079 *)(uintptr_t)(xi_block + XI_BY(152, 304)))
#define l_2c (*(struct o_10003890_v392 *)(uintptr_t)(xi_block + XI_BY(216, 432)))
#define l_1c (*(struct x_KzFQuat *)(uintptr_t)(xi_block + XI_BY(232, 464)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d102;
    double d103;
    double d24;
    double d27;
    double d28;
    double d29;
    double d30;
    double d31;
    double d34;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    double d7;
    double d88;
    double d96;
    double d97;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_d8;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    struct o_100d54c0_v285 *t19;
    struct o_100d54c0_v285 *t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t25;
    uintptr_t t26;
    struct o_10014390_v539 *t3;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t4;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    struct o_100d54c0_v285 *t49;
    uintptr_t t5;
    struct x_XiDateTime *t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    struct o_100d54c0_v285 *t54;
    struct o_100141c0_0 *t55;
    uintptr_t t56;
    uintptr_t t57;
    uint32_t t58;
    struct o_100d54c0_v285 *t59;
    uintptr_t t6;
    struct o_10014390_v539 *t60;
    uintptr_t t61;
    uintptr_t t62;
    uint32_t t63;
    uintptr_t t64;
    uint32_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uint32_t t81;
    uint32_t t82;
    struct o_100d54c0_v285 *t83;
    struct o_100d54c0_8 *t84;
    uintptr_t t85;
    struct o_100d54c0_v285 *t86;
    struct o_100d54c0_15 *t87;
    struct o_100d54c0_v285 *t89;
    struct o_100d54c0_v285 *t9;
    struct o_10014390_v539 *t90;
    uintptr_t t91;
    struct o_100d54c0_v285 *t92;
    struct o_100d54c0_v501 *t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t98;
    uint32_t t99;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            in_edi = l_d4.f_0;
            in_esi = l_d0.f_0;
            *out_edi = l_d4.f_0;
            *out_esi = l_d0.f_0;
            goto E_100d54d3;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d551d;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100d5528;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d5538;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d5544;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d5553;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d5565;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d5576;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d558c;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d5599;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d55a8;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d55aa;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d55b4;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d55c2;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            loc_d8 = l_d8.f_0;
            goto E_100d55c5;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d55e8;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d563a;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d565c;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d56b1;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d56bc;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d56cb;
        case 22:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d56d7;
        case 23:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d56e1;
        case 24:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d56ed;
        case 25:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d56f7;
        case 26:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d5704;
        case 27:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d570e;
        case 28:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d571b;
        case 29:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d5729;
        case 30:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d5733;
        case 31:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d5747;
        case 32:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d5756;
        case 33:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d576a;
        case 34:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d5779;
        case 35:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d5845;
        case 36:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d585c;
        case 37:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d5866;
        case 38:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d5880;
        case 39:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d588d;
        case 40:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d589c;
        case 41:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d58aa;
        case 42:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d58c8;
        case 43:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d58d6;
        case 44:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100d58f2;
        case 45:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100d5901;
        case 46:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            loc_d8 = l_d8.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100d590b;
        case 47:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            goto E_100d5916;
        case 48:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100d5921;
        case 49:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d592e;
        case 50:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d593a;
        case 51:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            loc_d8 = l_d8.f_0;
            goto E_100d5944;
        case 52:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d5949;
        case 53:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            goto E_100d5958;
        case 54:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100d596a;
        case 55:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100d5980;
        case 56:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            goto E_100d5991;
        default:
            break;
    }
    l_d0.f_0 = in_esi;
    l_d4.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (MathVector_ReturnThis((uintptr_t)(&l_6c), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t1 = (uint32_t)(*out_edx);
    edx = t1;
E_100d54d3:;
    l_b8.f_0 = 0u;
    l_b4.f_0 = 0u;
    l_b0.f_0 = 0x3f800000u;
    l_ac.f_0 = 0x3f800000u;
    *(uint32_t *)&l_8c.f_0 = 0u;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_8c.f_4)->f_0 = 0xbf800000u;
    *(uint32_t *)&((struct o_10005a40_v6653 *)&l_8c.f_8)->f_0 = 0u;
    l_80.f_0 = 0x3f800000u;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = edx;
    t2 = self->f_0;
    t3 = (struct o_10014390_v539 *)XI_CALL_AT(-212, (uintptr_t)t2->f_210, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t4 = (*out_edx);
    eax = (uintptr_t)t3;
    edx = t4;
E_100d551d:;
    l_d8.f_0 = (uintptr_t)((struct o_100d54c0_v288 *)eax);
    l_dc.f_0 = (uintptr_t)(&l_8c);
    *out_eax = (uintptr_t)((struct o_100d54c0_v288 *)eax);
    *out_edx = edx;
    t5 = sceVu0InnerProduct(&l_8c, (struct o_10003890_v392 *)((struct o_100d54c0_v288 *)eax), pnx_st, pnx_top, pnx_fcw);
    t6 = (*out_edx);
    d7 = xi_fpop(pnx_st, pnx_top);
    eax = t5;
    edx = t6;
    x0 = d7;
E_100d5528:;
    if (!(x0 < ((double)g_103313a4)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103313a4, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100d55aa:;
        *out_eax = eax;
        *out_edx = (uintptr_t)self->f_0;
        t19 = self->f_0;
        t20 = XI_CALL_AT(-212, (uintptr_t)t19->f_210, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t21 = (uint32_t)(*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
    E_100d55b4:;
        l_d8.f_0 = eax;
        l_dc.f_0 = (uintptr_t)(&l_2c);
        *out_eax = (uintptr_t)(&l_2c);
        t23 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_2c), (struct o_10026eb0_1 *)eax, &pnx_callee_eax, out_edx);
        eax = t23;
    E_100d55c2:;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103313a4, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100d5538:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t8 = (Quat_SetIdentityChained((struct o_10003710_v59 *)(&l_1c), &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        eax = t8;
    E_100d5544:;
        l_d8.f_0 = 0x3f060a92u;
        *out_eax = eax;
        *out_edx = (uintptr_t)self->f_0;
        t9 = self->f_0;
        t10 = XI_CALL_AT(-212, (uintptr_t)t9->f_210, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0x3f060a92u);
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    E_100d5553:;
        l_dc.f_0 = eax;
        l_e0.f_0 = (uintptr_t)(&l_8c);
        *out_eax = (uintptr_t)(&l_8c);
        *out_edx = edx;
        t12 = (XI_AT(-228) KzFQuat_SetQuatFromVector_Rad((struct o_10032a80_0 *)(&l_1c), (uintptr_t)(&l_8c), eax, (*out_esi), xi_as_f32(0x3f060a92u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
        t13 = (uint32_t)(*out_edx);
        eax = t12;
        edx = t13;
    E_100d5565:;
        l_d8.f_0 = (uintptr_t)(&l_6c);
        BoneShadow_FromQuat((struct o_10032a80_0 *)(&l_1c), (struct o_10032fe0_1 *)(&l_6c), pnx_st, pnx_top, pnx_fcw);
    E_100d5576:;
        l_d8.f_0 = (uintptr_t)(&l_8c);
        l_dc.f_0 = (uintptr_t)(&l_2c);
        *out_eax = (uintptr_t)(&l_2c);
        *out_edx = (uintptr_t)(&l_8c);
        t14 = KzObject_SetPos((struct o_100235c0_2 *)(&l_6c), &l_2c, &l_8c, pnx_st, pnx_top, pnx_fcw, out_edx);
        t15 = (uint32_t)(*out_edx);
        eax = t14;
        edx = t15;
    E_100d558c:;
        l_d8.f_0 = (uintptr_t)(&l_2c);
        *out_edx = edx;
        t16 = (uint32_t)YmCameraManager_fn_100274b0(&l_2c, eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    E_100d5599:;
        *out_eax = eax;
        KzFQuat_fn_10032a70();
        t18 = 0u;
        eax = t18;
    E_100d55a8:;
    }
E_100d55c5:;
    d24 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)self->f_828));
    l_d8.f_0 = in_ebx;
    l_dc.f_0 = (uintptr_t)(&l_2c);
    l_cc.f_0 = (float)((float)((double)((float)d24)));
    l_e0.f_0 = (uintptr_t)(&l_9c);
    *out_ecx = (uintptr_t)(&l_2c);
    *out_edx = (uintptr_t)(&l_9c);
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_9c), (struct o_10026eb0_1 *)(&l_2c), &pnx_callee_eax, out_edx);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    ecx = t25;
    edx = t26;
E_100d55e8:;
    d27 = xi_fr(pnx_fcw, ((double)l_cc.f_0) * ((double)l_8c.f_0));
    d28 = xi_fr(pnx_fcw, ((double)l_9c.f_0) * ((double)self->f_828));
    l_e4.f_0 = (uintptr_t)(&l_9c);
    d29 = (double)((float)xi_fr(pnx_fcw, d28 + d27));
    l_9c.f_0 = (float)((float)d29);
    d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_98.f_0) * ((double)self->f_828)) + xi_fr(pnx_fcw, ((double)l_cc.f_0) * ((double)((struct o_10005a40_v6653 *)&l_8c.f_4)->f_0)));
    l_98.f_0 = (float)((float)((double)((float)d30)));
    d31 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_94.f_0) * ((double)self->f_828)) + xi_fr(pnx_fcw, ((double)l_cc.f_0) * ((double)((struct o_10005a40_v6653 *)&l_8c.f_8)->f_0)));
    l_94.f_0 = (float)((float)((double)((float)d31)));
    *out_edx = edx;
    t32 = (uint32_t)YmCameraManager_fn_100274b0((struct o_10003890_v392 *)(&l_9c), (uintptr_t)(&l_9c), in_fswx, pnx_st, pnx_top, pnx_fcw);
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
E_100d563a:;
    d34 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)arg_0x8));
    l_e8.f_0 = (uintptr_t)(&self->p_82c);
    l_ec.f_0 = (uintptr_t)(&l_c8);
    l_cc.f_0 = (float)((float)((double)((float)d34)));
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_c8);
    t35 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_c8), (struct o_10026eb0_1 *)(&self->p_82c), &pnx_callee_eax, out_edx);
    t36 = (*out_ecx);
    eax = t35;
    ecx = t36;
E_100d565c:;
    d37 = xi_fr(pnx_fcw, ((double)l_9c.f_0) * ((double)arg_0x8));
    d38 = xi_fr(pnx_fcw, ((double)l_c8.f_0) * ((double)l_cc.f_0));
    l_f0.f_0 = (uintptr_t)(&l_c8);
    d39 = (double)((float)xi_fr(pnx_fcw, d38 + d37));
    l_c8.f_0 = (float)((float)d39);
    d40 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_c4.f_0) * ((double)l_cc.f_0)) + xi_fr(pnx_fcw, ((double)l_98.f_0) * ((double)arg_0x8)));
    l_c4.f_0 = (float)((float)((double)((float)d40)));
    d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)l_c0.f_0) * ((double)l_cc.f_0)) + xi_fr(pnx_fcw, ((double)l_94.f_0) * ((double)arg_0x8)));
    l_c0.f_0 = (float)((float)((double)((float)d41)));
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_c8);
    YmCameraManager_fn_100274b0((struct o_10003890_v392 *)(&l_c8), eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t42 = (*out_ecx);
    t43 = (*out_edx);
    ecx = t42;
    edx = t43;
E_100d56b1:;
    l_f4.f_0 = (uintptr_t)(&l_c8);
    l_f8.f_0 = (uintptr_t)(&self->p_82c);
    *out_eax = (uintptr_t)(&l_c8);
    *out_edx = edx;
    t44 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&self->p_82c), (struct o_10026eb0_1 *)(&l_c8), &pnx_callee_eax, out_edx);
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
E_100d56bc:;
    l_fc.f_0 = 0xbf800000u;
    l_100.f_0 = (uintptr_t)(&l_c8);
    *out_eax = eax;
    *out_edx = edx;
    t46 = (vec3_scale_inplace((struct o_10003890_v392 *)(&l_c8), xi_as_f32(0xbf800000u), &pnx_callee_eax), pnx_callee_eax);
    t47 = (*out_edx);
    eax = t46;
    edx = t47;
E_100d56cb:;
    *out_eax = eax;
    t48 = matrix44_set_identity((struct o_10003890_v407 *)(&l_6c));
    eax = t48;
E_100d56d7:;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t49 = self->f_0;
    t50 = (struct x_XiDateTime *)XI_CALL_AT(-216, (uintptr_t)t49->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t51 = (*out_edx);
    eax = (uintptr_t)t50;
    edx = t51;
E_100d56e1:;
    l_dc.f_0 = *((uintptr_t *)eax);
    *out_eax = *((uintptr_t *)eax);
    t52 = *((uintptr_t *)eax);
    t53 = (XI_AT(-224) matrix44_rotate_x((void *)(&l_6c), xi_as_f32((uint32_t)t52), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    eax = t53;
E_100d56ed:;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t54 = self->f_0;
    t55 = (struct o_100141c0_0 *)XI_CALL_AT(-216, (uintptr_t)t54->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t56 = (*out_edx);
    eax = (uintptr_t)t55;
    edx = t56;
E_100d56f7:;
    t57 = ((struct o_100215c0_v83 *)eax)->f_4;
    l_dc.f_0 = t57;
    *out_eax = t57;
    t58 = (XI_AT(-224) matrix44_rotate_y((void *)(&l_6c), xi_as_f32((uint32_t)t57), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    eax = t58;
E_100d5704:;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t59 = self->f_0;
    t60 = (struct o_10014390_v539 *)XI_CALL_AT(-216, (uintptr_t)t59->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t61 = (*out_edx);
    eax = (uintptr_t)t60;
    edx = t61;
E_100d570e:;
    t62 = ((struct o_100215c0_v96 *)eax)->f_8;
    l_dc.f_0 = t62;
    *out_eax = t62;
    *out_edx = edx;
    t63 = (XI_AT(-224) matrix44_rotate_z((void *)(&l_6c), xi_as_f32((uint32_t)t62), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t64 = (*out_edx);
    eax = t63;
    edx = t64;
E_100d571b:;
    l_dc.f_0 = (uintptr_t)(&l_b8);
    *out_eax = eax;
    t65 = (uint32_t)(XI_AT(-224) KzObject_SetPosFromVec((struct o_100235c0_2 *)(&l_6c), (struct o_10003890_v392 *)(&l_b8), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t66 = (*out_ecx);
    eax = t65;
    ecx = t66;
E_100d5729:;
    l_dc.f_0 = (uintptr_t)(&l_b8);
    YmCameraManager_fn_100274b0((struct o_10003890_v392 *)(&l_b8), eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
E_100d5733:;
    l_e0.f_0 = (uintptr_t)(&l_b8);
    l_e4.f_0 = (uintptr_t)(&l_c8);
    l_e8.f_0 = (uintptr_t)(&l_7c);
    *out_edx = (uintptr_t)(&l_7c);
    (XI_AT(-236) sceVu0OuterProduct((uintptr_t)(&l_7c), (struct o_10003890_v392 *)(&l_c8), (struct o_10003890_v392 *)(&l_b8), (*out_edx), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t67 = (*out_edx);
    edx = t67;
E_100d5747:;
    l_ec.f_0 = (uintptr_t)(&l_7c);
    l_f0.f_0 = (uintptr_t)(&l_7c);
    {
        l_e8.f_0 = (uintptr_t)(&l_7c);
        vec3_normalize_copy((uintptr_t)(&l_7c), (uintptr_t)(&l_7c), (*out_eax), (*out_esi), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi);
    }
E_100d5756:;
    l_f4.f_0 = (uintptr_t)(&l_c8);
    l_f8.f_0 = (uintptr_t)(&l_7c);
    l_fc.f_0 = (uintptr_t)(&l_b8);
    *out_ecx = (uintptr_t)(&l_b8);
    (XI_AT(-256) sceVu0OuterProduct((uintptr_t)(&l_b8), (struct o_10003890_v392 *)(&l_7c), (struct o_10003890_v392 *)(&l_c8), (*out_edx), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t68 = (*out_ecx);
    ecx = t68;
E_100d576a:;
    l_100.f_0 = (uintptr_t)(&l_b8);
    l_104.f_0 = (uintptr_t)(&l_b8);
    {
        l_fc.f_0 = (uintptr_t)(&l_b8);
        vec3_normalize_copy((uintptr_t)(&l_b8), (uintptr_t)(&l_b8), (*out_eax), (*out_esi), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi);
    }
E_100d5779:;
    t69 = *(uint32_t *)&l_7c;
    *(uint32_t *)&l_6c.f_0_4 = (uint32_t)t69;
    t70 = *(uint32_t *)&l_c8.f_0;
    *((uintptr_t *)&l_6c.a_0_64[0].f_10) = t70;
    t71 = l_78.f_0;
    *((uintptr_t *)&l_6c.a_0_64[0].f_4) = t71;
    t72 = l_74.f_0;
    *((uintptr_t *)&l_6c.a_0_64[0].f_8) = t72;
    t73 = l_b8.f_0;
    *((uintptr_t *)&l_6c.a_0_64[0].f_20) = t73;
    t74 = *(uint32_t *)&l_c4.f_0;
    *((uintptr_t *)&l_6c.a_0_64[0].f_14) = t74;
    t75 = *(uint32_t *)&l_c0.f_0;
    *((uintptr_t *)&l_6c.a_0_64[0].f_18) = t75;
    l_dc.f_0 = (uintptr_t)(&l_6c);
    *(&l_6c.a_0_64[0].f_c) = 0u;
    *(&l_6c.a_0_64[0].f_1c) = 0u;
    t76 = l_b4.f_0;
    ((struct o_100013c0_t3 *)&l_6c.a_0_64[0].f_24)->f_0 = t76;
    t77 = l_b0.f_0;
    ((struct o_100013c0_t3 *)&l_6c.a_0_64[0].f_28)->f_0 = t77;
    ((struct o_100013c0_t3 *)&l_6c.a_0_64[0].f_2c)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_6c.a_0_64[0].f_30)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_6c.a_0_64[0].f_34)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_6c.a_0_64[0].f_38)->f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_6c.a_0_64[0].f_3c)->f_0 = 0x3f800000u;
    ((uint32_t)KzObject_fn_10027d10(-224, arg1, (uintptr_t)(&l_6c), (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
E_100d5845:;
    l_dc.f_0 = (uintptr_t)(&l_2c);
    l_e0.f_0 = (uintptr_t)(&l_8c);
    l_e4.f_0 = (uintptr_t)(&l_7c);
    *out_eax = (uintptr_t)(&l_8c);
    *out_ecx = (uintptr_t)(&l_7c);
    t78 = (uint32_t)(XI_AT(-232) sceVu0OuterProduct((uintptr_t)(&l_7c), &l_8c, &l_2c, (*out_edx), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t79 = (*out_ecx);
    eax = t78;
    ecx = t79;
E_100d585c:;
    l_e8.f_0 = (uintptr_t)(&l_7c);
    YmCameraManager_fn_100274b0((struct o_10003890_v392 *)(&l_7c), eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
E_100d5866:;
    l_ec.f_0 = (uintptr_t)(&l_7c);
    l_f0.f_0 = (uintptr_t)(&l_2c);
    l_f4.f_0 = (uintptr_t)(((struct o_1004e360_1 *)&l_1c.a_0[4]));
    *out_ecx = (uintptr_t)(&l_2c);
    *out_edx = (uintptr_t)(((struct o_1004e360_1 *)&l_1c.a_0[4]));
    (XI_AT(-248) sceVu0OuterProduct((uintptr_t)(((struct o_1004e360_1 *)&l_1c.a_0[4])), &l_2c, (struct o_10003890_v392 *)(&l_7c), (*out_edx), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t80 = (*out_ecx);
    t81 = (uint32_t)(*out_edx);
    ecx = t80;
    edx = t81;
E_100d5880:;
    l_f8.f_0 = (uintptr_t)(((struct o_1004e360_1 *)&l_1c.a_0[4]));
    t82 = (uint32_t)YmCameraManager_fn_100274b0((struct o_10003890_v392 *)(((struct o_1004e360_1 *)&l_1c.a_0[4])), (uintptr_t)(((struct o_1004e360_1 *)&l_1c.a_0[4])), in_fswx, pnx_st, pnx_top, pnx_fcw);
    eax = t82;
E_100d588d:;
    l_dc.f_0 = 0u;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t83 = self->f_0;
    t84 = (struct o_100d54c0_8 *)XI_CALL_AT(-216, (uintptr_t)t83->f_3c8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t85 = (*out_edx);
    eax = (uintptr_t)t84;
    edx = t85;
E_100d589c:;
    l_dc.f_0 = 0u;
    *out_eax = (uintptr_t)self->f_0;
    t86 = self->f_0;
    t87 = (struct o_100d54c0_15 *)XI_CALL_AT(-216, (uintptr_t)t86->f_3c8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0u);
    ebx = (uintptr_t)((struct o_100d54c0_8 *)eax);
    eax = (uintptr_t)t87;
E_100d58aa:;
    d88 = xi_fr(pnx_fcw, ((double)((struct o_100d54c0_v487 *)ebx)->f_10) - ((double)((struct o_100d54c0_v488 *)eax)->f_14));
    l_dc.f_0 = 0u;
    ((struct o_100013c0_t3 *)&l_a8.f_4)->f_0 = 0u;
    l_a8.f_0 = (float)((float)((double)((float)d88)));
    *out_eax = (uintptr_t)((struct o_100d54c0_v488 *)eax);
    *out_edx = (uintptr_t)self->f_0;
    t89 = self->f_0;
    t90 = (struct o_10014390_v539 *)XI_CALL_AT(-216, (uintptr_t)t89->f_3c8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t91 = (*out_edx);
    eax = (uintptr_t)t90;
    edx = t91;
E_100d58c8:;
    l_dc.f_0 = 0u;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = edx;
    t92 = self->f_0;
    t93 = (struct o_100d54c0_v501 *)XI_CALL_AT(-216, (uintptr_t)t92->f_3c8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t94 = (*out_ecx);
    t95 = (*out_edx);
    ecx = t94;
    edx = t95;
    ebx = (uintptr_t)((struct o_10014390_v539 *)eax);
    eax = (uintptr_t)t93;
E_100d58d6:;
    d96 = xi_fr(pnx_fcw, ((double)((struct o_10052b70_0 *)ebx)->f_8) - ((double)((struct o_100d54c0_v503 *)eax)->f_c));
    ((struct o_10005a40_v6653 *)&l_a8.f_8)->f_0 = (float)((float)((double)((float)d96)));
    d97 = xi_fr(pnx_fcw, d96 / ((double)l_a8.f_0));
    if (!(d97 < ((double)g_103313a0)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d97, (double)g_103313a0, (*pnx_top), 1u, (uint32_t)in_fswx));
        ebx = l_d8.f_0;
        x0 = d97;
        goto L_100d5921;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d97, (double)g_103313a0, (*pnx_top), 1u, (uint32_t)in_fswx));
    ebx = l_d8.f_0;
    x0 = d97;
E_100d58f2:;
    if ((xi_fsw(x0, (double)g_10329a30, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)g_10329a30, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        goto L_100d5921;
    }
    eax = xi_fsw(x0, (double)g_10329a30, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
E_100d5901:;
    *(uint32_t *)&self->f_828 = 0x3f800000u;
L_100d590b:;
E_100d590b:;
    MathVector_Nop();
E_100d5916:;
    *out_ebx = ebx;
    *out_esi = l_d0.f_0;
    *out_edi = l_d4.f_0;
    return;
L_100d5921:;
E_100d5921:;
    if (!(x0 < ((double)g_1032961c)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100d593a:;
        l_d8.f_0 = (uintptr_t)(&g_1035f5f0);
        l_dc.f_0 = (uintptr_t)(&l_a8);
        edx = (uintptr_t)(&l_a8);
        loc_d8 = (uintptr_t)(&g_1035f5f0);
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100d592e:;
        l_d8.f_0 = (uintptr_t)(&g_1035f5e4);
        l_dc.f_0 = (uintptr_t)(&l_a8);
        ecx = (uintptr_t)(&l_a8);
        loc_d8 = (uintptr_t)(&g_1035f5e4);
    }
E_100d5944:;
    *out_edx = edx;
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_a8), (struct o_10026eb0_1 *)loc_d8, &pnx_callee_eax, out_edx);
    t98 = (*out_edx);
    edx = t98;
E_100d5949:;
    l_d8.f_0 = (uintptr_t)(&l_a8);
    *out_eax = (uintptr_t)(&l_a8);
    t99 = (uint32_t)(XI_AT(-220) KzObject_SetPosFromVec((struct o_100235c0_2 *)arg1, &l_a8, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    eax = t99;
E_100d5958:;
    l_d8.f_0 = (uintptr_t)(&l_a8);
    l_dc.f_0 = (uintptr_t)(((struct o_1004e360_1 *)&l_1c.a_0[4]));
    *out_eax = eax;
    *out_edx = (uintptr_t)(((struct o_1004e360_1 *)&l_1c.a_0[4]));
    t100 = sceVu0InnerProduct((struct o_10003890_v392 *)(((struct o_1004e360_1 *)&l_1c.a_0[4])), &l_a8, pnx_st, pnx_top, pnx_fcw);
    t101 = (*out_edx);
    d102 = xi_fpop(pnx_st, pnx_top);
    eax = t100;
    edx = t101;
    x0 = d102;
E_100d596a:;
    d103 = (double)g_103295d8;
    self->f_828 = (float)((float)x0);
    if (!(x0 < d103))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d103, (*pnx_top), 1u, (uint32_t)in_fswx));
        goto L_100d590b;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d103, (*pnx_top), 1u, (uint32_t)in_fswx));
E_100d5980:;
    self->f_828 = (float)((float)(-x0));
    MathVector_Nop();
E_100d5991:;
    *out_ebx = ebx;
    *out_esi = l_d0.f_0;
    *out_edi = l_d4.f_0;
    return;
}

#undef KzObject_fn_10027d10
#undef l_100
#undef l_104
#undef l_1c
#undef l_2c
#undef l_6c
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_8c
#undef l_94
#undef l_98
#undef l_9c
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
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
#define GetStanceMatrix_15XiSkeletonActorFPA4_ff_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a10) GetStanceMatrix_15XiSkeletonActorFPA4_ff_native(((a0) == 0x100d54d3u ? 1u : (a0) == 0x100d551du ? 2u : (a0) == 0x100d5528u ? 3u : (a0) == 0x100d5538u ? 4u : (a0) == 0x100d5544u ? 5u : (a0) == 0x100d5553u ? 6u : (a0) == 0x100d5565u ? 7u : (a0) == 0x100d5576u ? 8u : (a0) == 0x100d558cu ? 9u : (a0) == 0x100d5599u ? 10u : (a0) == 0x100d55a8u ? 11u : (a0) == 0x100d55aau ? 12u : (a0) == 0x100d55b4u ? 13u : (a0) == 0x100d55c2u ? 14u : (a0) == 0x100d55c5u ? 15u : (a0) == 0x100d55e8u ? 16u : (a0) == 0x100d563au ? 17u : (a0) == 0x100d565cu ? 18u : (a0) == 0x100d56b1u ? 19u : (a0) == 0x100d56bcu ? 20u : (a0) == 0x100d56cbu ? 21u : (a0) == 0x100d56d7u ? 22u : (a0) == 0x100d56e1u ? 23u : (a0) == 0x100d56edu ? 24u : (a0) == 0x100d56f7u ? 25u : (a0) == 0x100d5704u ? 26u : (a0) == 0x100d570eu ? 27u : (a0) == 0x100d571bu ? 28u : (a0) == 0x100d5729u ? 29u : (a0) == 0x100d5733u ? 30u : (a0) == 0x100d5747u ? 31u : (a0) == 0x100d5756u ? 32u : (a0) == 0x100d576au ? 33u : (a0) == 0x100d5779u ? 34u : (a0) == 0x100d5845u ? 35u : (a0) == 0x100d585cu ? 36u : (a0) == 0x100d5866u ? 37u : (a0) == 0x100d5880u ? 38u : (a0) == 0x100d588du ? 39u : (a0) == 0x100d589cu ? 40u : (a0) == 0x100d58aau ? 41u : (a0) == 0x100d58c8u ? 42u : (a0) == 0x100d58d6u ? 43u : (a0) == 0x100d58f2u ? 44u : (a0) == 0x100d5901u ? 45u : (a0) == 0x100d590bu ? 46u : (a0) == 0x100d5916u ? 47u : (a0) == 0x100d5921u ? 48u : (a0) == 0x100d592eu ? 49u : (a0) == 0x100d593au ? 50u : (a0) == 0x100d5944u ? 51u : (a0) == 0x100d5949u ? 52u : (a0) == 0x100d5958u ? 53u : (a0) == 0x100d596au ? 54u : (a0) == 0x100d5980u ? 55u : (a0) == 0x100d5991u ? 56u : 0u), (struct o_100d54c0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (struct o_100d54c0_8 *)(uintptr_t)(a8), (struct o_100d54c0_1 *)(uintptr_t)(a9), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
