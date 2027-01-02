/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003be10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmGenerater_BuildAttachMatrix_1003be10.h"
#include "Attach_SetTranslation_1006ad30.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "XiActor_GetFaceTarget_100845e0.h"
#include "YmAttachments_MakeEIDPoint_1003ba20.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"
#include "YmAttachments_fn_1003b980_1003b980.h"
#include "YmAttachments_fn_1003bd90_1003bd90.h"
#include "ZoneMap_GetAddr0B4_10186e90.h"
#include "ZoneMap_GetAddr0D4_10186eb0.h"
#include "ZoneMap_GetMatrixGlobal_101773f0.h"

uintptr_t YmGenerater_BuildAttachMatrix(uint32_t pnx_entry, struct o_1003be10_1 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1003be10_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(float *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_1003be10_v1176 **)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_1003be10_1 **)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_1003be10_v909 *)(uintptr_t)(xi_my + (-36)))
#define l_1c (*(float *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_n22997 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_n22996 *)(uintptr_t)(xi_my + (-12)))
#else
    _Alignas(16) unsigned char xi_block[312];
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(40, 80)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(44, 88)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(48, 96)))
#define l_48 (*(float *)(uintptr_t)(xi_block + XI_BY(52, 104)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(56, 112)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(60, 120)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(64, 128)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(68, 136)))
#define l_34 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(72, 144)))
#define l_30 (*(struct o_1003be10_v1176 **)(uintptr_t)(xi_block + XI_BY(76, 152)))
#define l_2c (*(struct o_1003be10_1 **)(uintptr_t)(xi_block + XI_BY(80, 160)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(84, 168)))
#define l_24 (*(struct o_1003be10_v909 *)(uintptr_t)(xi_block + XI_BY(88, 176)))
#define l_1c (*(float *)(uintptr_t)(xi_block + XI_BY(96, 192)))
#define l_18 (*(struct o_n22997 *)(uintptr_t)(xi_block + XI_BY(100, 200)))
#define l_c (*(struct o_n22996 *)(uintptr_t)(xi_block + XI_BY(112, 224)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d101;
    double d102;
    double d103;
    double d106;
    double d109;
    double d112;
    double d115;
    double d41;
    double d56;
    double d98;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_34_f;
    uintptr_t loc_48;
    uintptr_t loc_5c;
    uintptr_t loc_60;
    uintptr_t loc_64;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t100;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uint32_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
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
    uintptr_t t28;
    uintptr_t *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_1003be10_v1176 *t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_1003be10_v504 *t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t *t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    struct o_1003be10_v1176 *t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    struct o_1003be10_v504 *t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uint32_t t57;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t *t60;
    uintptr_t t61;
    uintptr_t *t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uint32_t t67;
    uint32_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t72;
    uint32_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    struct o_1003ba20_v415 *t81;
    uintptr_t t82;
    uintptr_t t83;
    uint32_t t84;
    uint32_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    struct o_1003ba20_v415 *t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uint32_t t92;
    uintptr_t t93;
    uint32_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003be75;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003be82;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003be84;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003bea0;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003bea7;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003bea9;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003bead;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003beb5;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003bf15;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003bf17;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003bf1b;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003bf23;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003bf83;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003bf87;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003bf95;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003bff7;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003bffb;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c009;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c06b;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1003c07e;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c0ba;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c0bc;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c0c4;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c0cc;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_48 = *(uint32_t *)&l_48;
            goto E_1003c101;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c12e;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c130;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c138;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c140;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c177;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c17f;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c1b0;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c1b8;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c1d6;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c1d8;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c1e0;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c1e8;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_48 = *(uint32_t *)&l_48;
            goto E_1003c216;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_1003c231;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c24b;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c24d;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c255;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c25d;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_48 = *(uint32_t *)&l_48;
            goto E_1003c277;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            self = l_2c;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c2b4;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            self = l_2c;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c2bc;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            self = l_2c;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c31d;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            self = l_2c;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c325;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c379;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c37d;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c395;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c3c3;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c3cb;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c3ef;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c3f3;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c401;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c497;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c49b;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c4a9;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c513;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c52a;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c555;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c590;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1003c5c9;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1003c5f0;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_5c = l_5c.f_0;
            loc_48 = *(uint32_t *)&l_48;
            loc_34_f = l_34.f_0;
            goto E_1003c603;
        default:
            break;
    }
    l_38.f_0 = in_ebx;
    l_3c.f_0 = in_ebp;
    l_40.f_0 = in_esi;
    l_44.f_0 = in_edi;
    l_2c = self;
    t1 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
    t2 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
    ((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 = t1;
    l_30 = (struct o_1003be10_v1176 *)t2;
    *(uint32_t *)&l_34.f_0 = 0u;
    t3 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
    t4 = g_1047cf7c;
    t5 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
    ((struct o_10027de0_v40 *)t4)->f_a90 = t3;
    l_28.f_0 = t5;
    *out_eax = t4;
    *out_edx = t5;
    t6 = (XI_AT(-72) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)self, (*out_edx), out_edx));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (XI_AT(-72) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)self, (*out_edx), out_edx));
    t9 = (*out_edx);
    if (t6 == 0)
    {
        eax = t8;
        ebx = t8;
        ebp = t6;
        goto L_1003be82;
    }
    eax = t8;
    edx = t9;
    ebx = t8;
    ebp = t6;
E_1003be75:;
    t10 = (uint32_t)XiActor_GetFaceTarget((struct o_100845e0_0 *)((struct o_1003be10_v484 *)ebp), eax, (uintptr_t)((struct o_1003be10_v484 *)ebp), (*out_edx), out_edx);
    if (t10 != 0u)
    {
        eax = t10;
        edi = t10;
        goto L_1003be84;
    }
    eax = t10;
L_1003be82:;
E_1003be82:;
    edi = ebx;
L_1003be84:;
E_1003be84:;
    t11 = self->f_4_4;
    if ((((uint32_t)t11 & 0xfu) + ((self->f_6_1 & 1u) * 0x10u)) > 0x1bu)
    {
        goto L_1003c5f0;
    }
    eax = ((uint32_t)t11 & 0xfu) + ((self->f_6_1 & 1u) * 0x10u);
    ecx = t11;
    edx = (uint32_t)t11 & 0xfu;
E_1003bea0:;
    switch ((uint32_t)eax)
    {
        case 26:
            goto L_1003bea7;
        case 13:
            goto L_1003bea9;
        case 27:
            goto L_1003bf15;
        case 18:
            goto L_1003bf17;
        case 16:
            goto L_1003bf83;
        case 17:
            goto L_1003bff7;
        case 19:
            goto L_1003c06b;
        case 22:
            goto L_1003c0ba;
        case 3:
            goto L_1003c0bc;
        case 25:
            goto L_1003c12e;
        case 6:
            goto L_1003c130;
        case 1:
            goto L_1003c177;
        case 2:
            goto L_1003c1b0;
        case 24:
            goto L_1003c1d6;
        case 5:
            goto L_1003c1d8;
        case 23:
            goto L_1003c24b;
        case 4:
            goto L_1003c24d;
        case 7:
            goto L_1003c2b4;
        case 8:
            goto L_1003c31d;
        case 9:
            goto L_1003c379;
        case 10:
            goto L_1003c3c3;
        case 11:
            goto L_1003c3ef;
        case 12:
            goto L_1003c497;
        case 20:
            goto L_1003c513;
        case 21:
            goto L_1003c52a;
        case 15:
            goto L_1003c555;
        case 14:
            goto L_1003c590;
        case 0:
            goto L_1003c5f0;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1003bea7:;
E_1003bea7:;
    ebx = edi;
L_1003bea9:;
E_1003bea9:;
    if (ebp != 0)
    {
        goto L_1003beb5;
    }
E_1003bead:;
    if (ebx == 0)
    {
        goto L_1003c37d;
    }
L_1003beb5:;
E_1003beb5:;
    *(uint32_t *)&l_48 = (uint32_t)arg2;
    l_4c.f_0 = (uintptr_t)((struct o_1003be10_v503 *)ebx);
    l_50.f_0 = (uintptr_t)((struct o_1003be10_v504 *)ebp);
    t113 = ((((uint32_t)ecx >> 0x12u) & 1u) * 0x40u) + (((uint32_t)ecx >> 4u) & 0x3fu);
    l_54.f_0 = (uint32_t)t113;
    l_58.f_0 = (uintptr_t)(&l_c);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-92) YmAttachments_MakeEIDPoint(0u, (struct o_1003ba20_1 *)((struct o_1003be10_v503 *)ebx), (struct o_1003b980_1 *)(&l_c), t113, (struct o_1003ba20_4 *)((struct o_1003be10_v504 *)ebp), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), arg2, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    l_5c.f_0 = arg3;
    l_60.f_0 = (uintptr_t)((struct o_1003be10_v504 *)ebp);
    l_64.f_0 = (uintptr_t)((struct o_1003be10_v503 *)ebx);
    t114 = ((uint32_t)self->f_4_4 >> 0xau) & 0x3fu;
    l_68.f_0 = t114;
    l_6c.f_0 = (uintptr_t)(&l_18);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-112) YmAttachments_MakeEIDPoint(0u, (struct o_1003ba20_1 *)((struct o_1003be10_v504 *)ebp), (struct o_1003b980_1 *)(&l_18), t114, (struct o_1003ba20_4 *)((struct o_1003be10_v503 *)ebx), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), arg3, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    l_70.f_0 = 1u;
    l_74.f_0 = (uintptr_t)(&l_18);
    l_78.f_0 = (uintptr_t)(&l_c);
    l_7c.f_0 = arg1;
    {
        l_70.f_0 = 1u;
        l_6c.f_0 = (uintptr_t)(&l_18);
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = l_64.f_0;
        l_60.f_0 = l_60.f_0;
        l_5c.f_0 = arg3;
        l_58.f_0 = (uintptr_t)(&l_c);
        l_54.f_0 = l_54.f_0;
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        *(uint32_t *)&l_48 = (uint32_t)arg2;
        l_44.f_0 = in_edi;
        l_40.f_0 = in_esi;
        l_3c.f_0 = in_ebp;
        l_38.f_0 = in_ebx;
        *(uint32_t *)&l_34.f_0 = 0u;
        l_30 = l_30;
        l_2c = self;
        l_28.f_0 = l_28.f_0;
        (XI_AT(-128) YmAttachments_fn_1003b980((struct o_1003b980_0 *)arg1, (struct o_1003b980_1 *)(&l_c), (struct o_1003b980_1 *)(&l_18), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    }
    d115 = xi_fpop(pnx_st, pnx_top);
    loc_34_f = cow_bits2f(0u);
L_1003c603:;
E_1003c603:;
    t116 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
    t117 = g_1047cf7c;
    t118 = l_3c.f_0;
    t119 = l_40.f_0;
    t120 = l_44.f_0;
    ((struct o_10027de0_v40 *)t117)->f_a90 = t116;
    t121 = l_28.f_0;
    t122 = l_38.f_0;
    ((struct o_10027de0_v40 *)t117)->a_a10[(int32_t)((uint32_t)t116)].f_0 = t121;
    t123 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
    t124 = g_1047cf7c;
    t125 = (uintptr_t)l_30;
    ((struct o_10027de0_v40 *)t124)->f_a90 = t123;
    ((struct o_10027de0_v40 *)t124)->a_a10[(int32_t)((uint32_t)t123)].f_0 = t125;
    *out_ebx = t122;
    *out_esi = t119;
    *out_edi = t120;
    *out_ebp = t118;
    *out_edx = t125;
    xi_fpush(pnx_st, pnx_top, loc_34_f);
    return t124;
L_1003bf15:;
E_1003bf15:;
    ebx = edi;
L_1003bf17:;
E_1003bf17:;
    if (ebp != 0)
    {
        goto L_1003bf23;
    }
E_1003bf1b:;
    if (ebx == 0)
    {
        goto L_1003c5f0;
    }
L_1003bf23:;
E_1003bf23:;
    *(uint32_t *)&l_48 = (uint32_t)arg2;
    l_4c.f_0 = (uintptr_t)((struct o_1003be10_v503 *)ebx);
    l_50.f_0 = (uintptr_t)((struct o_1003be10_v504 *)ebp);
    t110 = ((((uint32_t)ecx >> 0x12u) & 1u) * 0x40u) + (((uint32_t)ecx >> 4u) & 0x3fu);
    l_54.f_0 = (uint32_t)t110;
    l_58.f_0 = (uintptr_t)(&l_c);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-92) YmAttachments_MakeEIDPoint(0u, (struct o_1003ba20_1 *)((struct o_1003be10_v503 *)ebx), (struct o_1003b980_1 *)(&l_c), t110, (struct o_1003ba20_4 *)((struct o_1003be10_v504 *)ebp), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), arg2, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    l_5c.f_0 = arg3;
    l_60.f_0 = (uintptr_t)((struct o_1003be10_v504 *)ebp);
    l_64.f_0 = (uintptr_t)((struct o_1003be10_v503 *)ebx);
    t111 = ((uint32_t)self->f_4_4 >> 0xau) & 0x3fu;
    l_68.f_0 = t111;
    l_6c.f_0 = (uintptr_t)(&l_18);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-112) YmAttachments_MakeEIDPoint(0u, (struct o_1003ba20_1 *)((struct o_1003be10_v504 *)ebp), (struct o_1003b980_1 *)(&l_18), t111, (struct o_1003ba20_4 *)((struct o_1003be10_v503 *)ebx), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), arg3, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    l_70.f_0 = 0u;
    l_74.f_0 = (uintptr_t)(&l_c);
    l_78.f_0 = (uintptr_t)(&l_18);
    l_7c.f_0 = arg1;
    {
        l_70.f_0 = 0u;
        l_6c.f_0 = (uintptr_t)(&l_18);
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = l_64.f_0;
        l_60.f_0 = l_60.f_0;
        l_5c.f_0 = arg3;
        l_58.f_0 = (uintptr_t)(&l_c);
        l_54.f_0 = l_54.f_0;
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        *(uint32_t *)&l_48 = (uint32_t)arg2;
        l_44.f_0 = in_edi;
        l_40.f_0 = in_esi;
        l_3c.f_0 = in_ebp;
        l_38.f_0 = in_ebx;
        *(uint32_t *)&l_34.f_0 = 0u;
        l_30 = l_30;
        l_2c = self;
        l_28.f_0 = l_28.f_0;
        (XI_AT(-128) YmAttachments_fn_1003b980((struct o_1003b980_0 *)arg1, (struct o_1003b980_1 *)(&l_18), (struct o_1003b980_1 *)(&l_c), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    }
    d112 = xi_fpop(pnx_st, pnx_top);
    loc_34_f = cow_bits2f(0u);
    goto L_1003c603;
L_1003bf83:;
E_1003bf83:;
    if (ebp != 0)
    {
    E_1003bf95:;
        *(uint32_t *)&l_48 = (uint32_t)arg2;
        l_4c.f_0 = (uintptr_t)((struct o_1003be10_v503 *)ebp);
        l_50.f_0 = (uintptr_t)((struct o_1003be10_v503 *)ebp);
        t107 = ((((uint32_t)ecx >> 0x12u) & 1u) * 0x40u) + (((uint32_t)ecx >> 4u) & 0x3fu);
        l_54.f_0 = (uint32_t)t107;
        l_58.f_0 = (uintptr_t)(&l_18);
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-92) YmAttachments_MakeEIDPoint(0u, (struct o_1003ba20_1 *)((struct o_1003be10_v503 *)ebp), (struct o_1003b980_1 *)(&l_18), t107, (struct o_1003ba20_4 *)((struct o_1003be10_v503 *)ebp), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), arg2, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        l_5c.f_0 = arg3;
        l_60.f_0 = (uintptr_t)((struct o_1003be10_v503 *)ebp);
        l_64.f_0 = (uintptr_t)((struct o_1003be10_v503 *)ebp);
        t108 = ((uint32_t)self->f_4_4 >> 0xau) & 0x3fu;
        l_68.f_0 = t108;
        l_6c.f_0 = (uintptr_t)(&l_c);
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-112) YmAttachments_MakeEIDPoint(0u, (struct o_1003ba20_1 *)((struct o_1003be10_v503 *)ebp), (struct o_1003b980_1 *)(&l_c), t108, (struct o_1003ba20_4 *)((struct o_1003be10_v503 *)ebp), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), arg3, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        l_70.f_0 = 0u;
        l_74.f_0 = (uintptr_t)(&l_c);
        l_78.f_0 = (uintptr_t)(&l_18);
        l_7c.f_0 = arg1;
        {
            l_70.f_0 = 0u;
            l_6c.f_0 = (uintptr_t)(&l_c);
            l_68.f_0 = l_68.f_0;
            l_64.f_0 = l_64.f_0;
            l_60.f_0 = l_60.f_0;
            l_5c.f_0 = arg3;
            l_58.f_0 = (uintptr_t)(&l_18);
            l_54.f_0 = l_54.f_0;
            l_50.f_0 = l_50.f_0;
            l_4c.f_0 = l_4c.f_0;
            *(uint32_t *)&l_48 = (uint32_t)arg2;
            l_44.f_0 = in_edi;
            l_40.f_0 = in_esi;
            l_3c.f_0 = in_ebp;
            l_38.f_0 = in_ebx;
            *(uint32_t *)&l_34.f_0 = 0u;
            l_30 = l_30;
            l_2c = self;
            l_28.f_0 = l_28.f_0;
            (XI_AT(-128) YmAttachments_fn_1003b980((struct o_1003b980_0 *)arg1, (struct o_1003b980_1 *)(&l_18), (struct o_1003b980_1 *)(&l_c), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
        }
        d109 = xi_fpop(pnx_st, pnx_top);
        l_34.f_0 = (float)((float)((double)((float)d109)));
        loc_34_f = (double)((float)d109);
    }
    else
    {
    E_1003bf87:;
        {
            *out_ecx = arg1;
            BeginEffectOffscreenPass_shared_step((*out_eax), out_ecx, out_edx);
        }
        loc_34_f = cow_bits2f(0u);
    }
    goto L_1003c603;
L_1003bff7:;
E_1003bff7:;
    if (ebx != 0)
    {
    E_1003c009:;
        *(uint32_t *)&l_48 = (uint32_t)arg2;
        l_4c.f_0 = (uintptr_t)((struct o_1003be10_v503 *)ebx);
        l_50.f_0 = (uintptr_t)((struct o_1003be10_v503 *)ebx);
        t104 = ((((uint32_t)ecx >> 0x12u) & 1u) * 0x40u) + (((uint32_t)ecx >> 4u) & 0x3fu);
        l_54.f_0 = (uint32_t)t104;
        l_58.f_0 = (uintptr_t)(&l_18);
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-92) YmAttachments_MakeEIDPoint(0u, (struct o_1003ba20_1 *)((struct o_1003be10_v503 *)ebx), (struct o_1003b980_1 *)(&l_18), t104, (struct o_1003ba20_4 *)((struct o_1003be10_v503 *)ebx), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), arg2, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        l_5c.f_0 = arg3;
        l_60.f_0 = (uintptr_t)((struct o_1003be10_v503 *)ebx);
        l_64.f_0 = (uintptr_t)((struct o_1003be10_v503 *)ebx);
        t105 = ((uint32_t)self->f_4_4 >> 0xau) & 0x3fu;
        l_68.f_0 = t105;
        l_6c.f_0 = (uintptr_t)(&l_c);
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-112) YmAttachments_MakeEIDPoint(0u, (struct o_1003ba20_1 *)((struct o_1003be10_v503 *)ebx), (struct o_1003b980_1 *)(&l_c), t105, (struct o_1003ba20_4 *)((struct o_1003be10_v503 *)ebx), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), arg3, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        l_70.f_0 = 0u;
        l_74.f_0 = (uintptr_t)(&l_c);
        l_78.f_0 = (uintptr_t)(&l_18);
        l_7c.f_0 = arg1;
        {
            l_70.f_0 = 0u;
            l_6c.f_0 = (uintptr_t)(&l_c);
            l_68.f_0 = l_68.f_0;
            l_64.f_0 = l_64.f_0;
            l_60.f_0 = l_60.f_0;
            l_5c.f_0 = arg3;
            l_58.f_0 = (uintptr_t)(&l_18);
            l_54.f_0 = l_54.f_0;
            l_50.f_0 = l_50.f_0;
            l_4c.f_0 = l_4c.f_0;
            *(uint32_t *)&l_48 = (uint32_t)arg2;
            l_44.f_0 = in_edi;
            l_40.f_0 = in_esi;
            l_3c.f_0 = in_ebp;
            l_38.f_0 = in_ebx;
            *(uint32_t *)&l_34.f_0 = 0u;
            l_30 = l_30;
            l_2c = self;
            l_28.f_0 = l_28.f_0;
            (XI_AT(-128) YmAttachments_fn_1003b980((struct o_1003b980_0 *)arg1, (struct o_1003b980_1 *)(&l_18), (struct o_1003b980_1 *)(&l_c), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
        }
        d106 = xi_fpop(pnx_st, pnx_top);
        l_34.f_0 = (float)((float)((double)((float)d106)));
        loc_34_f = (double)((float)d106);
    }
    else
    {
    E_1003bffb:;
        {
            *out_ecx = arg1;
            BeginEffectOffscreenPass_shared_step((*out_eax), out_ecx, out_edx);
        }
        loc_34_f = cow_bits2f(0u);
    }
    goto L_1003c603;
L_1003c06b:;
E_1003c06b:;
    *out_eax = eax;
    {
        *out_ecx = arg1;
        t99 = BeginEffectOffscreenPass_shared_step((*out_eax), out_ecx, out_edx);
    }
    t100 = (*out_ecx);
    if (ebx == 0)
    {
        loc_34_f = cow_bits2f(0u);
    }
    else
    {
        eax = t99;
        ecx = t100;
    E_1003c07e:;
        *(uint32_t *)&l_48 = 0u;
        l_4c.f_0 = (uintptr_t)((struct o_1003be10_v780 *)ebp);
        l_50.f_0 = (uintptr_t)((struct o_1003be10_v504 *)ebx);
        l_54.f_0 = 2u;
        l_58.f_0 = (uintptr_t)(&l_18);
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-92) YmAttachments_MakeEIDPoint(0u, (struct o_1003ba20_1 *)((struct o_1003be10_v780 *)ebp), (struct o_1003b980_1 *)(&l_18), 2u, (struct o_1003ba20_4 *)((struct o_1003be10_v504 *)ebx), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        d101 = xi_fr(pnx_fcw, ((double)l_18.f_0) + ((double)((struct o_1003be10_2 *)arg1)->f_30));
        ((struct o_1003be10_2 *)arg1)->f_30 = (float)((float)d101);
        d102 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_18.p_4)->f_0) + ((double)((struct o_1003be10_2 *)arg1)->f_34)) + ((double)g_1032ab24));
        ((struct o_1003be10_2 *)arg1)->f_34 = (float)((float)d102);
        d103 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)&l_18 + 8))) + ((double)((struct o_1003be10_2 *)arg1)->f_38));
        ((struct o_1003be10_2 *)arg1)->f_38 = (float)((float)d103);
        loc_34_f = (double)l_34.f_0;
    }
    goto L_1003c603;
L_1003c0ba:;
E_1003c0ba:;
    ebx = edi;
L_1003c0bc:;
E_1003c0bc:;
    if (ebp == 0)
    {
        goto L_1003c5f0;
    }
E_1003c0c4:;
    if (ebx == 0)
    {
        goto L_1003c5f0;
    }
E_1003c0cc:;
    *(uint32_t *)&l_48 = (uint32_t)arg2;
    l_4c.f_0 = (uintptr_t)((struct o_1003be10_v780 *)ebx);
    l_50.f_0 = (uintptr_t)((struct o_1003be10_v504 *)ebp);
    t97 = ((((uint32_t)ecx >> 0x12u) & 1u) * 0x40u) + (((uint32_t)ecx >> 4u) & 0x3fu);
    l_54.f_0 = (uint32_t)t97;
    l_58.f_0 = (uintptr_t)(&l_18);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-92) YmAttachments_MakeEIDPoint(0u, (struct o_1003ba20_1 *)((struct o_1003be10_v780 *)ebx), (struct o_1003b980_1 *)(&l_18), t97, (struct o_1003ba20_4 *)((struct o_1003be10_v504 *)ebp), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), arg2, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    l_5c.f_0 = arg3;
    l_60.f_0 = (uintptr_t)((struct o_1003be10_v504 *)ebp);
    l_64.f_0 = (uintptr_t)((struct o_1003be10_v780 *)ebx);
    ecx = arg3;
    edx = ((uint32_t)self->f_4_4 >> 0xau) & 0x3fu;
    loc_48 = arg2;
    loc_5c = arg3;
    loc_60 = (uintptr_t)((struct o_1003be10_v504 *)ebp);
    loc_64 = (uintptr_t)((struct o_1003be10_v780 *)ebx);
L_1003c101:;
E_1003c101:;
    l_68.f_0 = edx;
    l_6c.f_0 = (uintptr_t)(&l_c);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-112) YmAttachments_MakeEIDPoint(0u, 0, (struct o_1003b980_1 *)(&l_c), edx, 0, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    l_70.f_0 = 0u;
    l_74.f_0 = (uintptr_t)(&l_c);
    l_78.f_0 = (uintptr_t)(&l_18);
    l_7c.f_0 = arg1;
    {
        l_70.f_0 = 0u;
        l_6c.f_0 = (uintptr_t)(&l_c);
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = l_64.f_0;
        l_60.f_0 = l_60.f_0;
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = (uintptr_t)(&l_18);
        l_54.f_0 = l_54.f_0;
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        *(uint32_t *)&l_48 = *(uint32_t *)&l_48;
        l_44.f_0 = l_44.f_0;
        l_40.f_0 = l_40.f_0;
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = l_38.f_0;
        *(uint32_t *)&l_34.f_0 = *(uint32_t *)&l_34.f_0;
        l_30 = l_30;
        l_2c = l_2c;
        l_28.f_0 = l_28.f_0;
        (XI_AT(-128) YmAttachments_fn_1003b980((struct o_1003b980_0 *)arg1, (struct o_1003b980_1 *)(&l_18), (struct o_1003b980_1 *)(&l_c), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    }
    d98 = xi_fpop(pnx_st, pnx_top);
    l_34.f_0 = (float)((float)((double)((float)d98)));
    loc_34_f = (double)((float)d98);
    goto L_1003c603;
L_1003c12e:;
E_1003c12e:;
    ebx = edi;
L_1003c130:;
E_1003c130:;
    if (ebp == 0)
    {
        goto L_1003c5f0;
    }
E_1003c138:;
    if (ebx == 0)
    {
        goto L_1003c5f0;
    }
E_1003c140:;
    *(uint32_t *)&l_48 = (uint32_t)arg3;
    l_4c.f_0 = (uintptr_t)((struct o_1003be10_v780 *)ebp);
    l_50.f_0 = (uintptr_t)((struct o_1003be10_v504 *)ebx);
    t95 = ((uint32_t)ecx >> 0xau) & 0x3fu;
    l_54.f_0 = (uint32_t)t95;
    l_58.f_0 = (uintptr_t)(&l_18);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-92) YmAttachments_MakeEIDPoint(0u, (struct o_1003ba20_1 *)((struct o_1003be10_v780 *)ebp), (struct o_1003b980_1 *)(&l_18), t95, (struct o_1003ba20_4 *)((struct o_1003be10_v504 *)ebx), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), arg3, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t96 = self->f_4_4;
    l_5c.f_0 = arg2;
    l_60.f_0 = (uintptr_t)((struct o_1003be10_v504 *)ebx);
    l_64.f_0 = (uintptr_t)((struct o_1003be10_v780 *)ebp);
    ecx = arg2;
    edx = ((((uint32_t)t96 >> 0x12u) & 1u) * 0x40u) + (((uint32_t)t96 >> 4u) & 0x3fu);
    loc_48 = arg3;
    loc_5c = arg2;
    loc_60 = (uintptr_t)((struct o_1003be10_v504 *)ebx);
    loc_64 = (uintptr_t)((struct o_1003be10_v780 *)ebp);
    goto L_1003c101;
L_1003c177:;
E_1003c177:;
    if (ebp == 0)
    {
        goto L_1003c5f0;
    }
E_1003c17f:;
    *(uint32_t *)&l_48 = 0u;
    l_4c.f_0 = (uintptr_t)((struct o_1003be10_v780 *)ebx);
    l_50.f_0 = (uintptr_t)((struct o_1003be10_v905 *)ebp);
    t87 = ((((uint32_t)ecx >> 0x12u) & 1u) * 0x40u) + (((uint32_t)ecx >> 4u) & 0x3fu);
    l_54.f_0 = (uint32_t)t87;
    l_58.f_0 = (uintptr_t)(&l_24);
    *out_eax = (uintptr_t)(&l_24);
    {
        pnx_callee_eax = (*out_eax);
        t88 = (XI_AT(-92) YmAttachments_MakeEIDPoint(0u, (struct o_1003ba20_1 *)((struct o_1003be10_v780 *)ebx), (struct o_1003b980_1 *)(&l_24), t87, (struct o_1003ba20_4 *)((struct o_1003be10_v905 *)ebp), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t88;
    ecx = (uintptr_t)((struct o_1003be10_v905 *)ebp);
    edx = (uintptr_t)((struct o_1003be10_v905 *)ebp)->f_0;
    edi = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
L_1003c216:;
E_1003c216:;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_1003be10_v932 *)edx);
    t89 = (struct o_1003ba20_v415 *)XI_CALL_AT(-68, (uintptr_t)((struct o_1003be10_v932 *)edx)->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t90 = (*out_edx);
    t91 = *(uint32_t *)&t89->f_4;
    *(uint32_t *)&l_48 = (uint32_t)t91;
    l_4c.f_0 = arg1;
    XI_CALL_AT(-68, (uintptr_t)((struct o_1003ba20_v296 *)edi)->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)t91);
L_1003c231:;
E_1003c231:;
    t92 = *(uint32_t *)&l_24.f_0;
    t93 = *(uint32_t *)&l_1c;
    t94 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_24.p_4)->f_0;
    *(uint32_t *)&((struct o_1003be10_2 *)arg1)->f_30 = t92;
    *(uint32_t *)&((struct o_1003be10_2 *)arg1)->f_34 = t94;
    *(uint32_t *)&((struct o_1003be10_2 *)arg1)->f_38 = (uint32_t)t93;
    loc_34_f = (double)l_34.f_0;
    goto L_1003c603;
L_1003c1b0:;
E_1003c1b0:;
    if (ebx == 0)
    {
        goto L_1003c5f0;
    }
E_1003c1b8:;
    *(uint32_t *)&l_48 = 0u;
    l_4c.f_0 = (uintptr_t)((struct o_1003be10_v780 *)ebp);
    l_50.f_0 = (uintptr_t)((struct o_1003be10_v905 *)ebx);
    t78 = ((uint32_t)ecx >> 0xau) & 0x3fu;
    l_54.f_0 = (uint32_t)t78;
    l_58.f_0 = (uintptr_t)(&l_24);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-92) YmAttachments_MakeEIDPoint(0u, (struct o_1003ba20_1 *)((struct o_1003be10_v780 *)ebp), (struct o_1003b980_1 *)(&l_24), t78, (struct o_1003ba20_4 *)((struct o_1003be10_v905 *)ebx), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = (uintptr_t)((struct o_1003be10_v905 *)ebx)->f_0;
    ecx = (uintptr_t)((struct o_1003be10_v905 *)ebx);
L_1003c277:;
E_1003c277:;
    *out_eax = (uintptr_t)((struct o_1003be10_v932 *)eax);
    *out_edx = g_1047cf7c;
    t79 = g_1047cf7c;
    t80 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t81 = (struct o_1003ba20_v415 *)XI_CALL_AT(-68, (uintptr_t)((struct o_1003be10_v932 *)eax)->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t82 = (*out_edx);
    t83 = *(uint32_t *)&t81->f_4;
    *(uint32_t *)&l_48 = (uint32_t)t83;
    l_4c.f_0 = arg1;
    XI_CALL_AT(-68, (uintptr_t)(*(uintptr_t *)((unsigned char *)t80 + XI_BY(0x64, 0xc8))), 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)t83);
    t84 = *(uint32_t *)&l_24.f_0;
    t85 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_24.p_4)->f_0;
    t86 = *(uint32_t *)&l_1c;
    *(uint32_t *)&((struct o_1003be10_2 *)arg1)->f_30 = t84;
    *(uint32_t *)&((struct o_1003be10_2 *)arg1)->f_34 = t85;
    *(uint32_t *)&((struct o_1003be10_2 *)arg1)->f_38 = (uint32_t)t86;
    loc_34_f = (double)l_34.f_0;
    goto L_1003c603;
L_1003c1d6:;
E_1003c1d6:;
    ebx = edi;
L_1003c1d8:;
E_1003c1d8:;
    if (ebp == 0)
    {
        goto L_1003c5f0;
    }
E_1003c1e0:;
    if (ebx == 0)
    {
        goto L_1003c5f0;
    }
E_1003c1e8:;
    *(uint32_t *)&l_48 = 0u;
    l_4c.f_0 = (uintptr_t)((struct o_1003be10_v993 *)ebx);
    l_50.f_0 = (uintptr_t)((struct o_1003be10_v504 *)ebp);
    t76 = ((((uint32_t)ecx >> 0x12u) & 1u) * 0x40u) + (((uint32_t)ecx >> 4u) & 0x3fu);
    l_54.f_0 = (uint32_t)t76;
    l_58.f_0 = (uintptr_t)(&l_24);
    *out_eax = (uintptr_t)(&l_24);
    {
        pnx_callee_eax = (*out_eax);
        t77 = (XI_AT(-92) YmAttachments_MakeEIDPoint(0u, (struct o_1003ba20_1 *)((struct o_1003be10_v993 *)ebx), (struct o_1003b980_1 *)(&l_24), t76, (struct o_1003ba20_4 *)((struct o_1003be10_v504 *)ebp), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t77;
    ecx = (uintptr_t)((struct o_1003be10_v993 *)ebx);
    edx = (uintptr_t)((struct o_1003be10_v993 *)ebx)->f_0;
    edi = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    goto L_1003c216;
L_1003c24b:;
E_1003c24b:;
    ebx = edi;
L_1003c24d:;
E_1003c24d:;
    if (ebp == 0)
    {
        goto L_1003c5f0;
    }
E_1003c255:;
    if (ebx == 0)
    {
        goto L_1003c5f0;
    }
E_1003c25d:;
    *(uint32_t *)&l_48 = 0u;
    l_4c.f_0 = (uintptr_t)((struct o_1003be10_v993 *)ebp);
    l_50.f_0 = (uintptr_t)((struct o_1003be10_v504 *)ebx);
    t75 = ((uint32_t)ecx >> 0xau) & 0x3fu;
    l_54.f_0 = (uint32_t)t75;
    l_58.f_0 = (uintptr_t)(&l_24);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-92) YmAttachments_MakeEIDPoint(0u, (struct o_1003ba20_1 *)((struct o_1003be10_v993 *)ebp), (struct o_1003b980_1 *)(&l_24), t75, (struct o_1003ba20_4 *)((struct o_1003be10_v504 *)ebx), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = (uintptr_t)((struct o_1003be10_v993 *)ebp)->f_0;
    ecx = (uintptr_t)((struct o_1003be10_v993 *)ebp);
    goto L_1003c277;
L_1003c2b4:;
E_1003c2b4:;
    if (ebp == 0)
    {
        goto L_1003c5f0;
    }
E_1003c2bc:;
    *(uint32_t *)&l_48 = 0u;
    esi = g_1047bfa8 + 0xc10u;
    edi = arg1;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_4c.f_0 = (uintptr_t)((struct o_1003be10_v780 *)ebx);
    t70 = self->f_4_4;
    l_50.f_0 = (uintptr_t)((struct o_1003be10_v504 *)ebp);
    t71 = ((((uint32_t)t70 >> 0x12u) & 1u) * 0x40u) + (((uint32_t)t70 >> 4u) & 0x3fu);
    l_54.f_0 = (uint32_t)t71;
    l_58.f_0 = (uintptr_t)(&l_24);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-92) YmAttachments_MakeEIDPoint(0u, (struct o_1003ba20_1 *)((struct o_1003be10_v780 *)ebx), (struct o_1003b980_1 *)(&l_24), t71, (struct o_1003ba20_4 *)((struct o_1003be10_v504 *)ebp), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t72 = *(uint32_t *)&l_24.f_0;
    t73 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_24.p_4)->f_0;
    *(uint32_t *)&((struct o_1003be10_2 *)arg1)->f_30 = t72;
    t74 = *(uint32_t *)&l_1c;
    *(uint32_t *)&((struct o_1003be10_2 *)arg1)->f_34 = t73;
    *(uint32_t *)&((struct o_1003be10_2 *)arg1)->f_38 = (uint32_t)t74;
    loc_34_f = cow_bits2f(0u);
    goto L_1003c603;
L_1003c31d:;
E_1003c31d:;
    if (ebx == 0)
    {
        goto L_1003c5f0;
    }
E_1003c325:;
    *(uint32_t *)&l_48 = 0u;
    esi = g_1047bfa8 + 0xc10u;
    edi = arg1;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_4c.f_0 = (uintptr_t)((struct o_1003be10_v780 *)ebp);
    l_50.f_0 = (uintptr_t)((struct o_1003be10_v504 *)ebx);
    t66 = ((uint32_t)self->f_4_4 >> 0xau) & 0x3fu;
    l_54.f_0 = (uint32_t)t66;
    l_58.f_0 = (uintptr_t)(&l_24);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-92) YmAttachments_MakeEIDPoint(0u, (struct o_1003ba20_1 *)((struct o_1003be10_v780 *)ebp), (struct o_1003b980_1 *)(&l_24), t66, (struct o_1003ba20_4 *)((struct o_1003be10_v504 *)ebx), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t67 = *(uint32_t *)&l_24.f_0;
    t68 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_24.p_4)->f_0;
    *(uint32_t *)&((struct o_1003be10_2 *)arg1)->f_30 = t67;
    t69 = *(uint32_t *)&l_1c;
    *(uint32_t *)&((struct o_1003be10_2 *)arg1)->f_34 = t68;
    *(uint32_t *)&((struct o_1003be10_2 *)arg1)->f_38 = (uint32_t)t69;
    loc_34_f = cow_bits2f(0u);
    goto L_1003c603;
L_1003c379:;
E_1003c379:;
    if (ebp != 0)
    {
        goto L_1003c395;
    }
L_1003c37d:;
E_1003c37d:;
    *(uint32_t *)&l_48 = (uint32_t)arg1;
    XI_CALL_AT(-68, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->f_c4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    loc_34_f = cow_bits2f(0u);
    goto L_1003c603;
L_1003c395:;
E_1003c395:;
    *out_eax = eax;
    *out_edx = edx;
    t62 = ((uintptr_t *)(XI_AT(-72) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)self, (*out_edx), out_edx)));
    t63 = (*out_ecx);
    t64 = (*out_edx);
    *(uint32_t *)&l_48 = (uint32_t)(uintptr_t)t62;
    t65 = ((((uint32_t)ecx >> 0x12u) & 1u) * 0x40u) + (((uint32_t)ecx >> 4u) & 0x3fu);
    l_4c.f_0 = t65;
    l_50.f_0 = arg1;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-84) YmAttachments_fn_1003bd90(0u, arg1, t65, t62, (*out_esi), (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
    }
    loc_34_f = cow_bits2f(0u);
    goto L_1003c603;
L_1003c3c3:;
E_1003c3c3:;
    if (ebx == 0)
    {
        goto L_1003c5f0;
    }
E_1003c3cb:;
    *out_eax = eax;
    t60 = ((uintptr_t *)(XI_AT(-72) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)self, (*out_edx), out_edx)));
    *(uint32_t *)&l_48 = (uint32_t)(uintptr_t)t60;
    t61 = ((uint32_t)self->f_4_4 >> 0xau) & 0x3fu;
    l_4c.f_0 = t61;
    l_50.f_0 = arg1;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-84) YmAttachments_fn_1003bd90(0u, arg1, t61, t60, (*out_esi), (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
    }
    loc_34_f = cow_bits2f(0u);
    goto L_1003c603;
L_1003c3ef:;
E_1003c3ef:;
    if (ebp != 0)
    {
    E_1003c401:;
        *out_eax = eax;
        *out_edx = edx;
        t42 = ((uintptr_t *)(XI_AT(-72) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)self, (*out_edx), out_edx)));
        t43 = (*out_ecx);
        t44 = (*out_edx);
        *(uint32_t *)&l_48 = (uint32_t)(uintptr_t)t42;
        t45 = ((((uint32_t)ecx >> 0x12u) & 1u) * 0x40u) + (((uint32_t)ecx >> 4u) & 0x3fu);
        l_4c.f_0 = t45;
        t46 = l_30;
        l_50.f_0 = (uintptr_t)t46;
        *out_edx = t44;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-84) YmAttachments_fn_1003bd90(0u, (uintptr_t)t46, t45, t42, (*out_esi), (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
        }
        t47 = (*out_edx);
        t48 = self->f_4_4;
        *(uint32_t *)&l_48 = 0u;
        *out_eax = ((uint32_t)t48 >> 4u) & 0x3fu;
        *out_edx = t47;
        {
            *(uint32_t *)&l_48 = 0u;
            t49 = (XI_AT(-76) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)self, (*out_edx), out_edx));
        }
        t50 = (*out_edx);
        l_4c.f_0 = t49;
        *out_edx = t50;
        {
            l_4c.f_0 = t49;
            t51 = ((struct o_1003be10_v504 *)(XI_AT(-80) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)self, (*out_edx), out_edx)));
        }
        t52 = (*out_ecx);
        t53 = (*out_edx);
        l_50.f_0 = (uintptr_t)t51;
        t54 = ((((uint32_t)t48 >> 0x12u) & 1u) * 0x40u) + (((uint32_t)t48 >> 4u) & 0x3fu);
        l_54.f_0 = (uint32_t)t54;
        l_58.f_0 = (uintptr_t)(&l_24);
        *out_eax = (uintptr_t)(&l_24);
        {
            pnx_callee_eax = (*out_eax);
            t55 = (XI_AT(-92) YmAttachments_MakeEIDPoint(0u, 0, (struct o_1003b980_1 *)(&l_24), t54, (struct o_1003ba20_4 *)t51, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        d56 = xi_fr(pnx_fcw, atan2((double)t46->f_28, (double)t46->f_20));
        l_48 = (float)((float)((double)((float)(-d56))));
        l_4c.f_0 = arg1;
        XI_CALL_AT(-68, (uintptr_t)(*(uintptr_t *)((unsigned char *)(((struct o_10027de0_v40 *)g_1047cf7c)->f_0) + XI_BY(0x64, 0xc8))), 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)cow_f2bits((double)((float)(-d56))));
        t57 = *(uint32_t *)&l_24.f_0;
        t58 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_24.p_4)->f_0;
        t59 = *(uint32_t *)&l_1c;
        *(uint32_t *)&((struct o_1003be10_2 *)arg1)->f_30 = t57;
        *(uint32_t *)&((struct o_1003be10_2 *)arg1)->f_34 = t58;
        *(uint32_t *)&((struct o_1003be10_2 *)arg1)->f_38 = (uint32_t)t59;
        loc_34_f = cow_bits2f(0u);
    }
    else
    {
    E_1003c3f3:;
        {
            *out_ecx = arg1;
            BeginEffectOffscreenPass_shared_step((*out_eax), out_ecx, out_edx);
        }
        loc_34_f = cow_bits2f(0u);
    }
    goto L_1003c603;
L_1003c497:;
E_1003c497:;
    if (ebx != 0)
    {
        goto L_1003c4a9;
    }
E_1003c49b:;
    {
        *out_ecx = arg1;
        BeginEffectOffscreenPass_shared_step((*out_eax), out_ecx, out_edx);
    }
    loc_34_f = cow_bits2f(0u);
    goto L_1003c603;
L_1003c4a9:;
E_1003c4a9:;
    *out_eax = eax;
    *out_edx = edx;
    t29 = ((uintptr_t *)(XI_AT(-72) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)self, (*out_edx), out_edx)));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    *(uint32_t *)&l_48 = (uint32_t)(uintptr_t)t29;
    t32 = ((uint32_t)self->f_4_4 >> 0xau) & 0x3fu;
    l_4c.f_0 = t32;
    t33 = l_30;
    l_50.f_0 = (uintptr_t)t33;
    *out_eax = t32;
    *out_edx = t31;
    {
        pnx_callee_eax = (*out_eax);
        t34 = (XI_AT(-84) YmAttachments_fn_1003bd90(0u, (uintptr_t)t33, t32, t29, (*out_esi), (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
    }
    t35 = (*out_edx);
    *(uint32_t *)&l_48 = 0u;
    *out_edx = t35;
    {
        *(uint32_t *)&l_48 = 0u;
        t36 = (XI_AT(-76) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)self, (*out_edx), out_edx));
    }
    t37 = (*out_edx);
    l_4c.f_0 = t36;
    {
        l_4c.f_0 = t36;
        t38 = ((struct o_1003be10_v504 *)(XI_AT(-80) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)self, (*out_edx), out_edx)));
    }
    l_50.f_0 = (uintptr_t)t38;
    t39 = ((uint32_t)self->f_4_4 >> 0xau) & 0x3fu;
    l_54.f_0 = (uint32_t)t39;
    l_58.f_0 = (uintptr_t)(&l_24);
    *out_edx = (uintptr_t)(&l_24);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-92) YmAttachments_MakeEIDPoint(0u, 0, (struct o_1003b980_1 *)(&l_24), t39, (struct o_1003ba20_4 *)t38, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t40 = (*out_edx);
    d41 = xi_fr(pnx_fcw, atan2((double)t33->f_28, (double)t33->f_20));
    l_48 = (float)((float)((double)((float)(-d41))));
    l_4c.f_0 = arg1;
    XI_CALL_AT(-68, (uintptr_t)(*(uintptr_t *)((unsigned char *)(((struct o_10027de0_v40 *)g_1047cf7c)->f_0) + XI_BY(0x64, 0xc8))), 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)cow_f2bits((double)((float)(-d41))));
    goto L_1003c231;
L_1003c513:;
E_1003c513:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t28 = (ZoneMap_GetMatrixGlobal(&pnx_callee_eax), pnx_callee_eax);
    }
    esi = t28;
    edi = arg1;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    loc_34_f = cow_bits2f(0u);
    goto L_1003c603;
L_1003c52a:;
E_1003c52a:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t27 = (ZoneMap_GetMatrixGlobal(&pnx_callee_eax), pnx_callee_eax);
    }
    esi = t27;
    edi = arg1;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_1003be10_2 *)arg1)->f_3c = 0x3f800000u;
    *(uint32_t *)&((struct o_1003be10_2 *)arg1)->f_30 = 0u;
    *(uint32_t *)&((struct o_1003be10_2 *)arg1)->f_34 = 0u;
    *(uint32_t *)&((struct o_1003be10_2 *)arg1)->f_38 = 0u;
    loc_34_f = cow_bits2f(0u);
    goto L_1003c603;
L_1003c555:;
E_1003c555:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t18 = (ZoneMap_GetMatrixGlobal(&pnx_callee_eax), pnx_callee_eax);
    }
    esi = t18;
    edi = arg1;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *(uint32_t *)&((struct o_1003be10_2 *)arg1)->f_30 = 0u;
    *(uint32_t *)&((struct o_1003be10_2 *)arg1)->f_34 = 0u;
    *(uint32_t *)&((struct o_1003be10_2 *)arg1)->f_38 = 0u;
    ((struct o_1003be10_2 *)arg1)->f_3c = 0x3f800000u;
    *out_eax = 0u;
    *out_edx = g_1047cf7c;
    t19 = g_1047cf7c;
    t20 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t21 = (ZoneMap_GetAddr0D4(g_1065cb04, &pnx_callee_eax), pnx_callee_eax);
    }
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
    esi = t20;
L_1003c5c9:;
E_1003c5c9:;
    *(uint32_t *)&l_48 = (uint32_t)eax;
    l_4c.f_0 = arg1;
    l_50.f_0 = (uintptr_t)(&l_24);
    *out_eax = (uintptr_t)(&l_24);
    *out_edx = edx;
    t23 = XI_CALL_AT(-68, (uintptr_t)((struct o_1002dc10_v2433 *)esi)->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)(&l_24), (uintptr_t)arg1, (uintptr_t)eax);
    t24 = (*out_edx);
    *out_edx = t24;
    {
        *out_ecx = arg1;
        t25 = BeginEffectOffscreenPass_shared_step((*out_eax), out_ecx, out_edx);
    }
    t26 = (*out_edx);
    *(uint32_t *)&l_48 = (uint32_t)(uintptr_t)(&l_24);
    l_4c.f_0 = arg1;
    Attach_SetTranslation((struct o_1006ad30_0 *)arg1, (struct o_1006ad30_1 *)(&l_24), &pnx_callee_eax, out_ecx, out_edx);
    loc_34_f = (double)l_34.f_0;
    goto L_1003c603;
L_1003c590:;
E_1003c590:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (ZoneMap_GetMatrixGlobal(&pnx_callee_eax), pnx_callee_eax);
    }
    esi = t13;
    edi = arg1;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *(uint32_t *)&((struct o_1003be10_2 *)arg1)->f_30 = 0u;
    *(uint32_t *)&((struct o_1003be10_2 *)arg1)->f_34 = 0u;
    *(uint32_t *)&((struct o_1003be10_2 *)arg1)->f_38 = 0u;
    ((struct o_1003be10_2 *)arg1)->f_3c = 0x3f800000u;
    *out_eax = 0u;
    *out_edx = g_1047cf7c;
    t14 = g_1047cf7c;
    t15 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t16 = (ZoneMap_GetAddr0B4(g_1065cb04, &pnx_callee_eax), pnx_callee_eax);
    }
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
    esi = t15;
    goto L_1003c5c9;
L_1003c5f0:;
E_1003c5f0:;
    *(uint32_t *)&l_48 = (uint32_t)arg1;
    XI_CALL_AT(-68, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->f_c4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    loc_34_f = cow_bits2f(0u);
    goto L_1003c603;
    return 0u;
}

#undef l_18
#undef l_1c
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
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_BuildAttachMatrix(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a14) YmGenerater_BuildAttachMatrix(((a0) == 0x1003be75u ? 1u : (a0) == 0x1003be82u ? 2u : (a0) == 0x1003be84u ? 3u : (a0) == 0x1003bea0u ? 4u : (a0) == 0x1003bea7u ? 5u : (a0) == 0x1003bea9u ? 6u : (a0) == 0x1003beadu ? 7u : (a0) == 0x1003beb5u ? 8u : (a0) == 0x1003bf15u ? 9u : (a0) == 0x1003bf17u ? 10u : (a0) == 0x1003bf1bu ? 11u : (a0) == 0x1003bf23u ? 12u : (a0) == 0x1003bf83u ? 13u : (a0) == 0x1003bf87u ? 14u : (a0) == 0x1003bf95u ? 15u : (a0) == 0x1003bff7u ? 16u : (a0) == 0x1003bffbu ? 17u : (a0) == 0x1003c009u ? 18u : (a0) == 0x1003c06bu ? 19u : (a0) == 0x1003c07eu ? 20u : (a0) == 0x1003c0bau ? 21u : (a0) == 0x1003c0bcu ? 22u : (a0) == 0x1003c0c4u ? 23u : (a0) == 0x1003c0ccu ? 24u : (a0) == 0x1003c101u ? 25u : (a0) == 0x1003c12eu ? 26u : (a0) == 0x1003c130u ? 27u : (a0) == 0x1003c138u ? 28u : (a0) == 0x1003c140u ? 29u : (a0) == 0x1003c177u ? 30u : (a0) == 0x1003c17fu ? 31u : (a0) == 0x1003c1b0u ? 32u : (a0) == 0x1003c1b8u ? 33u : (a0) == 0x1003c1d6u ? 34u : (a0) == 0x1003c1d8u ? 35u : (a0) == 0x1003c1e0u ? 36u : (a0) == 0x1003c1e8u ? 37u : (a0) == 0x1003c216u ? 38u : (a0) == 0x1003c231u ? 39u : (a0) == 0x1003c24bu ? 40u : (a0) == 0x1003c24du ? 41u : (a0) == 0x1003c255u ? 42u : (a0) == 0x1003c25du ? 43u : (a0) == 0x1003c277u ? 44u : (a0) == 0x1003c2b4u ? 45u : (a0) == 0x1003c2bcu ? 46u : (a0) == 0x1003c31du ? 47u : (a0) == 0x1003c325u ? 48u : (a0) == 0x1003c379u ? 49u : (a0) == 0x1003c37du ? 50u : (a0) == 0x1003c395u ? 51u : (a0) == 0x1003c3c3u ? 52u : (a0) == 0x1003c3cbu ? 53u : (a0) == 0x1003c3efu ? 54u : (a0) == 0x1003c3f3u ? 55u : (a0) == 0x1003c401u ? 56u : (a0) == 0x1003c497u ? 57u : (a0) == 0x1003c49bu ? 58u : (a0) == 0x1003c4a9u ? 59u : (a0) == 0x1003c513u ? 60u : (a0) == 0x1003c52au ? 61u : (a0) == 0x1003c555u ? 62u : (a0) == 0x1003c590u ? 63u : (a0) == 0x1003c5c9u ? 64u : (a0) == 0x1003c5f0u ? 65u : (a0) == 0x1003c603u ? 66u : 0u), (struct o_1003be10_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (struct o_1003be10_1 *)(uintptr_t)(a13), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
