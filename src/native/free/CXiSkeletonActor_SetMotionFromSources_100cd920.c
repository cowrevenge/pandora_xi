/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cd920 */
#define XI_TYPED
#include "CXiSkeletonActor_SetMotionFromSources_100cd920.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "KzMotionQueList_DeleteAll_1001b140.h"
#include "KzMotionQueList_IsExistZombiQue_1001b360.h"
#include "List_GetTail_1002c7c0.h"
#include "SetMotion_15XiSkeletonActorFP14YmResourceFileUiffiffiiff_native_100cd540.h"
#include "XiActor_GetRace_10084420.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "YmResource_fn_10071060_10071060.h"

uint32_t CXiSkeletonActor_SetMotionFromSources(uint32_t pnx_entry, uintptr_t self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8, uintptr_t arg9, uintptr_t arg11, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x28, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1a (*(uint8_t *)(uintptr_t)(xi_my + (-26)))
#define l_19 (*(uint8_t *)(uintptr_t)(xi_my + (-25)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10003710_t3 *)(uintptr_t)(xi_my + (-8)))
#define arg_at_24 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (36)))
#define arg_at_28 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (40)))
#define arg_at_2c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (44)))
#else
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6146 l_20;
    uint8_t l_1a;
    uint8_t l_19;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10001520_v178 l_c;
    struct o_10003710_t3 l_8;
    struct o_10001520_v178 arg_at_24;
    struct o_10001520_v178 arg_at_28;
    struct o_10001520_v178 arg_at_2c;
    arg_at_24.f_0_4 = (uint32_t)arg9;
    arg_at_28.f_0_4 = (uint32_t)arg_0x28;
    arg_at_2c.f_0_4 = (uint32_t)arg11;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_10005a40_v6146 *t1;
    uintptr_t t10;
    struct o_100013c0_t3 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_100013c0_t3 *t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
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
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    struct o_100013c0_t3 *t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    struct o_10005a40_v6732 *t64;
    uintptr_t t65;
    uint32_t t66;
    uintptr_t t67;
    uintptr_t t68;
    struct o_100013c0_t3 *t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    struct o_100013c0_t3 *t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    struct o_10005a40_v6732 *t84;
    uintptr_t t85;
    uint32_t t86;
    uintptr_t t87;
    struct o_100013c0_t3 *t88;
    uintptr_t t89;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_100cd94e;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_100cd951;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_100cd95c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            goto E_100cd969;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto E_100cd972;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cd99a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cd9a6;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cd9ab;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cd9bd;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cd9c9;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cd9d5;
        case 12:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cd9dd;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cda05;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cda19;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cda33;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_30 = l_30.f_0;
            goto E_100cda6e;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_30 = l_30.f_0;
            goto E_100cda7e;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cda8f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdaa3;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdae4;
        case 21:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdaf1;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdaff;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdb0e;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdb1b;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdb27;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdb31;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdb3f;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdb4d;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdb5b;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdb69;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdb77;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdb85;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdb93;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdba5;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdbb9;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdbd3;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_30 = l_30.f_0;
            goto E_100cdc1e;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdc36;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdc50;
        case 40:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdc56;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdc68;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdc82;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_30 = l_30.f_0;
            goto E_100cdc86;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_30 = l_30.f_0;
            loc_14 = l_14.f_0;
            goto E_100cdcc5;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdcda;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdcdf;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdce7;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdcf4;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdd01;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdd05;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdd0c;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdd15;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdd1d;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdd25;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdd29;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cdd35;
        default:
            break;
    }
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_ebp;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    l_14.f_0 = 0u;
    g_1048a38c.f_0_4 = 0u;
    l_18.f_0 = 0u;
    l_10.f_0 = self + 0x674u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(self + 0x674u, &pnx_callee_eax), ((struct o_10005a40_v6146 *)pnx_callee_eax));
    }
    t2 = (*out_edx);
    if (t1->f_0 == 0)
    {
        eax = t1->f_0;
        edx = t2;
        loc_20 = in_ebx;
        loc_24 = in_ebp;
        loc_28 = in_esi;
        loc_2c = in_edi;
        loc_14 = 0u;
        loc_18 = 0u;
        loc_10 = self + 0x674u;
    }
    else
    {
        eax = t1->f_0;
        edx = t2;
    E_100cd94e:;
        ebx = 0u;
        ebp = (uint32_t)eax + 0x24u;
        loc_20 = in_ebx;
        loc_24 = in_ebp;
        loc_28 = in_esi;
        loc_2c = in_edi;
        loc_14 = 0u;
        loc_18 = 0u;
        loc_10 = self + 0x674u;
    L_100cd951:;
    E_100cd951:;
        *out_eax = eax;
        t3 = (XI_AT(-48) KzMotionQueList_IsExistZombiQue((struct o_1001b360_0 *)((struct o_100cd920_v650 *)ebp), (*out_eax), edx, &pnx_callee_eax, out_edx));
        t4 = (*out_edx);
        if (((uint8_t)t3) == 0u)
        {
            eax = t3;
            edx = t4;
            loc_18 = l_18.f_0;
        }
        else
        {
            edx = t4;
            pf = PARITY((uint8_t)t3);
            zf = ((uint8_t)t3) == 0u;
            sf = ((int8_t)t3) < 0;
        E_100cd95c:;
            t5 = (uint32_t)l_18.f_0 | (1u << ((uint32_t)ebx & 0x1fu));
            l_18.f_0 = t5;
            eax = 1u << ((uint32_t)ebx & 0x1fu);
            loc_18 = t5;
        }
    E_100cd969:;
        if (((int32_t)((uint32_t)ebx + 1u)) < 3)
        {
            ebx = (uint32_t)ebx + 1u;
            ebp = (uint32_t)ebp + 0x14u;
            loc_20 = l_20.f_0;
            loc_24 = l_24.f_0;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            goto L_100cd951;
        }
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_14 = l_14.f_0;
        loc_10 = l_10.f_0;
    }
E_100cd972:;
    l_1a = (uint8_t)0u;
    l_19 = (uint8_t)(((uint32_t)arg1 & 0xff000000u) == 0x3f000000u);
    *out_eax = eax;
    *out_edx = edx;
    t6 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
    t7 = (*out_edx);
    if (t6 == 6u)
    {
        eax = t6;
        edx = t7;
        goto L_100cd9a6;
    }
    eax = t6;
    edx = t7;
E_100cd99a:;
    *out_eax = eax;
    *out_edx = edx;
    t8 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
    t9 = (*out_edx);
    if (t8 != 7u)
    {
        eax = t8;
        edx = t9;
        goto L_100cd9ab;
    }
    eax = t8;
    edx = t9;
L_100cd9a6:;
E_100cd9a6:;
    l_1a = (uint8_t)1u;
L_100cd9ab:;
E_100cd9ab:;
    if (((int8_t)((struct o_100cd920_1 *)self)->f_88_1) < 0)
    {
        ebp = arg_0x28;
        goto L_100cd9d5;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100cd920_1 *)self)->f_88_1;
    ebp = arg_0x28;
E_100cd9bd:;
    if (l_19 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_19;
        goto L_100cda7e;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_19;
E_100cd9c9:;
    if (l_1a == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_1a;
        goto L_100cda7e;
    }
L_100cd9d5:;
E_100cd9d5:;
    if (arg11 == 0)
    {
        goto L_100cda05;
    }
E_100cd9dd:;
    l_30.f_0 = ebp;
    l_34.f_0 = arg9;
    l_38.f_0 = arg8;
    l_3c.f_0 = arg7;
    l_40.f_0 = arg6;
    l_44.f_0 = arg5;
    l_48.f_0 = arg4;
    l_4c.f_0 = arg3;
    l_50.f_0 = arg2;
    l_54.f_0 = arg1;
    eax = arg11;
    edx = arg2;
    loc_30 = ebp;
L_100cda6e:;
E_100cda6e:;
    l_58.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    t19 = (XI_AT(-92) SetMotion_15XiSkeletonActorFP14YmResourceFileUiffiffiiff_native(0u, (struct o_100cd540_1 *)self, arg4, arg5, arg6, arg8, arg9, loc_30, arg2, in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (struct o_100cd540_1 *)(*out_esi), eax, arg1, arg3, arg7, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t20 = (*out_edx);
    if (((uint8_t)t19) != 0u)
    {
        eax = t19;
        edx = t20;
        loc_14 = l_14.f_0;
        goto L_100cdcc5;
    }
    eax = t19;
    edx = t20;
L_100cda7e:;
E_100cda7e:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t21 = (List_GetTail(0u, &pnx_callee_eax), pnx_callee_eax);
    }
    t22 = (*out_edx);
    if (t21 == 0)
    {
        edx = t22;
        goto L_100cdae4;
    }
    eax = t21;
    edx = t22;
    edi = t21;
L_100cda8f:;
E_100cda8f:;
    t23 = ((struct o_100446a0_v319 *)edi)->f_1c;
    arg_0x28 = t23;
    *out_eax = eax;
    *out_edx = edx;
    t24 = YmResource_fn_10071060((struct o_10071060_0 *)(&arg_at_28), (*out_edx), out_edx);
    t25 = (*out_edx);
    if (((uint8_t)t24) == 0u)
    {
        eax = t24;
        edx = t25;
        goto L_100cdb0e;
    }
E_100cdaa3:;
    l_30.f_0 = ebp;
    l_34.f_0 = arg9;
    l_38.f_0 = arg8;
    l_3c.f_0 = arg7;
    l_40.f_0 = arg6;
    l_44.f_0 = arg5;
    l_48.f_0 = arg4;
    l_4c.f_0 = arg3;
    l_50.f_0 = arg2;
    l_54.f_0 = arg1;
    t26 = arg_0x28;
    l_58.f_0 = t26;
    *out_eax = arg1;
    *out_edx = arg2;
    t27 = (XI_AT(-92) SetMotion_15XiSkeletonActorFP14YmResourceFileUiffiffiiff_native(0u, (struct o_100cd540_1 *)self, arg4, arg5, arg6, arg8, arg9, ebp, arg2, in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (struct o_100cd540_1 *)(*out_esi), t26, arg1, arg3, arg7, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t28 = (*out_edx);
    if (((struct o_100030c0_v5 *)edi)->f_8 != 0u)
    {
        eax = t27;
        edx = t28;
        edi = ((struct o_100030c0_v5 *)edi)->f_8;
        goto L_100cda8f;
    }
    edx = t28;
L_100cdae4:;
E_100cdae4:;
    if (((struct o_100cd920_1 *)self)->f_70 == 0)
    {
        goto L_100cdc56;
    }
    eax = ((struct o_100cd920_1 *)self)->f_70;
E_100cdaf1:;
    *out_eax = eax;
    *out_edx = edx;
    t29 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
    t30 = (*out_edx);
    if ((uint32_t)t29 > 8u)
    {
        eax = t29;
        edx = t30;
        loc_14 = l_14.f_0;
        goto L_100cdcc5;
    }
    eax = t29;
E_100cdaff:;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 6:
            ;
        case 8:
            edx = 0u;
            goto L_100cdb1b;
        case 2:
            ;
        case 7:
            edx = 1u;
            goto L_100cdba5;
        case 3:
            ;
        case 4:
            ;
        case 5:
            edx = 2u;
            loc_14 = l_14.f_0;
            goto L_100cdcc5;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100cda05:;
E_100cda05:;
    l_30.f_0 = (uintptr_t)(&arg_at_28);
    *out_eax = ((struct o_100cd920_1 *)self)->f_0;
    *out_edx = edx;
    t10 = ((struct o_100cd920_1 *)self)->f_0;
    t11 = (struct o_100013c0_t3 *)XI_CALL_AT(-44, (uintptr_t)((struct o_100cd920_v825 *)t10)->f_400, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&arg_at_28));
    t12 = (*out_edx);
    if (t11->f_0 == 0u)
    {
        eax = (uintptr_t)t11;
        edx = t12;
        goto L_100cda7e;
    }
E_100cda19:;
    l_30.f_0 = (uintptr_t)(&arg_at_28);
    *out_eax = (uintptr_t)(&arg_at_28);
    *out_edx = ((struct o_100cd920_1 *)self)->f_0;
    t13 = ((struct o_100cd920_1 *)self)->f_0;
    t14 = XI_CALL_AT(-44, (uintptr_t)((struct o_100cd920_v825 *)t13)->f_400, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&arg_at_28));
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = YmResource_fn_10071060((struct o_10071060_0 *)t14, (*out_edx), out_edx);
    t17 = (*out_edx);
    if (((uint8_t)t16) == 0u)
    {
        eax = t16;
        edx = t17;
        goto L_100cda7e;
    }
E_100cda33:;
    l_30.f_0 = (uintptr_t)(&arg_at_28);
    *out_eax = (uintptr_t)(&arg_at_28);
    t18 = (struct o_100013c0_t3 *)XI_CALL_AT(-44, (uintptr_t)((struct o_100cd920_v825 *)((struct o_100cd920_1 *)self)->f_0)->f_400, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&arg_at_28));
    l_30.f_0 = ebp;
    l_34.f_0 = arg9;
    l_38.f_0 = arg8;
    l_3c.f_0 = arg7;
    l_40.f_0 = arg6;
    l_44.f_0 = arg5;
    l_48.f_0 = arg4;
    l_4c.f_0 = arg3;
    l_50.f_0 = arg2;
    l_54.f_0 = arg1;
    eax = t18->f_0;
    edx = arg1;
    loc_30 = ebp;
    goto L_100cda6e;
L_100cdb0e:;
E_100cdb0e:;
    l_14.f_0 = 1u;
    loc_14 = 1u;
L_100cdcc5:;
E_100cdcc5:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t88 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(l_10.f_0, &pnx_callee_eax), ((struct o_100013c0_t3 *)pnx_callee_eax));
    }
    if (t88->f_0 == 0u)
    {
        ecx = g_1048a38c.f_0_4;
        goto L_100cdd1d;
    }
    eax = t88->f_0;
    ecx = g_1048a38c.f_0_4;
E_100cdcda:;
    if (!((uint32_t)ecx & 1u))
    {
        goto L_100cdd1d;
    }
E_100cdcdf:;
    if (l_14.f_0 != 0)
    {
        goto L_100cdd35;
    }
    edx = l_14.f_0;
E_100cdce7:;
    ebx = (uint32_t)eax + 0x24u;
    ebp = l_18.f_0;
    esi = 0u;
    edi = (uint32_t)ecx ^ (uint32_t)l_18.f_0;
    cf = 0u;
    pf = PARITY(0u);
    zf = 1u;
    sf = 0u;
    of = 0u;
L_100cdcf4:;
E_100cdcf4:;
    if (((uint32_t)edi & (1u << ((uint32_t)esi & 0x1fu))) != 0u)
    {
        eax = 1u << ((uint32_t)esi & 0x1fu);
    E_100cdd01:;
        if (((uint32_t)ebp & (uint32_t)eax) != 0u)
        {
        E_100cdd05:;
            *out_edx = edx;
            {
                pnx_callee_edi = (*out_edi);
                (XI_AT(-48) KzMotionQueList_DeleteAll((struct o_1001b140_0 *)((struct o_1001d800_v71 *)ebx), (struct o_100141c0_0 *)(*out_eax), (*out_esi), out_ecx, &pnx_callee_edi, out_edx));
            }
            t89 = (*out_edx);
            edx = t89;
        }
    }
E_100cdd0c:;
    if (((int32_t)((uint32_t)esi + 1u)) < 3)
    {
        ebx = (uint32_t)ebx + 0x14u;
        cf = ((uint32_t)esi + 1u) < 3u;
        pf = PARITY((uint8_t)((uint32_t)esi - 2u));
        zf = esi == 2u;
        sf = ((int32_t)((uint32_t)esi - 2u)) < 0;
        of = ((((uint32_t)esi + 1u) ^ 3u) & (((uint32_t)esi + 1u) ^ ((uint32_t)esi - 2u))) >> 0x1fu;
        esi = (uint32_t)esi + 1u;
        goto L_100cdcf4;
    }
E_100cdd15:;
    ecx = g_1048a38c.f_0_4;
L_100cdd25:;
E_100cdd25:;
    if (ecx == 0)
    {
        goto L_100cdd35;
    }
E_100cdd29:;
    *out_ebx = l_20.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_24.f_0;
    return 0u;
L_100cdb1b:;
E_100cdb1b:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t32 = (XI_AT(-48) XiActor_GetRace(0u, (struct o_10084420_1 *)self, (*out_edi), edx, (*out_esi), (struct o_10044ae0_v115 *)(*out_edi), (struct o_10084420_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t33 = (*out_edx);
    if (((int32_t)t32) >= 29)
    {
        edx = t33;
        goto L_100cdba5;
    }
    edx = t33;
E_100cdb27:;
    if (((struct o_100cd920_1 *)self)->f_7e4 != 0)
    {
        goto L_100cdba5;
    }
E_100cdb31:;
    *out_eax = ((struct o_100cd920_1 *)self)->f_0;
    *out_edx = edx;
    t34 = ((struct o_100cd920_1 *)self)->f_0;
    t35 = XI_CALL_AT(-44, (uintptr_t)((struct o_100cd920_v825 *)t34)->f_34c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t36 = (*out_edx);
    if (t35 != 0)
    {
        edx = t36;
        goto L_100cdba5;
    }
    eax = t35;
E_100cdb3f:;
    *out_eax = eax;
    *out_edx = ((struct o_100cd920_1 *)self)->f_0;
    t37 = ((struct o_100cd920_1 *)self)->f_0;
    t38 = XI_CALL_AT(-44, (uintptr_t)((struct o_100cd920_v825 *)t37)->f_358, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t39 = (*out_edx);
    if (t38 != 0)
    {
        edx = t39;
        goto L_100cdba5;
    }
    edx = t39;
E_100cdb4d:;
    *out_eax = ((struct o_100cd920_1 *)self)->f_0;
    *out_edx = edx;
    t40 = ((struct o_100cd920_1 *)self)->f_0;
    t41 = XI_CALL_AT(-44, (uintptr_t)((struct o_100cd920_v825 *)t40)->f_360, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t42 = (*out_edx);
    if (t41 != 0)
    {
        edx = t42;
        goto L_100cdba5;
    }
    eax = t41;
E_100cdb5b:;
    *out_eax = eax;
    *out_edx = ((struct o_100cd920_1 *)self)->f_0;
    t43 = ((struct o_100cd920_1 *)self)->f_0;
    t44 = XI_CALL_AT(-44, (uintptr_t)((struct o_100cd920_v825 *)t43)->f_36c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t45 = (*out_edx);
    if (t44 != 0)
    {
        edx = t45;
        goto L_100cdba5;
    }
    edx = t45;
E_100cdb69:;
    *out_eax = ((struct o_100cd920_1 *)self)->f_0;
    *out_edx = edx;
    t46 = ((struct o_100cd920_1 *)self)->f_0;
    t47 = XI_CALL_AT(-44, (uintptr_t)((struct o_100cd920_v825 *)t46)->f_378, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t48 = (*out_edx);
    if (t47 != 0)
    {
        edx = t48;
        goto L_100cdba5;
    }
    eax = t47;
E_100cdb77:;
    *out_eax = eax;
    *out_edx = ((struct o_100cd920_1 *)self)->f_0;
    t49 = ((struct o_100cd920_1 *)self)->f_0;
    t50 = XI_CALL_AT(-44, (uintptr_t)((struct o_100cd920_v825 *)t49)->f_384, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t51 = (*out_edx);
    if (t50 != 0)
    {
        edx = t51;
        goto L_100cdba5;
    }
    edx = t51;
E_100cdb85:;
    *out_eax = ((struct o_100cd920_1 *)self)->f_0;
    *out_edx = edx;
    t52 = ((struct o_100cd920_1 *)self)->f_0;
    t53 = XI_CALL_AT(-44, (uintptr_t)((struct o_100cd920_v825 *)t52)->f_394, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t54 = (*out_edx);
    if (t53 != 0)
    {
        edx = t54;
        goto L_100cdba5;
    }
    eax = t53;
E_100cdb93:;
    *out_eax = eax;
    *out_edx = ((struct o_100cd920_1 *)self)->f_0;
    t55 = ((struct o_100cd920_1 *)self)->f_0;
    t56 = XI_CALL_AT(-44, (uintptr_t)((struct o_100cd920_v825 *)t55)->f_3a4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t57 = (*out_edx);
    if (t56 == 0)
    {
        eax = t56;
        edx = t57;
        loc_14 = l_14.f_0;
        goto L_100cdcc5;
    }
    edx = t57;
L_100cdba5:;
E_100cdba5:;
    l_30.f_0 = (uintptr_t)(&arg_at_24);
    *out_eax = ((struct o_100cd920_1 *)self)->f_0;
    t58 = ((struct o_100cd920_1 *)self)->f_0;
    t59 = (struct o_100013c0_t3 *)XI_CALL_AT(-44, (uintptr_t)((struct o_100cd920_v825 *)t58)->f_400, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&arg_at_24));
    if (t59->f_0 == 0u)
    {
        goto L_100cdc1e;
    }
E_100cdbb9:;
    l_30.f_0 = (uintptr_t)(&arg_at_28);
    *out_eax = (uintptr_t)(&arg_at_28);
    *out_edx = ((struct o_100cd920_1 *)self)->f_0;
    t60 = ((struct o_100cd920_1 *)self)->f_0;
    t61 = XI_CALL_AT(-44, (uintptr_t)((struct o_100cd920_v825 *)t60)->f_400, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&arg_at_28));
    t62 = (*out_edx);
    t63 = YmResource_fn_10071060((struct o_10071060_0 *)t61, (*out_edx), out_edx);
    if (((uint8_t)t63) == 0u)
    {
        goto L_100cdc1e;
    }
E_100cdbd3:;
    l_30.f_0 = (uintptr_t)(&arg_at_2c);
    *out_eax = (uintptr_t)(&arg_at_2c);
    t64 = (struct o_10005a40_v6732 *)XI_CALL_AT(-44, (uintptr_t)((struct o_100cd920_v825 *)((struct o_100cd920_1 *)self)->f_0)->f_400, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&arg_at_2c));
    l_30.f_0 = ebp;
    l_34.f_0 = arg9;
    l_38.f_0 = arg8;
    l_3c.f_0 = arg7;
    l_40.f_0 = arg6;
    l_44.f_0 = arg5;
    l_48.f_0 = arg4;
    l_4c.f_0 = arg3;
    l_50.f_0 = arg2;
    l_54.f_0 = arg1;
    l_58.f_0 = t64->f_0;
    *out_eax = t64->f_0;
    *out_edx = arg1;
    t65 = t64->f_0;
    t66 = (XI_AT(-92) SetMotion_15XiSkeletonActorFP14YmResourceFileUiffiffiiff_native(0u, (struct o_100cd540_1 *)self, arg4, arg5, arg6, arg8, arg9, ebp, arg2, in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (struct o_100cd540_1 *)(*out_esi), t65, arg1, arg3, arg7, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t67 = (*out_edx);
    if (((uint8_t)t66) != 0u)
    {
        eax = t66;
        edx = t67;
        loc_14 = l_14.f_0;
        goto L_100cdcc5;
    }
L_100cdc1e:;
E_100cdc1e:;
    l_30.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_c);
    *out_edx = ((struct o_100cd920_1 *)self)->f_0;
    t68 = ((struct o_100cd920_1 *)self)->f_0;
    t69 = (struct o_100013c0_t3 *)XI_CALL_AT(-44, (uintptr_t)((struct o_100cd920_v825 *)t68)->f_1dc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_c));
    t70 = (*out_edx);
    if (t69->f_0 == 0u)
    {
        eax = (uintptr_t)t69;
        edx = t70;
        loc_14 = l_14.f_0;
        goto L_100cdcc5;
    }
E_100cdc36:;
    l_30.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = ((struct o_100cd920_1 *)self)->f_0;
    t71 = ((struct o_100cd920_1 *)self)->f_0;
    t72 = XI_CALL_AT(-44, (uintptr_t)((struct o_100cd920_v825 *)t71)->f_1dc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_8));
    t73 = (*out_edx);
    *out_edx = t73;
    t74 = YmResource_fn_10071060((struct o_10071060_0 *)t72, (*out_edx), out_edx);
    t75 = (*out_edx);
    if (((uint8_t)t74) == 0u)
    {
        eax = t74;
        edx = t75;
        loc_14 = l_14.f_0;
        goto L_100cdcc5;
    }
E_100cdc50:;
    eax = (uintptr_t)(((void *)&l_8.f_4));
L_100cdc86:;
E_100cdc86:;
    l_30.f_0 = eax;
    *out_eax = eax;
    t84 = (struct o_10005a40_v6732 *)XI_CALL_AT(-44, (uintptr_t)((struct o_100cd920_v825 *)((struct o_100cd920_1 *)self)->f_0)->f_1dc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)eax);
    l_30.f_0 = ebp;
    l_34.f_0 = arg9;
    l_38.f_0 = arg8;
    l_3c.f_0 = arg7;
    l_40.f_0 = arg6;
    l_44.f_0 = arg5;
    l_48.f_0 = arg4;
    l_4c.f_0 = arg3;
    l_50.f_0 = arg2;
    l_54.f_0 = arg1;
    l_58.f_0 = t84->f_0;
    *out_eax = t84->f_0;
    *out_edx = arg1;
    t85 = t84->f_0;
    t86 = (XI_AT(-92) SetMotion_15XiSkeletonActorFP14YmResourceFileUiffiffiiff_native(0u, (struct o_100cd540_1 *)self, arg4, arg5, arg6, arg8, arg9, ebp, arg2, in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (struct o_100cd540_1 *)(*out_esi), t85, arg1, arg3, arg7, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t87 = (*out_edx);
    eax = t86;
    edx = t87;
    loc_14 = l_14.f_0;
    goto L_100cdcc5;
L_100cdc56:;
E_100cdc56:;
    l_30.f_0 = (uintptr_t)(&arg_at_24);
    *out_eax = (uintptr_t)(&arg_at_24);
    *out_edx = ((struct o_100cd920_1 *)self)->f_0;
    t76 = ((struct o_100cd920_1 *)self)->f_0;
    t77 = (struct o_100013c0_t3 *)XI_CALL_AT(-44, (uintptr_t)((struct o_100cd920_v825 *)t76)->f_1dc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&arg_at_24));
    t78 = (*out_edx);
    if (t77->f_0 == 0u)
    {
        eax = (uintptr_t)t77;
        edx = t78;
        loc_14 = l_14.f_0;
        goto L_100cdcc5;
    }
E_100cdc68:;
    l_30.f_0 = (uintptr_t)(&arg_at_24);
    *out_eax = (uintptr_t)(&arg_at_24);
    *out_edx = ((struct o_100cd920_1 *)self)->f_0;
    t79 = ((struct o_100cd920_1 *)self)->f_0;
    t80 = XI_CALL_AT(-44, (uintptr_t)((struct o_100cd920_v825 *)t79)->f_1dc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&arg_at_24));
    t81 = (*out_edx);
    *out_edx = t81;
    t82 = YmResource_fn_10071060((struct o_10071060_0 *)t80, (*out_edx), out_edx);
    t83 = (*out_edx);
    if (((uint8_t)t82) == 0u)
    {
        eax = t82;
        edx = t83;
        loc_14 = l_14.f_0;
        goto L_100cdcc5;
    }
E_100cdc82:;
    eax = (uintptr_t)(&arg_at_24);
    goto L_100cdc86;
L_100cdd1d:;
E_100cdd1d:;
    if (l_14.f_0 != 0)
    {
        goto L_100cdd35;
    }
    goto L_100cdd25;
L_100cdd35:;
E_100cdd35:;
    *out_ebx = l_20.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    *out_ebp = l_24.f_0;
    return 1u;
}

#undef arg_at_24
#undef arg_at_28
#undef arg_at_2c
#undef l_10
#undef l_14
#undef l_18
#undef l_19
#undef l_1a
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
#undef l_54
#undef l_58
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_SetMotionFromSources(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34) (XI_SP(a26) CXiSkeletonActor_SetMotionFromSources(((a0) == 0x100cd94eu ? 1u : (a0) == 0x100cd951u ? 2u : (a0) == 0x100cd95cu ? 3u : (a0) == 0x100cd969u ? 4u : (a0) == 0x100cd972u ? 5u : (a0) == 0x100cd99au ? 6u : (a0) == 0x100cd9a6u ? 7u : (a0) == 0x100cd9abu ? 8u : (a0) == 0x100cd9bdu ? 9u : (a0) == 0x100cd9c9u ? 10u : (a0) == 0x100cd9d5u ? 11u : (a0) == 0x100cd9ddu ? 12u : (a0) == 0x100cda05u ? 13u : (a0) == 0x100cda19u ? 14u : (a0) == 0x100cda33u ? 15u : (a0) == 0x100cda6eu ? 16u : (a0) == 0x100cda7eu ? 17u : (a0) == 0x100cda8fu ? 18u : (a0) == 0x100cdaa3u ? 19u : (a0) == 0x100cdae4u ? 20u : (a0) == 0x100cdaf1u ? 21u : (a0) == 0x100cdaffu ? 22u : (a0) == 0x100cdb0eu ? 23u : (a0) == 0x100cdb1bu ? 24u : (a0) == 0x100cdb27u ? 25u : (a0) == 0x100cdb31u ? 26u : (a0) == 0x100cdb3fu ? 27u : (a0) == 0x100cdb4du ? 28u : (a0) == 0x100cdb5bu ? 29u : (a0) == 0x100cdb69u ? 30u : (a0) == 0x100cdb77u ? 31u : (a0) == 0x100cdb85u ? 32u : (a0) == 0x100cdb93u ? 33u : (a0) == 0x100cdba5u ? 34u : (a0) == 0x100cdbb9u ? 35u : (a0) == 0x100cdbd3u ? 36u : (a0) == 0x100cdc1eu ? 37u : (a0) == 0x100cdc36u ? 38u : (a0) == 0x100cdc50u ? 39u : (a0) == 0x100cdc56u ? 40u : (a0) == 0x100cdc68u ? 41u : (a0) == 0x100cdc82u ? 42u : (a0) == 0x100cdc86u ? 43u : (a0) == 0x100cdcc5u ? 44u : (a0) == 0x100cdcdau ? 45u : (a0) == 0x100cdcdfu ? 46u : (a0) == 0x100cdce7u ? 47u : (a0) == 0x100cdcf4u ? 48u : (a0) == 0x100cdd01u ? 49u : (a0) == 0x100cdd05u ? 50u : (a0) == 0x100cdd0cu ? 51u : (a0) == 0x100cdd15u ? 52u : (a0) == 0x100cdd1du ? 53u : (a0) == 0x100cdd25u ? 54u : (a0) == 0x100cdd29u ? 55u : (a0) == 0x100cdd35u ? 56u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (a18), (a19), (a20), (a21), (uintptr_t)(uintptr_t)(a22), (uintptr_t)(uintptr_t)(a23), (uintptr_t)(uintptr_t)(a24), (uintptr_t)(uintptr_t)(a25), (uintptr_t)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30), (uintptr_t *)(uintptr_t)(a31), (uintptr_t *)(uintptr_t)(a32), (uintptr_t *)(uintptr_t)(a33), (uintptr_t *)(uintptr_t)(a34)))
