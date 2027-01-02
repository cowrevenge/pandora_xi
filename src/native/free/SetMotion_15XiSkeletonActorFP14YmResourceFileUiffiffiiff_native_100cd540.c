/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cd540 */
#define XI_TYPED
#include "SetMotion_15XiSkeletonActorFP14YmResourceFileUiffiffiiff_native_100cd540.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CYyMotionQue_SetSlotMotion_1001a660.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "MotionQueList_QueueMotion_1001a6e0.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmResourceFile_FindFile_10072270.h"
#include "fn_103128b2_103128b2.h"

uint32_t SetMotion_15XiSkeletonActorFP14YmResourceFileUiffiffiiff_native(uint32_t pnx_entry, struct o_100cd540_1 *self, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg9, uintptr_t arg10, uintptr_t arg11, uintptr_t arg3, uint32_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_100cd540_1 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0x10, uintptr_t arg_0x20, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uint8_t *)(uintptr_t)(xi_my + (-64)))
#define l_3f (*(uint8_t *)(uintptr_t)(xi_my + (-63)))
#define l_3e (*(uint8_t *)(uintptr_t)(xi_my + (-62)))
#define l_3d (*(uint8_t *)(uintptr_t)(xi_my + (-61)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_n21897 *)(uintptr_t)(xi_my + (-56)))
#define l_1c (*(struct o_n21897 *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6146 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    uint8_t l_40;
    uint8_t l_3f;
    uint8_t l_3e;
    uint8_t l_3d;
    struct o_10005a40_v6146 l_3c;
    struct o_n21897 l_38;
    struct o_n21897 l_1c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    double d44;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_3c;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uintptr_t loc_4c;
    uintptr_t loc_50;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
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
    struct o_100013c0_t3 *t24;
    uintptr_t t25;
    struct o_n22069 **t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_100013c0_t3 *t29;
    uintptr_t t3;
    uintptr_t t30;
    struct o_n22068 **t31;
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
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uintptr_t t45;
    uintptr_t t46;
    struct o_1004e8d0_v14256 *t47;
    uintptr_t t48;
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
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uintptr_t t60;
    uintptr_t t61;
    struct o_100013c0_t3 *t62;
    uintptr_t t63;
    struct o_n22069 **t64;
    uintptr_t t65;
    struct o_100013c0_t3 *t66;
    uintptr_t t67;
    struct o_n22068 **t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uint32_t t77;
    uint32_t t78;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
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
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_3c = l_3c.f_0;
            goto E_100cd579;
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
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_3c = l_3c.f_0;
            goto E_100cd581;
        case 3:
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
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_3c = l_3c.f_0;
            goto E_100cd585;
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
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_3c = l_3c.f_0;
            goto E_100cd587;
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
            goto E_100cd5a9;
        case 6:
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
            goto E_100cd5bc;
        case 7:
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
            goto E_100cd5cb;
        case 8:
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
            goto E_100cd5d0;
        case 9:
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
            goto E_100cd5e8;
        case 10:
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
            goto E_100cd5ed;
        case 11:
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
            goto E_100cd5f7;
        case 12:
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
            goto E_100cd606;
        case 13:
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
            goto E_100cd616;
        case 14:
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
            goto E_100cd626;
        case 15:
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
            goto E_100cd62e;
        case 16:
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
            goto E_100cd637;
        case 17:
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
            goto E_100cd650;
        case 18:
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cd660;
        case 19:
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
            goto E_100cd66a;
        case 20:
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cd6a3;
        case 21:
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
            goto E_100cd6ad;
        case 22:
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
            goto E_100cd6e4;
        case 23:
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
            goto E_100cd6ff;
        case 24:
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
            goto E_100cd716;
        case 25:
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
            goto E_100cd71a;
        case 26:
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
            goto E_100cd725;
        case 27:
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
            goto E_100cd729;
        case 28:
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
            goto E_100cd740;
        case 29:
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
            goto E_100cd75e;
        case 30:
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
            goto E_100cd762;
        case 31:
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
            goto E_100cd76a;
        case 32:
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
            goto E_100cd76e;
        case 33:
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
            goto E_100cd770;
        case 34:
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
            goto E_100cd78f;
        case 35:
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
            goto E_100cd7a2;
        case 36:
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
            goto E_100cd7af;
        case 37:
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
            goto E_100cd7b4;
        case 38:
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
            goto E_100cd7cc;
        case 39:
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
            goto E_100cd7d1;
        case 40:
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
            goto E_100cd7df;
        case 41:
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
            goto E_100cd7ee;
        case 42:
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
            goto E_100cd7fe;
        case 43:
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
            goto E_100cd80a;
        case 44:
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
            goto E_100cd813;
        case 45:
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
            goto E_100cd820;
        case 46:
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cd830;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cd83a;
        case 48:
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cd870;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cd87a;
        case 50:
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
            goto E_100cd8ae;
        case 51:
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
            goto E_100cd8c3;
        case 52:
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
            goto E_100cd8da;
        case 53:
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
            goto E_100cd8de;
        case 54:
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
            goto E_100cd8e9;
        case 55:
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
            goto E_100cd8ed;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_100cd904;
        default:
            break;
    }
    l_44.f_0 = in_ebx;
    l_48.f_0 = in_ebp;
    t1 = arg_0x20;
    t2 = arg_0x8;
    l_3f = (uint8_t)(t2 == 0x2a706d6au);
    l_4c.f_0 = in_esi;
    l_50.f_0 = in_edi;
    l_40 = (uint8_t)0u;
    l_3e = (uint8_t)0u;
    l_3d = (uint8_t)0u;
    arg_0x8 = (uint32_t)t2 & 0xffffffu;
    l_3c.f_0 = t1;
    edx = in_edx;
    ebx = t1;
    ebp = t1;
    loc_44 = in_ebx;
    loc_48 = in_ebp;
    loc_4c = in_esi;
    loc_50 = in_edi;
    loc_3c = t1;
L_100cd579:;
E_100cd579:;
    if (arg_0x4 == 0)
    {
        edi = arg_0x4;
    E_100cd585:;
        eax = 0u;
    }
    else
    {
        edi = arg_0x4;
    E_100cd581:;
        eax = ((struct o_100013c0_t3 *)edi)->f_0;
    }
E_100cd587:;
    l_54.f_0 = 0xffffffu;
    t3 = arg_0x8;
    l_58.f_0 = t3;
    l_5c.f_0 = 0x2bu;
    l_60.f_0 = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-100) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(&l_38), (struct o_10047ce0_v394 *)eax, 0x2bu, t3, 0xffffffu, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((*(&l_38.a_0[5])) == 0)
    {
        eax = *(&l_38.a_0[5]);
        edx = t5;
        goto L_100cd71a;
    }
    eax = *(&l_38.a_0[5]);
    ecx = t4;
L_100cd5a9:;
E_100cd5a9:;
    t6 = (*((struct o_100cd540_v692 *)eax)->f_14)->f_23;
    t7 = (uintptr_t)(*((struct o_100cd540_v692 *)eax)->f_14);
    t8 = (uintptr_t)((struct o_100cd540_v692 *)eax)->f_14;
    l_3e = (uint8_t)((uint8_t)t6);
    if (((int32_t)ebx) >= 5)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t6;
        edx = t7;
        ebp = ebx;
        edi = t8;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t6;
        edx = t7;
        edi = t8;
    E_100cd5bc:;
        l_54.f_0 = (uintptr_t)(&l_3e);
        *out_eax = eax;
        *out_edx = edx;
        {
            *out_ecx = (uintptr_t)(&l_3e);
            t9 = (XI_AT(-88) fn_103128b2((uintptr_t)(&l_3e), out_ecx));
        }
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
        ebp = t9;
    }
E_100cd5cb:;
    if (((int32_t)ebp) < 7)
    {
    E_100cd5e8:;
        if (ebp != 2u)
        {
            goto L_100cd626;
        }
    E_100cd5ed:;
        if (self->f_881 != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_881;
            goto L_100cd626;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_881;
    E_100cd5f7:;
        *out_eax = eax;
        *out_edx = edx;
        t16 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
        t17 = (*out_edx);
        if (t16 == 0)
        {
            eax = t16;
            edx = t17;
            goto L_100cd6ff;
        }
        eax = t16;
        edx = t17;
    E_100cd606:;
        *out_eax = eax;
        *out_edx = edx;
        t18 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
        t19 = (*out_edx);
        if (t18 == 1u)
        {
            eax = t18;
            edx = t19;
            goto L_100cd6ff;
        }
        eax = t18;
        edx = t19;
    E_100cd616:;
        *out_eax = eax;
        *out_edx = edx;
        t20 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
        t21 = (*out_edx);
        if (t20 == 6u)
        {
            eax = t20;
            edx = t21;
            goto L_100cd6ff;
        }
        eax = t20;
        edx = t21;
    L_100cd626:;
    E_100cd626:;
        if (l_3f == 0u)
        {
            cf = 0u;
            pf = PARITY(l_3f);
            zf = l_3f == 0u;
            sf = ((int8_t)l_3f) < 0;
            of = 0u;
            goto L_100cd637;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | l_3f;
    E_100cd62e:;
        if (ebp == 1u)
        {
            goto L_100cd6ff;
        }
        cf = (uint32_t)ebp < 1u;
        pf = PARITY((uint8_t)((uint32_t)ebp - 1u));
        zf = ebp == 1u;
        sf = ((int32_t)((uint32_t)ebp - 1u)) < 0;
        of = (((uint32_t)ebp ^ 1u) & ((uint32_t)ebp ^ ((uint32_t)ebp - 1u))) >> 0x1fu;
    L_100cd637:;
    E_100cd637:;
        t22 = 1u << ((uint32_t)ebp & 0x1fu);
        t23 = g_1048a38c.f_0_4;
        arg_0x20 = t22;
        if (((uint32_t)t23 & (1u << ((uint32_t)ebp & 0x1fu))) != 0u)
        {
            eax = t22;
        }
        else
        {
        E_100cd650:;
            if (arg9 == 0)
            {
            E_100cd6a3:;
                *out_eax = arg9;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t29 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)(&self->a_74[384]), &pnx_callee_eax), ((struct o_100013c0_t3 *)pnx_callee_eax));
                }
                t30 = (*out_edx);
                if (t29->f_0 == 0u)
                {
                    edx = t30;
                }
                else
                {
                    eax = (uintptr_t)t29;
                    edx = t30;
                E_100cd6ad:;
                    *out_eax = eax;
                    {
                        pnx_callee_eax = (*out_eax);
                        t31 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)(&self->a_74[384]), &pnx_callee_eax), ((struct o_n22068 **)pnx_callee_eax));
                    }
                    l_54.f_0 = arg11;
                    l_58.f_0 = arg10;
                    l_5c.f_0 = ebp;
                    l_60.f_0 = arg7;
                    l_64.f_0 = arg6;
                    l_68.f_0 = arg5;
                    t32 = arg_0x10;
                    l_6c.f_0 = t32;
                    l_70.f_0 = arg3;
                    l_74.f_0 = edi;
                    l_78.f_0 = (uintptr_t)self;
                    *out_edx = arg3;
                    ((XI_AT(-124) CYyMotionQue_SetSlotMotion((struct o_1001a660_0 *)(&(*t31)->a_24[0]), t32, arg5, arg6, arg7, ebp, arg10, arg11, (struct o_1001a660_8 *)self, edi, (struct o_1001a660_10 *)arg3, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
                    t33 = (*out_edx);
                    edx = t33;
                }
            }
            else
            {
            E_100cd660:;
                *out_eax = arg9;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t24 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)(&self->a_74[384]), &pnx_callee_eax), ((struct o_100013c0_t3 *)pnx_callee_eax));
                }
                t25 = (*out_edx);
                if (t24->f_0 == 0u)
                {
                    edx = t25;
                }
                else
                {
                    eax = (uintptr_t)t24;
                    edx = t25;
                E_100cd66a:;
                    *out_eax = eax;
                    {
                        pnx_callee_eax = (*out_eax);
                        t26 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)(&self->a_74[384]), &pnx_callee_eax), ((struct o_n22069 **)pnx_callee_eax));
                    }
                    l_54.f_0 = arg11;
                    l_58.f_0 = arg10;
                    l_5c.f_0 = ebp;
                    l_60.f_0 = arg7;
                    l_64.f_0 = arg6;
                    l_68.f_0 = arg5;
                    t27 = arg_0x10;
                    l_6c.f_0 = t27;
                    l_70.f_0 = arg3;
                    l_74.f_0 = edi;
                    l_78.f_0 = (uintptr_t)self;
                    *out_edx = t27;
                    ((XI_AT(-124) MotionQueList_QueueMotion((struct o_1001a6e0_0 *)(&(*t26)->a_24[0]), t27, arg5, arg6, arg7, ebp, arg10, arg11, (struct o_1001a6e0_8 *)self, edi, (struct o_1001a660_10 *)arg3, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
                    t28 = (*out_edx);
                    edx = t28;
                }
            }
        E_100cd6e4:;
            t34 = (uint32_t)g_1048a38c.f_0_4 | (uint32_t)arg_0x20;
            t35 = arg_0x20;
            t36 = l_3c.f_0;
            g_1048a38c.f_0_4 = t34;
            l_40 = (uint8_t)1u;
            eax = t35;
            ebx = t36;
        }
    }
    else
    {
    E_100cd5d0:;
        t12 = (*((struct o_10005a40_v6463 **)edi))->f_20;
        l_54.f_0 = t12;
        l_58.f_0 = (uintptr_t)(&g_1035f850);
        *out_eax = t12;
        *out_edx = (uintptr_t)(*((struct o_10005a40_v6463 **)edi));
        t13 = (uintptr_t)(*((struct o_10005a40_v6463 **)edi));
        ErrorReport_NoOpVarargsA();
        t14 = 0u;
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
L_100cd6ff:;
E_100cd6ff:;
    l_54.f_0 = 0u;
    *out_edx = edx;
    {
        l_54.f_0 = 0u;
        ((XI_AT(-88) ResourceIter_FindNext((uintptr_t)(&l_38), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t37 = (*out_ecx);
    t38 = (*out_edx);
    if ((*(&l_38.a_0[5])) != 0)
    {
        eax = *(&l_38.a_0[5]);
        ecx = t37;
        goto L_100cd5a9;
    }
    eax = *(&l_38.a_0[5]);
    edx = t38;
E_100cd716:;
    edi = arg_0x4;
L_100cd71a:;
E_100cd71a:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t39 = (YmResourceFile_FindFile(0u, &pnx_callee_eax), pnx_callee_eax);
    }
    t40 = (*out_edx);
    if (t39 == 0)
    {
        eax = t39;
        edx = t40;
        goto L_100cd740;
    }
    eax = t39;
    edx = t40;
E_100cd725:;
    if (eax == ((struct o_100013c0_t3 *)edi)->f_0)
    {
        goto L_100cd740;
    }
E_100cd729:;
    t41 = ((struct o_10028cd0_v255 *)eax)->f_14;
    t42 = g_1047d130;
    arg_0x4 = t41;
    g_1047d130 = (uint32_t)(t42 - 1u);
    loc_44 = l_44.f_0;
    loc_48 = l_48.f_0;
    loc_4c = l_4c.f_0;
    loc_50 = l_50.f_0;
    loc_3c = l_3c.f_0;
    goto L_100cd579;
L_100cd740:;
E_100cd740:;
    t43 = l_3f;
    d44 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x10)) * ((double)g_1032df40));
    arg_0x8 = ebp;
    arg_0x10 = xi_as_u32((float)((float)d44));
    if (((uint8_t)t43) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t43;
    }
    else
    {
    E_100cd75e:;
        ebx = arg_0x10;
    L_100cd762:;
    E_100cd762:;
        if (arg_0x4 == 0)
        {
            edi = arg_0x4;
        E_100cd76e:;
            eax = 0u;
        }
        else
        {
            edi = arg_0x4;
        E_100cd76a:;
            eax = ((struct o_100013c0_t3 *)edi)->f_0;
        }
    E_100cd770:;
        l_54.f_0 = 0xffffffffu;
        l_58.f_0 = 0x316e7572u;
        l_5c.f_0 = 0x2bu;
        l_60.f_0 = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-100) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(&l_1c), (struct o_10047ce0_v394 *)eax, 0x2bu, 0x316e7572u, 0xffffffffu, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t45 = (*out_ecx);
        t46 = (*out_edx);
        if ((*(&l_1c.a_0[5])) == 0)
        {
            eax = *(&l_1c.a_0[5]);
            edx = t46;
            goto L_100cd8de;
        }
        eax = *(&l_1c.a_0[5]);
        ecx = t45;
    L_100cd78f:;
    E_100cd78f:;
        t47 = *((struct o_100cd540_v692 *)eax)->f_14;
        t48 = (uintptr_t)((struct o_100cd540_v692 *)eax)->f_14;
        l_3e = (uint8_t)t47->f_23;
        if (((int32_t)ebp) >= 5)
        {
            eax = ebp;
            edx = (uintptr_t)t47;
            edi = t48;
        }
        else
        {
            eax = ebp;
            edx = (uintptr_t)t47;
            edi = t48;
        E_100cd7a2:;
            l_54.f_0 = (uintptr_t)(&l_3e);
            *out_eax = eax;
            *out_edx = edx;
            {
                *out_ecx = (uintptr_t)(&l_3e);
                t49 = (XI_AT(-88) fn_103128b2((uintptr_t)(&l_3e), out_ecx));
            }
            t50 = (*out_ecx);
            t51 = (*out_edx);
            eax = t49;
            ecx = t50;
            edx = t51;
        }
    E_100cd7af:;
        if (((int32_t)eax) < 7)
        {
        E_100cd7cc:;
            if (eax != 2u)
            {
            E_100cd80a:;
                if (eax == 1u)
                {
                E_100cd813:;
                    if ((g_1048a38c.f_0_1 & 2u) == 0u)
                    {
                    E_100cd820:;
                        if (arg9 == 0)
                        {
                        E_100cd870:;
                            *out_eax = arg9;
                            *out_edx = edx;
                            {
                                pnx_callee_eax = (*out_eax);
                                t66 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)(&self->a_74[384]), &pnx_callee_eax), ((struct o_100013c0_t3 *)pnx_callee_eax));
                            }
                            t67 = (*out_edx);
                            if (t66->f_0 == 0u)
                            {
                                edx = t67;
                            }
                            else
                            {
                                eax = (uintptr_t)t66;
                                edx = t67;
                            E_100cd87a:;
                                *out_eax = eax;
                                {
                                    pnx_callee_eax = (*out_eax);
                                    t68 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)(&self->a_74[384]), &pnx_callee_eax), ((struct o_n22068 **)pnx_callee_eax));
                                }
                                l_54.f_0 = arg11;
                                l_58.f_0 = arg10;
                                l_5c.f_0 = 1u;
                                l_60.f_0 = arg7;
                                l_64.f_0 = arg6;
                                l_68.f_0 = arg5;
                                l_6c.f_0 = ebx;
                                l_70.f_0 = arg3;
                                l_74.f_0 = edi;
                                l_78.f_0 = (uintptr_t)self;
                                *out_edx = arg3;
                                ((XI_AT(-124) CYyMotionQue_SetSlotMotion((struct o_1001a660_0 *)(&(*t68)->a_24[0]), ebx, arg5, arg6, arg7, 1u, arg10, arg11, (struct o_1001a660_8 *)self, edi, (struct o_1001a660_10 *)arg3, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
                                t69 = (*out_edx);
                                edx = t69;
                            }
                        }
                        else
                        {
                        E_100cd830:;
                            *out_eax = arg9;
                            *out_edx = edx;
                            {
                                pnx_callee_eax = (*out_eax);
                                t62 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)(&self->a_74[384]), &pnx_callee_eax), ((struct o_100013c0_t3 *)pnx_callee_eax));
                            }
                            t63 = (*out_edx);
                            if (t62->f_0 == 0u)
                            {
                                edx = t63;
                            }
                            else
                            {
                                eax = (uintptr_t)t62;
                                edx = t63;
                            E_100cd83a:;
                                *out_eax = eax;
                                {
                                    pnx_callee_eax = (*out_eax);
                                    t64 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)(&self->a_74[384]), &pnx_callee_eax), ((struct o_n22069 **)pnx_callee_eax));
                                }
                                l_54.f_0 = arg11;
                                l_58.f_0 = arg10;
                                l_5c.f_0 = 1u;
                                l_60.f_0 = arg7;
                                l_64.f_0 = arg6;
                                l_68.f_0 = arg5;
                                l_6c.f_0 = ebx;
                                l_70.f_0 = arg3;
                                l_74.f_0 = edi;
                                l_78.f_0 = (uintptr_t)self;
                                *out_edx = arg3;
                                ((XI_AT(-124) MotionQueList_QueueMotion((struct o_1001a6e0_0 *)(&(*t64)->a_24[0]), ebx, arg5, arg6, arg7, 1u, arg10, arg11, (struct o_1001a6e0_8 *)self, edi, (struct o_1001a660_10 *)arg3, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
                                t65 = (*out_edx);
                                edx = t65;
                            }
                        }
                    E_100cd8ae:;
                        t70 = g_1048a38c.f_0_4;
                        t71 = arg_0x8;
                        l_40 = (uint8_t)1u;
                        t72 = ((uint32_t)t70 & 0xffffff00u) | ((uint8_t)((uint32_t)t70 | 2u));
                        g_1048a38c.f_0_4 = t72;
                        eax = t72;
                        ebp = t71;
                    }
                }
            }
            else
            {
            E_100cd7d1:;
                if (self->f_881 != 0u)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | self->f_881;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | self->f_881;
                E_100cd7df:;
                    *out_eax = eax;
                    *out_edx = edx;
                    t56 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
                    t57 = (*out_edx);
                    if (t56 == 0)
                    {
                        eax = t56;
                        edx = t57;
                    }
                    else
                    {
                        eax = t56;
                        edx = t57;
                    E_100cd7ee:;
                        *out_eax = eax;
                        *out_edx = edx;
                        t58 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
                        t59 = (*out_edx);
                        if (t58 == 1u)
                        {
                            eax = t58;
                            edx = t59;
                        }
                        else
                        {
                            eax = t58;
                            edx = t59;
                        E_100cd7fe:;
                            *out_eax = eax;
                            *out_edx = edx;
                            t60 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
                            t61 = (*out_edx);
                            eax = t60;
                            edx = t61;
                        }
                    }
                }
            }
        }
        else
        {
        E_100cd7b4:;
            t52 = (*((struct o_10005a40_v6463 **)edi))->f_20;
            l_54.f_0 = t52;
            l_58.f_0 = (uintptr_t)(&g_1035f850);
            *out_eax = t52;
            *out_edx = (uintptr_t)(*((struct o_10005a40_v6463 **)edi));
            t53 = (uintptr_t)(*((struct o_10005a40_v6463 **)edi));
            ErrorReport_NoOpVarargsA();
            t54 = 0u;
            t55 = (*out_edx);
            eax = t54;
            edx = t55;
        }
    E_100cd8c3:;
        l_54.f_0 = 0u;
        *out_edx = edx;
        {
            l_54.f_0 = 0u;
            ((XI_AT(-88) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t73 = (*out_ecx);
        t74 = (*out_edx);
        if ((*(&l_1c.a_0[5])) != 0)
        {
            eax = *(&l_1c.a_0[5]);
            ecx = t73;
            goto L_100cd78f;
        }
        eax = *(&l_1c.a_0[5]);
        edx = t74;
    E_100cd8da:;
        edi = arg_0x4;
    L_100cd8de:;
    E_100cd8de:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t75 = (YmResourceFile_FindFile(0u, &pnx_callee_eax), pnx_callee_eax);
        }
        t76 = (*out_edx);
        if (t75 == 0)
        {
            eax = t75;
            goto L_100cd904;
        }
        eax = t75;
        edx = t76;
    E_100cd8e9:;
        if (eax == ((struct o_100013c0_t3 *)edi)->f_0)
        {
            goto L_100cd904;
        }
    E_100cd8ed:;
        t77 = ((struct o_10028cd0_v255 *)eax)->f_14;
        arg_0x4 = t77;
        t78 = g_1047d130 - 1u;
        g_1047d130 = t78;
        goto L_100cd762;
    }
L_100cd904:;
E_100cd904:;
    *out_ebx = l_44.f_0;
    *out_esi = l_4c.f_0;
    *out_edi = l_50.f_0;
    *out_ebp = l_48.f_0;
    return ((uint32_t)eax & 0xffffff00u) | l_40;
}

#undef l_1c
#undef l_38
#undef l_3c
#undef l_3d
#undef l_3e
#undef l_3f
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define SetMotion_15XiSkeletonActorFP14YmResourceFileUiffiffiiff_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36, a37) (XI_SP(a23) SetMotion_15XiSkeletonActorFP14YmResourceFileUiffiffiiff_native(((a0) == 0x100cd579u ? 1u : (a0) == 0x100cd581u ? 2u : (a0) == 0x100cd585u ? 3u : (a0) == 0x100cd587u ? 4u : (a0) == 0x100cd5a9u ? 5u : (a0) == 0x100cd5bcu ? 6u : (a0) == 0x100cd5cbu ? 7u : (a0) == 0x100cd5d0u ? 8u : (a0) == 0x100cd5e8u ? 9u : (a0) == 0x100cd5edu ? 10u : (a0) == 0x100cd5f7u ? 11u : (a0) == 0x100cd606u ? 12u : (a0) == 0x100cd616u ? 13u : (a0) == 0x100cd626u ? 14u : (a0) == 0x100cd62eu ? 15u : (a0) == 0x100cd637u ? 16u : (a0) == 0x100cd650u ? 17u : (a0) == 0x100cd660u ? 18u : (a0) == 0x100cd66au ? 19u : (a0) == 0x100cd6a3u ? 20u : (a0) == 0x100cd6adu ? 21u : (a0) == 0x100cd6e4u ? 22u : (a0) == 0x100cd6ffu ? 23u : (a0) == 0x100cd716u ? 24u : (a0) == 0x100cd71au ? 25u : (a0) == 0x100cd725u ? 26u : (a0) == 0x100cd729u ? 27u : (a0) == 0x100cd740u ? 28u : (a0) == 0x100cd75eu ? 29u : (a0) == 0x100cd762u ? 30u : (a0) == 0x100cd76au ? 31u : (a0) == 0x100cd76eu ? 32u : (a0) == 0x100cd770u ? 33u : (a0) == 0x100cd78fu ? 34u : (a0) == 0x100cd7a2u ? 35u : (a0) == 0x100cd7afu ? 36u : (a0) == 0x100cd7b4u ? 37u : (a0) == 0x100cd7ccu ? 38u : (a0) == 0x100cd7d1u ? 39u : (a0) == 0x100cd7dfu ? 40u : (a0) == 0x100cd7eeu ? 41u : (a0) == 0x100cd7feu ? 42u : (a0) == 0x100cd80au ? 43u : (a0) == 0x100cd813u ? 44u : (a0) == 0x100cd820u ? 45u : (a0) == 0x100cd830u ? 46u : (a0) == 0x100cd83au ? 47u : (a0) == 0x100cd870u ? 48u : (a0) == 0x100cd87au ? 49u : (a0) == 0x100cd8aeu ? 50u : (a0) == 0x100cd8c3u ? 51u : (a0) == 0x100cd8dau ? 52u : (a0) == 0x100cd8deu ? 53u : (a0) == 0x100cd8e9u ? 54u : (a0) == 0x100cd8edu ? 55u : (a0) == 0x100cd904u ? 56u : 0u), (struct o_100cd540_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (a17), (a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21), (struct o_100cd540_1 *)(uintptr_t)(a22), (uintptr_t)(uintptr_t)(a24), (uintptr_t)(uintptr_t)(a25), (uintptr_t)(uintptr_t)(a26), (uintptr_t)(uintptr_t)(a27), (a28), (a29), (a30), (uintptr_t *)(uintptr_t)(a31), (uintptr_t *)(uintptr_t)(a32), (uintptr_t *)(uintptr_t)(a33), (uintptr_t *)(uintptr_t)(a34), (uintptr_t *)(uintptr_t)(a35), (uintptr_t *)(uintptr_t)(a36), (uintptr_t *)(uintptr_t)(a37)))
