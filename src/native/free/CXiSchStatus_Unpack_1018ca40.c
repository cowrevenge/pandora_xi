/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ca40 */
#define XI_TYPED
#include "CXiSchStatus_Unpack_1018ca40.h"
#include "CMoSchedularTask_Interpret_step_ctor_shared_step_1018d0d0.h"
#include "CXiMainToCalc_SetResult_1018c550.h"
#include "CXiMainToCalc_ctor_1018c760.h"
#include "CXiMainToCalc_dtor_1018c570.h"
#include "CXiSchStatus_GetCaster_1018c940.h"
#include "CXiSchStatus_Init_1018c690.h"
#include "CXiSchStatus_Unpack_inner_step_1018d1d0.h"
#include "CXiSchStatus_Unpack_step_MakeResult_i_1018d170.h"
#include "CXiSchStatus_fn_1018ca20_1018ca20.h"
#include "CXiSchStatus_free_buffer_1018d100.h"
#include "CXiSchStatus_set_unpack_source_1018cdf0.h"
#include "Mem_AllocDefault_1002c890.h"
#include "Mem_AllocObject_10028640.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "XiActor_AddLockStatus_10083300.h"
#include "YmFreeMem_prefixed_10028700.h"

uintptr_t CXiSchStatus_Unpack(uint32_t pnx_entry, uintptr_t self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uint32_t t105;
    uint32_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    struct o_1018ca40_v727 *t116;
    uintptr_t t117;
    uintptr_t t118;
    uint32_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t137;
    struct o_100602d0_t3 *t138;
    uintptr_t t139;
    uint32_t t14;
    uint32_t t140;
    uintptr_t t141;
    uint32_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    struct o_100602d0_t3 *t146;
    uintptr_t t147;
    uint32_t t148;
    uintptr_t t149;
    uintptr_t t15;
    uintptr_t t150;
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
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uint32_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uint32_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018ca6c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018ca75;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018ca77;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cae1;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cae4;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018caed;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cb17;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cb1a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cb23;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cb84;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cbb0;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cbbd;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cbcf;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cbfc;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cc0a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cc1d;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cc21;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cc3b;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cc4a;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cc5e;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cc6e;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cc82;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cca7;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018ccb4;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018ccbd;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018ccd2;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cce5;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018ccf5;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cd05;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cd2a;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cd33;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cd38;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cd4d;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cd58;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cd68;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cd78;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cd8d;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cd92;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cda9;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cdcb;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1018cdd9;
        default:
            break;
    }
    *out_edx = in_edx;
    CXiSchStatus_Init((struct o_1018c690_0 *)self);
    t1 = 0u;
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = (uint32_t)(XI_AT(-32) Mem_AllocObject(t2, 0x5b5cu, 4u, t3, out_ecx, out_edx));
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    *out_ecx = t5;
    *out_edx = t6;
    t7 = (uint32_t)(XI_AT(-36) Mem_AllocDefault(0x68u, (*out_edx), out_ecx, out_edx));
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    if (t7 == 0u)
    {
        ecx = t8;
        edx = t9;
        edi = t4;
    E_1018ca75:;
        eax = 0u;
    }
    else
    {
        eax = t7;
        edx = t9;
        edi = t4;
    E_1018ca6c:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t10 = (CMoSchedularTask_Interpret_step_ctor_shared_step((struct o_1018d0d0_0 *)eax, &pnx_callee_eax), pnx_callee_eax);
        }
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    }
E_1018ca77:;
    ((struct o_1018ca40_1 *)self)->f_c = (struct o_1018ca40_v727 *)((struct o_1018ca40_v310 *)eax);
    t13 = arg_0x4;
    *out_eax = t13;
    *out_ecx = ecx;
    *out_edx = edx;
    CXiSchStatus_set_unpack_source((struct x_menu_conf1 *)t13);
    t14 = 0u;
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_ecx = t15;
    *out_edx = t16;
    t17 = CXiMainToCalc_SetResult();
    t18 = (*out_ecx);
    t19 = (*out_edx);
    *out_ebx = self;
    *out_ecx = t18;
    *out_edx = t19;
    t20 = CXiMainToCalc_dtor(0x20u, t17, (*out_ebx), &pnx_callee_eax, out_edx);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    ((struct o_1018ca40_v330 *)edi)->f_4 = t20;
    *out_ecx = t21;
    *out_edx = t22;
    t23 = CXiMainToCalc_ctor(0u, t20, (*out_eax), (*out_ecx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    ((struct o_1018ca40_v330 *)edi)->f_0 = t23;
    *out_ebx = self;
    *out_ecx = t24;
    *out_edx = t25;
    t26 = CXiMainToCalc_dtor(6u, t23, (*out_ebx), &pnx_callee_eax, out_edx);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    ((struct o_1018ca40_v330 *)edi)->f_18 = t26;
    *out_ebx = self;
    *out_ecx = t27;
    *out_edx = t28;
    t29 = CXiMainToCalc_dtor(4u, t26, (*out_ebx), &pnx_callee_eax, out_edx);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    ((struct o_1018ca40_v330 *)edi)->f_14 = t29;
    *out_ebx = self;
    *out_ecx = t30;
    *out_edx = t31;
    t32 = CXiMainToCalc_dtor(4u, t29, (*out_ebx), &pnx_callee_eax, out_edx);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    ((struct o_1018ca40_v330 *)edi)->f_8 = t32;
    *out_ebx = self;
    *out_ecx = t33;
    *out_edx = t34;
    t35 = CXiMainToCalc_dtor(0x20u, t32, (*out_ebx), &pnx_callee_eax, out_edx);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    ((struct o_1018ca40_v330 *)edi)->f_c = t35;
    *out_ebx = self;
    *out_ecx = t36;
    *out_edx = t37;
    t38 = CXiMainToCalc_dtor(0x20u, t35, (*out_ebx), &pnx_callee_eax, out_edx);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    ((struct o_1018ca40_v330 *)edi)->f_10 = t38;
    t41 = ((struct o_1018ca40_v330 *)edi)->f_18;
    arg_0x4 = 0u;
    if (t41 == 0)
    {
        eax = t41;
        edx = t40;
    }
    else
    {
        eax = t41;
        ecx = t39;
        edx = t40;
    E_1018cae1:;
        ebp = (uint32_t)edi + 0x24u;
        esi = 0u;
    L_1018cae4:;
    E_1018cae4:;
        if ((uint32_t)esi >= 0x40u)
        {
            goto L_1018cc3b;
        }
    E_1018caed:;
        *out_ebx = self;
        *out_ecx = ecx;
        *out_edx = edx;
        t42 = CXiMainToCalc_dtor(0x20u, eax, (*out_ebx), &pnx_callee_eax, out_edx);
        t43 = (*out_ecx);
        t44 = (*out_edx);
        ((uintptr_t *)ebp)[-1] = t42;
        *out_ecx = t43;
        *out_edx = t44;
        t45 = CXiMainToCalc_ctor(0u, t42, (*out_eax), (*out_ecx));
        t46 = (*out_ecx);
        t47 = (*out_edx);
        ((uintptr_t *)ebp)[-2] = t45;
        *out_ebx = self;
        *out_ecx = t46;
        *out_edx = t47;
        t48 = CXiMainToCalc_dtor(4u, t45, (*out_ebx), &pnx_callee_eax, out_edx);
        t49 = (*out_ecx);
        t50 = (*out_edx);
        *((uintptr_t *)ebp) = t48;
        if (t48 == 0)
        {
            ecx = t49;
            edx = t50;
        }
        else
        {
            eax = t48;
            ecx = t49;
            edx = t50;
        E_1018cb17:;
            ebx = 0u;
            esi = (uint32_t)ebp + 8u;
        L_1018cb1a:;
        E_1018cb1a:;
            if ((uint32_t)ebx >= 8u)
            {
                goto L_1018cc1d;
            }
        E_1018cb23:;
            *out_ebx = ebx;
            *out_ecx = ecx;
            *out_edx = edx;
            t51 = CXiMainToCalc_dtor(3u, eax, (*out_ebx), &pnx_callee_eax, out_edx);
            t52 = (*out_ecx);
            t53 = (*out_edx);
            ((struct o_10131b70_v216 *)esi)[-1].f_0_4 = t51;
            *out_ebx = ebx;
            *out_ecx = t52;
            *out_edx = t53;
            t54 = CXiMainToCalc_dtor(2u, t51, (*out_ebx), &pnx_callee_eax, out_edx);
            t55 = (*out_ecx);
            t56 = (*out_edx);
            ((struct o_10131b70_v216 *)esi)->f_0_2 = (uint16_t)((uint16_t)t54);
            *out_ebx = ebx;
            *out_ecx = t55;
            *out_edx = t56;
            t57 = CXiMainToCalc_dtor(0xcu, t54, (*out_ebx), &pnx_callee_eax, out_edx);
            t58 = (*out_ecx);
            t59 = (*out_edx);
            ((struct o_10131b70_v216 *)esi)->f_2_2 = (uint16_t)((uint16_t)t57);
            *out_ebx = ebx;
            *out_ecx = t58;
            *out_edx = t59;
            t60 = CXiMainToCalc_dtor(5u, t57, (*out_ebx), &pnx_callee_eax, out_edx);
            t61 = (*out_ecx);
            t62 = (*out_edx);
            ((struct o_10131b70_v216 *)esi)[1].f_0_2 = (uint16_t)((uint16_t)t60);
            *out_ebx = ebx;
            *out_ecx = t61;
            *out_edx = t62;
            t63 = CXiMainToCalc_dtor(5u, t60, (*out_ebx), &pnx_callee_eax, out_edx);
            t64 = (*out_ecx);
            t65 = (*out_edx);
            ((struct o_10131b70_v216 *)esi)[1].f_2_2 = (uint16_t)((uint16_t)t63);
            *out_ebx = ebx;
            *out_ecx = t64;
            *out_edx = t65;
            t66 = CXiMainToCalc_dtor(0x11u, t63, (*out_ebx), &pnx_callee_eax, out_edx);
            t67 = (*out_ecx);
            t68 = (*out_edx);
            ((struct o_10131b70_v216 *)esi)[2].f_0_4 = t66;
            *out_ebx = ebx;
            *out_ecx = t67;
            *out_edx = t68;
            t69 = CXiMainToCalc_dtor(0xau, t66, (*out_ebx), &pnx_callee_eax, out_edx);
            t70 = (*out_ecx);
            t71 = (*out_edx);
            ((struct o_10131b70_v216 *)esi)[3].f_0_4 = t69;
            *out_ebx = ebx;
            *out_ecx = t70;
            *out_edx = t71;
            t72 = CXiMainToCalc_dtor(0x1fu, t69, (*out_ebx), &pnx_callee_eax, out_edx);
            t73 = (*out_ecx);
            t74 = (*out_edx);
            ((struct o_10131b70_v216 *)esi)[4].f_0_4 = t72;
            *out_ebx = ebx;
            *out_ecx = t73;
            *out_edx = t74;
            t75 = CXiMainToCalc_dtor(1u, t72, (*out_ebx), &pnx_callee_eax, out_edx);
            t76 = (*out_ecx);
            t77 = (*out_edx);
            if (t75 == 0)
            {
                ecx = t76;
                edx = t77;
            E_1018cbb0:;
                ((struct o_1018ca40_v535 *)esi)->f_14 = (uint16_t)0u;
                ((struct o_1018ca40_v535 *)esi)->f_16 = (uint16_t)0u;
                ((struct o_1018ca40_v535 *)esi)->f_18 = 0u;
                eax = 0u;
            }
            else
            {
                eax = t75;
                ecx = t76;
                edx = t77;
            E_1018cb84:;
                *out_ebx = ebx;
                *out_ecx = ecx;
                *out_edx = edx;
                t78 = CXiMainToCalc_dtor(6u, eax, (*out_ebx), &pnx_callee_eax, out_edx);
                t79 = (*out_ecx);
                t80 = (*out_edx);
                ((struct o_1018ca40_v550 *)esi)->f_14 = (uint16_t)((uint16_t)t78);
                *out_ebx = ebx;
                *out_ecx = t79;
                *out_edx = t80;
                t81 = CXiMainToCalc_dtor(4u, t78, (*out_ebx), &pnx_callee_eax, out_edx);
                t82 = (*out_ecx);
                t83 = (*out_edx);
                ((struct o_1018ca40_v550 *)esi)->f_16 = (uint16_t)((uint16_t)t81);
                *out_ebx = ebx;
                *out_ecx = t82;
                *out_edx = t83;
                t84 = CXiMainToCalc_dtor(0x11u, t81, (*out_ebx), &pnx_callee_eax, out_edx);
                t85 = (*out_ecx);
                t86 = (*out_edx);
                ((struct o_1018ca40_v550 *)esi)->f_18 = t84;
                *out_ebx = ebx;
                *out_ecx = t85;
                *out_edx = t86;
                t87 = CXiMainToCalc_dtor(0xau, t84, (*out_ebx), &pnx_callee_eax, out_edx);
                t88 = (*out_ecx);
                t89 = (*out_edx);
                eax = t87;
                ecx = t88;
                edx = t89;
            }
        E_1018cbbd:;
            ((struct o_1015ee40_v31 *)esi)->f_1c = (uint16_t)((uint16_t)eax);
            *out_ebx = ebx;
            *out_ecx = ecx;
            *out_edx = edx;
            t90 = CXiMainToCalc_dtor(1u, eax, (*out_ebx), &pnx_callee_eax, out_edx);
            t91 = (*out_ecx);
            t92 = (*out_edx);
            if (t90 == 0)
            {
                ecx = t91;
                edx = t92;
            E_1018cbfc:;
                ((struct o_1018ca40_v600 *)esi)->f_1e = (uint16_t)0u;
                ((struct o_1018ca40_v600 *)esi)->f_20 = (uint16_t)0u;
                ((struct o_1018ca40_v600 *)esi)->f_22 = (uint16_t)0u;
                eax = 0u;
            }
            else
            {
                eax = t90;
                ecx = t91;
                edx = t92;
            E_1018cbcf:;
                *out_ebx = ebx;
                *out_ecx = ecx;
                *out_edx = edx;
                t93 = CXiMainToCalc_dtor(6u, eax, (*out_ebx), &pnx_callee_eax, out_edx);
                t94 = (*out_ecx);
                t95 = (*out_edx);
                ((struct o_1018ca40_v600 *)esi)->f_1e = (uint16_t)((uint16_t)t93);
                *out_ebx = ebx;
                *out_ecx = t94;
                *out_edx = t95;
                t96 = CXiMainToCalc_dtor(4u, t93, (*out_ebx), &pnx_callee_eax, out_edx);
                t97 = (*out_ecx);
                t98 = (*out_edx);
                ((struct o_1018ca40_v600 *)esi)->f_20 = (uint16_t)((uint16_t)t96);
                *out_ebx = ebx;
                *out_ecx = t97;
                *out_edx = t98;
                t99 = CXiMainToCalc_dtor(0xeu, t96, (*out_ebx), &pnx_callee_eax, out_edx);
                t100 = (*out_ecx);
                t101 = (*out_edx);
                ((struct o_1018ca40_v600 *)esi)->f_22 = (uint16_t)((uint16_t)t99);
                *out_ebx = ebx;
                *out_ecx = t100;
                *out_edx = t101;
                t102 = CXiMainToCalc_dtor(0xau, t99, (*out_ebx), &pnx_callee_eax, out_edx);
                t103 = (*out_ecx);
                t104 = (*out_edx);
                eax = t102;
                ecx = t103;
                edx = t104;
            }
        E_1018cc0a:;
            ((struct o_1018ca40_v651 *)esi)->f_24 = (uint16_t)((uint16_t)eax);
            if (((uint32_t)ebx + 1u) < (*((uint32_t *)ebp)))
            {
                eax = *((uint32_t *)ebp);
                ebx = (uint32_t)ebx + 1u;
                esi = (uintptr_t)(&((struct o_1018ca40_v651 *)esi)->p_2c);
                goto L_1018cb1a;
            }
        L_1018cc1d:;
        E_1018cc1d:;
            esi = arg_0x4;
        }
    E_1018cc21:;
        t105 = ((struct o_1000d660_0 *)edi)->f_18;
        arg_0x4 = (uint32_t)esi + 1u;
        if (((uint32_t)esi + 1u) < t105)
        {
            eax = t105;
            ebp = (uint32_t)ebp + 0x16cu;
            esi = (uint32_t)esi + 1u;
            goto L_1018cae4;
        }
        eax = t105;
    }
L_1018cc3b:;
E_1018cc3b:;
    ((struct o_1018ca40_1 *)self)->f_2_1 = (uint8_t)1u;
    if (((uint32_t)edi + 0x1cu) == 0u)
    {
        ecx = (uint32_t)edi + 0x1cu;
        goto L_1018cdd9;
    }
E_1018cc4a:;
    if (((struct o_10064230_v100 *)edi)->f_18 == 1u)
    {
        eax = ((struct o_10064230_v100 *)edi)->f_18;
        ecx = (uintptr_t)((struct o_1018ca40_1 *)self)->f_c;
        loc_18 = (uintptr_t)((struct o_10064230_v100 *)edi);
        goto L_1018cce5;
    }
    eax = ((struct o_10064230_v100 *)edi)->f_18;
    ecx = (uintptr_t)((struct o_1018ca40_1 *)self)->f_c;
    loc_18 = (uintptr_t)((struct o_10064230_v100 *)edi);
E_1018cc5e:;
    *out_eax = eax;
    {
        *out_edx = edx;
        (XI_AT(-28) CXiSchStatus_Unpack_step_MakeResult_i((struct o_1018d170_0 *)((struct o_1018c6b0_v38 *)ecx), (struct o_1018d170_1 *)((struct o_1018ca40_v677 *)loc_18), (*out_eax), (uint32_t)(*out_edi), (uint32_t)(*out_esi), out_ecx, out_edx, &pnx_callee_esi));
        t106 = 0u;
    }
    t107 = (*out_edx);
    *out_edx = t107;
    t108 = (uintptr_t)CXiSchStatus_GetCaster(0u, (struct o_1018c940_1 *)self, (struct o_1018c940_2 *)(*out_eax), (struct o_1018c940_3 *)self, (*out_edx), out_edx);
    t109 = (*out_ecx);
    t110 = (*out_edx);
    if (t108 != 0)
    {
        ecx = t109;
        edx = t110;
        goto L_1018cca7;
    }
    eax = t108;
    ecx = t109;
    edx = t110;
E_1018cc6e:;
    *out_eax = eax;
    *out_edx = edx;
    t111 = YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), edi);
    t112 = (*out_edx);
    if (((struct o_1018ca40_1 *)self)->f_c == 0)
    {
        goto L_1018cd78;
    }
    eax = t111;
    edx = t112;
    esi = (uintptr_t)((struct o_1018ca40_1 *)self)->f_c;
E_1018cc82:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_esi = (uint32_t)(*out_esi);
        t113 = CXiSchStatus_free_buffer((struct o_1018d100_0 *)esi, (*out_eax), out_ecx, out_edx, &pnx_callee_esi);
    }
    t114 = (*out_ecx);
    t115 = (*out_edx);
    Mem_FreeBlockMergeNeighbours((*out_edx), esi, out_edx);
    ((struct o_1018ca40_1 *)self)->f_c = 0;
    ((struct o_1018ca40_1 *)self)->f_2_1 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_1018cca7:;
E_1018cca7:;
    if ((*(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)edi) + 24)) == 0u)
    {
        eax = *(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)edi) + 24);
        goto L_1018cdd9;
    }
    eax = *(uint32_t *)((unsigned char *)((struct o_100013c0_v172 *)edi) + 24);
    esi = 0u;
L_1018ccb4:;
E_1018ccb4:;
    if ((uint32_t)esi >= 0x40u)
    {
        goto L_1018cdd9;
    }
E_1018ccbd:;
    *out_edx = edx;
    t116 = ((struct o_1018ca40_1 *)self)->f_c;
    CXiSchStatus_Unpack_inner_step((struct o_1018d1d0_0 *)t116, (uintptr_t)((struct o_1000d660_0 *)edi), (uintptr_t)((struct o_1000d660_0 *)edi), 0u, 0u);
    t117 = (uintptr_t)((void *)(*out_ecx));
    t118 = (*out_edx);
    if (((uint32_t)esi + 1u) < ((struct o_1000d660_0 *)edi)->f_18)
    {
        eax = ((struct o_1000d660_0 *)edi)->f_18;
        ecx = t117;
        edx = t118;
        esi = (uint32_t)esi + 1u;
        goto L_1018ccb4;
    }
    eax = ((struct o_1000d660_0 *)edi)->f_18;
    ecx = t117;
    edx = t118;
E_1018ccd2:;
    YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), edi);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return self;
L_1018cce5:;
E_1018cce5:;
    *out_eax = eax;
    {
        *out_edx = edx;
        (XI_AT(-28) CXiSchStatus_Unpack_step_MakeResult_i((struct o_1018d170_0 *)((struct o_1018c6b0_v38 *)ecx), (struct o_1018d170_1 *)((struct o_1018ca40_v677 *)loc_18), (*out_eax), (uint32_t)(*out_edi), (uint32_t)(*out_esi), out_ecx, out_edx, &pnx_callee_esi));
        t119 = 0u;
    }
    t120 = (*out_edx);
    *out_edx = t120;
    t121 = (uintptr_t)CXiSchStatus_GetCaster(0u, (struct o_1018c940_1 *)self, (struct o_1018c940_2 *)(*out_eax), (struct o_1018c940_3 *)self, (*out_edx), out_edx);
    t122 = (*out_ecx);
    t123 = (*out_edx);
    if (t121 != 0)
    {
        edx = t123;
        goto L_1018cd2a;
    }
    eax = t121;
    ecx = t122;
    edx = t123;
E_1018ccf5:;
    *out_eax = eax;
    *out_edx = edx;
    t124 = YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), edi);
    t125 = (*out_edx);
    if (((struct o_1018ca40_1 *)self)->f_c == 0)
    {
        goto L_1018cd78;
    }
    eax = t124;
    edx = t125;
    esi = (uintptr_t)((struct o_1018ca40_1 *)self)->f_c;
E_1018cd05:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_esi = (uint32_t)(*out_esi);
        t126 = CXiSchStatus_free_buffer((struct o_1018d100_0 *)esi, (*out_eax), out_ecx, out_edx, &pnx_callee_esi);
    }
    t127 = (*out_ecx);
    t128 = (*out_edx);
    Mem_FreeBlockMergeNeighbours((*out_edx), esi, out_edx);
    ((struct o_1018ca40_1 *)self)->f_c = 0;
    ((struct o_1018ca40_1 *)self)->f_2_1 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_1018cd2a:;
E_1018cd2a:;
    if (((struct o_10076ff0_v1932 *)edi)->f_24 == 0)
    {
        eax = ((struct o_10076ff0_v1932 *)edi)->f_24;
        goto L_1018cd4d;
    }
    eax = ((struct o_10076ff0_v1932 *)edi)->f_24;
    esi = 0u;
L_1018cd33:;
E_1018cd33:;
    if ((uint32_t)esi >= 8u)
    {
        goto L_1018cd4d;
    }
E_1018cd38:;
    *out_edx = edx;
    CXiSchStatus_Unpack_inner_step((struct o_1018d1d0_0 *)((struct o_1018ca40_1 *)self)->f_c, (uintptr_t)((struct o_10076ff0_v1932 *)edi), (uintptr_t)((struct o_10076ff0_v1932 *)edi), esi, esi);
    t129 = (*out_edx);
    if (((uint32_t)esi + 1u) < (uint32_t)((struct o_10076ff0_v1932 *)edi)->f_24)
    {
        eax = ((struct o_10076ff0_v1932 *)edi)->f_24;
        edx = t129;
        esi = (uint32_t)esi + 1u;
        goto L_1018cd33;
    }
    eax = ((struct o_10076ff0_v1932 *)edi)->f_24;
    edx = t129;
L_1018cd4d:;
E_1018cd4d:;
    *out_eax = eax;
    *out_edx = edx;
    t130 = CXiSchStatus_fn_1018ca20((struct o_1018ca20_0 *)self, (*out_esi), out_edx);
    t131 = (uintptr_t)((void *)(*out_ecx));
    t132 = (*out_edx);
    if (t130 != 0)
    {
        eax = t130;
        ecx = t131;
        edx = t132;
        goto L_1018cd8d;
    }
    eax = t130;
    ecx = t131;
    edx = t132;
E_1018cd58:;
    *out_eax = eax;
    *out_edx = edx;
    t133 = YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), edi);
    t134 = (*out_edx);
    if (((struct o_1018ca40_1 *)self)->f_c != 0)
    {
        eax = t133;
        edx = t134;
        esi = (uintptr_t)((struct o_1018ca40_1 *)self)->f_c;
    E_1018cd68:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_esi = (uint32_t)(*out_esi);
            t135 = CXiSchStatus_free_buffer((struct o_1018d100_0 *)esi, (*out_eax), out_ecx, out_edx, &pnx_callee_esi);
        }
        t136 = (*out_ecx);
        t137 = (*out_edx);
        Mem_FreeBlockMergeNeighbours((*out_edx), esi, out_edx);
    }
L_1018cd78:;
E_1018cd78:;
    ((struct o_1018ca40_1 *)self)->f_c = 0;
    ((struct o_1018ca40_1 *)self)->f_2_1 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_1018cd8d:;
E_1018cd8d:;
    if (((struct o_10047ce0_v394 *)edi)->f_24 != 1u)
    {
    E_1018cd92:;
        if (!((*(uint8_t *)((unsigned char *)(((struct o_1018ca40_1 *)self)->f_c->f_20) - 36 + ((int32_t)((uint32_t)((int16_t)((struct o_1018ca40_1 *)self)->f_c->f_1c_2))) * 52)) & 1u))
        {
            eax = ((uint32_t)((int16_t)((struct o_1018ca40_1 *)self)->f_c->f_1c_2)) * 0xdu;
            ecx = (uintptr_t)((struct o_1018ca40_1 *)self)->f_c->f_20;
            edx = ((uint32_t)((int16_t)((struct o_1018ca40_1 *)self)->f_c->f_1c_2)) * 3u;
        }
        else
        {
            eax = ((uint32_t)((int16_t)((struct o_1018ca40_1 *)self)->f_c->f_1c_2)) * 0xdu;
            edx = ((uint32_t)((int16_t)((struct o_1018ca40_1 *)self)->f_c->f_1c_2)) * 3u;
        E_1018cda9:;
            *out_eax = eax;
            *out_edx = edx;
            t138 = ((struct o_100602d0_t3 *)CXiSchStatus_fn_1018ca20((struct o_1018ca20_0 *)self, (*out_esi), out_edx));
            t139 = (*out_edx);
            *out_edx = t139;
            t140 = XiActor_AddLockStatus((struct o_10056ce0_3 *)t138, (*out_eax), out_ecx, out_edx);
            t141 = (*out_edx);
            t142 = ((struct o_1018ca40_1 *)self)->f_2_1;
            ((struct o_1018ca40_1 *)self)->f_2_1 = (uint8_t)((uint8_t)(t142 | 2u));
            *out_edx = (((uint32_t)t141 & 0xffffff00u) | t142) | 2u;
            t143 = (uintptr_t)CXiSchStatus_GetCaster(0u, (struct o_1018c940_1 *)self, (struct o_1018c940_2 *)(*out_eax), (struct o_1018c940_3 *)self, (*out_edx), out_edx);
            t144 = (*out_ecx);
            t145 = (*out_edx);
            if (t143 == 0)
            {
                eax = t143;
                ecx = t144;
                edx = t145;
            }
            else
            {
                eax = t143;
                edx = t145;
            E_1018cdcb:;
                *out_eax = eax;
                *out_edx = edx;
                t146 = ((struct o_100602d0_t3 *)CXiSchStatus_GetCaster(0u, (struct o_1018c940_1 *)self, (struct o_1018c940_2 *)(*out_eax), (struct o_1018c940_3 *)self, (*out_edx), out_edx));
                t147 = (*out_edx);
                *out_edx = t147;
                t148 = XiActor_AddLockStatus((struct o_10056ce0_3 *)t146, (*out_eax), out_ecx, out_edx);
                t149 = (*out_ecx);
                t150 = (*out_edx);
                eax = t148;
                ecx = t149;
                edx = t150;
            }
        }
    }
L_1018cdd9:;
E_1018cdd9:;
    YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), edi);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return self;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSchStatus_Unpack(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a11) CXiSchStatus_Unpack(((a0) == 0x1018ca6cu ? 1u : (a0) == 0x1018ca75u ? 2u : (a0) == 0x1018ca77u ? 3u : (a0) == 0x1018cae1u ? 4u : (a0) == 0x1018cae4u ? 5u : (a0) == 0x1018caedu ? 6u : (a0) == 0x1018cb17u ? 7u : (a0) == 0x1018cb1au ? 8u : (a0) == 0x1018cb23u ? 9u : (a0) == 0x1018cb84u ? 10u : (a0) == 0x1018cbb0u ? 11u : (a0) == 0x1018cbbdu ? 12u : (a0) == 0x1018cbcfu ? 13u : (a0) == 0x1018cbfcu ? 14u : (a0) == 0x1018cc0au ? 15u : (a0) == 0x1018cc1du ? 16u : (a0) == 0x1018cc21u ? 17u : (a0) == 0x1018cc3bu ? 18u : (a0) == 0x1018cc4au ? 19u : (a0) == 0x1018cc5eu ? 20u : (a0) == 0x1018cc6eu ? 21u : (a0) == 0x1018cc82u ? 22u : (a0) == 0x1018cca7u ? 23u : (a0) == 0x1018ccb4u ? 24u : (a0) == 0x1018ccbdu ? 25u : (a0) == 0x1018ccd2u ? 26u : (a0) == 0x1018cce5u ? 27u : (a0) == 0x1018ccf5u ? 28u : (a0) == 0x1018cd05u ? 29u : (a0) == 0x1018cd2au ? 30u : (a0) == 0x1018cd33u ? 31u : (a0) == 0x1018cd38u ? 32u : (a0) == 0x1018cd4du ? 33u : (a0) == 0x1018cd58u ? 34u : (a0) == 0x1018cd68u ? 35u : (a0) == 0x1018cd78u ? 36u : (a0) == 0x1018cd8du ? 37u : (a0) == 0x1018cd92u ? 38u : (a0) == 0x1018cda9u ? 39u : (a0) == 0x1018cdcbu ? 40u : (a0) == 0x1018cdd9u ? 41u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
