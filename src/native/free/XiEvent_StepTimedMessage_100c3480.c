/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3480 */
#define XI_TYPED
#include "XiEvent_StepTimedMessage_100c3480.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "XiAtelMess_XiAtelMess_copy_text_escaped_100c2d00.h"
#include "XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_100c3120.h"
#include "XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a_100c3130.h"
#include "XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_b_100c3140.h"
#include "XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_c_100c3150.h"
#include "XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_d_100c3160.h"
#include "XiAtelMess_XiAtelMess_get_member_for_idle_100c2fb0.h"
#include "XiAtelMess_XiAtelMess_get_member_ptr_for_XiEvent_StepTimedMessage_100c2fe0.h"
#include "XiAtelMess_XiAtelMess_get_member_ptr_for_XiEvent_StepTimedMessage_a_100c3100.h"
#include "XiAtelMess_XiAtelMess_return_this_100c30f0.h"
#include "XiAtelMess_fn_100c3170_100c3170.h"
#include "XiEvent_StepTimedMessage_shared_step_10087df0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t XiEvent_StepTimedMessage(uint32_t pnx_entry, struct o_100c3480_1 *self, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_100c3480_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_640 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1600)))
#define l_63c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1596)))
#define l_638 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1592)))
#define l_634 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1588)))
#define l_630 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1584)))
#define l_62c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1580)))
#define l_628 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1576)))
#define l_624 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1572)))
#define l_620 (*(float *)(uintptr_t)(xi_my + (-1568)))
#define l_61c (*(struct o_100c3480_v921 *)(uintptr_t)(xi_my + (-1564)))
#else
    struct o_10005a40_v6732 l_640;
    struct o_10005a40_v6732 l_63c;
    struct o_100013c0_t3 l_638;
    struct o_10005a40_v6732 l_634;
    struct o_10005a40_v6732 l_630;
    struct o_10005a40_v6146 l_62c;
    struct o_10005a40_v6732 l_628;
    struct o_10005a40_v6732 l_624;
    float l_620;
    struct o_100c3480_v921 l_61c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d27;
    double d28;
    double d36;
    double d37;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_620;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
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
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t29;
    struct o_100c3480_1 *t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    struct o_100c3300_v63 *t40;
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
    uintptr_t t59;
    uintptr_t t6;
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
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    struct o_10057fb0_v24128 *t78;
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
    struct x_menu_conf1 *t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_62c.f_0;
            in_esi = l_628.f_0;
            in_ebx = l_624.f_0;
            *out_ebx = l_624.f_0;
            *out_edi = l_62c.f_0;
            *out_esi = l_628.f_0;
            goto E_100c34a5;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c34af;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c34b9;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c34c3;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c34cd;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c34d9;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c34e5;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c34f1;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c3508;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c351d;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c3536;
        case 12:
            eax = (*out_eax);
            self = ((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_62c.f_0;
            in_esi = l_628.f_0;
            in_ebx = l_624.f_0;
            *out_ebx = l_624.f_0;
            *out_edi = l_62c.f_0;
            *out_esi = l_628.f_0;
            goto E_100c354f;
        case 13:
            eax = (*out_eax);
            self = ((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_62c.f_0;
            in_esi = l_628.f_0;
            in_ebx = l_624.f_0;
            *out_ebx = l_624.f_0;
            *out_edi = l_62c.f_0;
            *out_esi = l_628.f_0;
            goto E_100c3558;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c3584;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c358b;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c35a2;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c35a9;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c35b5;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c35bf;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c35c4;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_62c.f_0;
            in_esi = l_628.f_0;
            in_ebx = l_624.f_0;
            *out_ebx = l_624.f_0;
            *out_edi = l_62c.f_0;
            *out_esi = l_628.f_0;
            goto E_100c35d9;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c3600;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c360f;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c364a;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c3654;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c365e;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c366a;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c3674;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c3680;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_620 = *(uint32_t *)&l_620;
            goto E_100c3690;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c36a7;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c36b3;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c36b5;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebp = l_630.f_0;
            *out_ebp = l_630.f_0;
            goto E_100c36c5;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebp = l_630.f_0;
            *out_ebp = l_630.f_0;
            goto E_100c36ca;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebp = l_630.f_0;
            *out_ebp = l_630.f_0;
            goto E_100c36cf;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_ebp = l_630.f_0;
            *out_ebp = l_630.f_0;
            goto E_100c36d4;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c36e0;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c36e2;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c36e7;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c36ec;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c36f5;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c36fd;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c3712;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c3724;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c373a;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c374c;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c3753;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c3758;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c375d;
        case 51:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c376f;
        case 52:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c3781;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c3793;
        case 54:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c3797;
        case 55:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c379c;
        case 56:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c37aa;
        case 57:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c37af;
        case 58:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c37d3;
        case 59:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c37dc;
        case 60:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c37de;
        case 61:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c37e9;
        case 62:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c37f3;
        case 63:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c3803;
        case 64:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c3813;
        case 65:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c3841;
        case 66:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_100c3860;
        default:
            break;
    }
    l_624.f_0 = in_ebx;
    l_628.f_0 = in_esi;
    t1 = g_104807fc + 1u;
    g_104807fc = t1;
    l_62c.f_0 = in_edi;
    if (self->f_54 != 0)
    {
        eax = self->f_54;
        edx = t1;
        goto L_100c354f;
    }
    eax = self->f_54;
    edx = t1;
E_100c34a5:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a((struct o_100c3130_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = ((struct o_100c3480_1 *)(*out_ecx));
    t4 = (*out_edx);
    if (t2 == 1u)
    {
        eax = t2;
        edx = t4;
        goto L_100c3508;
    }
    eax = t2;
    ecx = (uintptr_t)t3;
    edx = t4;
E_100c34af:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a((struct o_100c3130_0 *)((struct o_100c3480_v511 *)ecx), &pnx_callee_eax), pnx_callee_eax);
    }
    t6 = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
    t7 = (*out_edx);
    if (t5 == 9u)
    {
        eax = t5;
        edx = t7;
        goto L_100c3508;
    }
    eax = t5;
    ecx = t6;
    edx = t7;
E_100c34b9:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a((struct o_100c3130_0 *)((struct o_100c3480_v511 *)ecx), &pnx_callee_eax), pnx_callee_eax);
    }
    t9 = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
    t10 = (*out_edx);
    if (t8 == 0xbu)
    {
        eax = t8;
        edx = t10;
        goto L_100c3508;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
E_100c34c3:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a((struct o_100c3130_0 *)((struct o_100c3480_v511 *)ecx), &pnx_callee_eax), pnx_callee_eax);
    }
    t12 = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
    t13 = (*out_edx);
    if (t11 == 0x32u)
    {
        eax = t11;
        edx = t13;
        goto L_100c3508;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
E_100c34cd:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a((struct o_100c3130_0 *)((struct o_100c3480_v511 *)ecx), &pnx_callee_eax), pnx_callee_eax);
    }
    t15 = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
    t16 = (*out_edx);
    if (t14 == 0x2cfu)
    {
        eax = t14;
        edx = t16;
        goto L_100c3508;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
E_100c34d9:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a((struct o_100c3130_0 *)((struct o_100c3480_v511 *)ecx), &pnx_callee_eax), pnx_callee_eax);
    }
    t18 = (uintptr_t)((struct o_100c3480_1 *)(*out_ecx));
    t19 = (*out_edx);
    if (t17 == 0x32bu)
    {
        eax = t17;
        edx = t19;
        goto L_100c3508;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
E_100c34e5:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a((struct o_100c3130_0 *)((struct o_100c3480_v511 *)ecx), &pnx_callee_eax), pnx_callee_eax);
    }
    t21 = (*out_edx);
    if (t20 == 0x32du)
    {
        eax = t20;
        edx = t21;
        goto L_100c3508;
    }
E_100c34f1:;
    self->f_58 = (uint16_t)0u;
    self->f_54 = 2u;
    *out_ebx = l_624.f_0;
    *out_esi = l_628.f_0;
    *out_edi = l_62c.f_0;
    *out_ebp = in_ebp;
    return 0u;
L_100c3508:;
E_100c3508:;
    {
        pnx_callee_eax = eax;
        t22 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_b((struct o_100c3140_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    if (g_10480af0.a_0[(uint16_t)t22] != 0)
    {
        goto L_100c3536;
    }
E_100c351d:;
    self->f_58 = (uint16_t)0x3cu;
    self->f_54 = 2u;
    *out_ebx = l_624.f_0;
    *out_esi = l_628.f_0;
    *out_edi = l_62c.f_0;
    *out_ebp = in_ebp;
    return 0u;
L_100c3536:;
E_100c3536:;
    self->f_58 = (uint16_t)0x258u;
    self->f_54 = 1u;
    *out_ebx = l_624.f_0;
    *out_esi = l_628.f_0;
    *out_edi = l_62c.f_0;
    *out_ebp = in_ebp;
    return 0u;
L_100c354f:;
E_100c354f:;
    if (eax != 1u)
    {
        goto L_100c35d9;
    }
E_100c3558:;
    t23 = (uint32_t)((int16_t)self->f_58);
    *(uint32_t *)&l_620 = (uint32_t)t23;
    l_620 = (float)((float)((double)((float)((double)((int32_t)t23)))));
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    t24 = CTkInputCtrl_fn_10014cf0(t23, 0u, pnx_st, pnx_top, pnx_fcw);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    d27 = xi_fpop(pnx_st, pnx_top);
    d28 = xi_fr(pnx_fcw, ((double)l_620) - d27);
    xi_fpush(pnx_st, pnx_top, d28);
    t29 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    self->f_58 = (uint16_t)((uint16_t)t29);
    if (((int16_t)t29) > 0)
    {
        eax = t29;
    }
    else
    {
        eax = t29;
    E_100c3584:;
        self->f_58 = (uint16_t)0u;
        self->f_54 = 2u;
    }
E_100c358b:;
    *out_edx = 2u;
    {
        pnx_callee_eax = eax;
        t30 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_b((struct o_100c3140_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t31 = (*out_edx);
    if (g_10480af0.a_0[(uint16_t)t30] != 0)
    {
        eax = g_10480af0.a_0[(uint16_t)t30];
        edx = t31;
        goto L_100c35b5;
    }
    edx = t31;
E_100c35a2:;
    self->f_58 = (uint16_t)0u;
    self->f_54 = edx;
L_100c35a9:;
E_100c35a9:;
    *out_ebx = l_624.f_0;
    *out_esi = l_628.f_0;
    *out_edi = l_62c.f_0;
    *out_ebp = in_ebp;
    return 0u;
L_100c35b5:;
E_100c35b5:;
    if (((struct o_10096640_v1255 *)eax)->f_170 == edx)
    {
        goto L_100c35c4;
    }
    eax = ((struct o_10096640_v1255 *)eax)->f_170;
E_100c35bf:;
    if (eax != 3u)
    {
        goto L_100c35a9;
    }
L_100c35c4:;
E_100c35c4:;
    self->f_58 = (uint16_t)0x3cu;
    self->f_54 = edx;
    *out_ebx = l_624.f_0;
    *out_esi = l_628.f_0;
    *out_edi = l_62c.f_0;
    *out_ebp = in_ebp;
    return 0u;
L_100c35d9:;
E_100c35d9:;
    t32 = (uint32_t)((int16_t)self->f_58);
    *(uint32_t *)&l_620 = (uint32_t)t32;
    l_620 = (float)((float)((double)((float)((double)((int32_t)t32)))));
    *out_ecx = t32;
    *out_edx = edx;
    t33 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    d36 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t35;
    d37 = xi_fr(pnx_fcw, ((double)l_620) - d36);
    xi_fpush(pnx_st, pnx_top, d37);
    t38 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t39 = (*out_edx);
    self->f_58 = (uint16_t)((uint16_t)t38);
    if (((int16_t)t38) > 0)
    {
        goto L_100c35a9;
    }
    eax = t38;
    edx = t39;
E_100c3600:;
    t40 = self->f_40;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t41 = (XiAtelMess_XiAtelMess_get_member_for_idle((uintptr_t *)t40, &pnx_callee_eax), pnx_callee_eax);
    }
    t42 = (*out_edx);
    if (t41 != 2u)
    {
        goto L_100c35a9;
    }
    eax = t41;
    edx = t42;
    edi = (uintptr_t)t40;
E_100c360f:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t43 = (XiAtelMess_XiAtelMess_return_this((uintptr_t)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t44 = (*out_ecx);
    l_630.f_0 = t43;
    l_634.f_0 = (uintptr_t)(&l_61c);
    t45 = XiAtelMess_XiAtelMess_copy_text_escaped((uintptr_t)(&l_61c), t43, (uintptr_t)(&l_61c));
    *out_edx = t45;
    {
        pnx_callee_eax = (*out_eax);
        t46 = (XiAtelMess_XiAtelMess_get_member_ptr_for_XiEvent_StepTimedMessage(edi, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t47 = (*out_ecx);
    t48 = (*out_edx);
    l_630.f_0 = t46;
    l_634.f_0 = t48;
    t49 = XiAtelMess_XiAtelMess_copy_text_escaped(t48, t46, t48);
    t50 = (*out_edx);
    *(uint32_t *)&l_620 = 0xffffffffu;
    *out_edx = 0xffffffffu;
    {
        pnx_callee_eax = (*out_eax);
        t51 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a((struct o_100c3130_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t52 = (*out_ecx);
    t53 = (*out_edx);
    if (t51 == 9u)
    {
        eax = t51;
        edx = t53;
        loc_620 = 0xffffffffu;
        goto L_100c3690;
    }
    eax = t51;
    ecx = t52;
    edx = t53;
E_100c364a:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t54 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a((struct o_100c3130_0 *)((struct o_100c3480_v511 *)ecx), &pnx_callee_eax), pnx_callee_eax);
    }
    t55 = (*out_ecx);
    t56 = (*out_edx);
    if (t54 == 0xbu)
    {
        eax = t54;
        edx = t56;
        loc_620 = 0xffffffffu;
        goto L_100c3690;
    }
    eax = t54;
    ecx = t55;
    edx = t56;
E_100c3654:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t57 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a((struct o_100c3130_0 *)((struct o_100c3480_v511 *)ecx), &pnx_callee_eax), pnx_callee_eax);
    }
    t58 = (*out_ecx);
    t59 = (*out_edx);
    if (t57 == 0x32u)
    {
        eax = t57;
        edx = t59;
        loc_620 = *(uint32_t *)&l_620;
        goto L_100c3690;
    }
    eax = t57;
    ecx = t58;
    edx = t59;
E_100c365e:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t60 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a((struct o_100c3130_0 *)((struct o_100c3480_v511 *)ecx), &pnx_callee_eax), pnx_callee_eax);
    }
    t61 = (*out_ecx);
    t62 = (*out_edx);
    if (t60 == 0x2cfu)
    {
        eax = t60;
        edx = t62;
        loc_620 = *(uint32_t *)&l_620;
        goto L_100c3690;
    }
    eax = t60;
    ecx = t61;
    edx = t62;
E_100c366a:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t63 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a((struct o_100c3130_0 *)((struct o_100c3480_v511 *)ecx), &pnx_callee_eax), pnx_callee_eax);
    }
    t64 = (*out_ecx);
    t65 = (*out_edx);
    if (t63 == 0x2du)
    {
        eax = t63;
        edx = t65;
        loc_620 = *(uint32_t *)&l_620;
        goto L_100c3690;
    }
    eax = t63;
    ecx = t64;
    edx = t65;
E_100c3674:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t66 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a((struct o_100c3130_0 *)((struct o_100c3480_v511 *)ecx), &pnx_callee_eax), pnx_callee_eax);
    }
    t67 = (*out_ecx);
    t68 = (*out_edx);
    if (t66 == 0x32bu)
    {
        eax = t66;
        edx = t68;
        loc_620 = *(uint32_t *)&l_620;
        goto L_100c3690;
    }
    eax = t66;
    ecx = t67;
    edx = t68;
E_100c3680:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t69 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a((struct o_100c3130_0 *)((struct o_100c3480_v511 *)ecx), &pnx_callee_eax), pnx_callee_eax);
    }
    t70 = (*out_edx);
    if (t69 != 0x32du)
    {
        eax = t69;
        edx = t70;
        ebp = in_ebp;
        goto L_100c37de;
    }
    eax = t69;
    edx = t70;
    loc_620 = *(uint32_t *)&l_620;
L_100c3690:;
E_100c3690:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t71 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_c((struct o_100c3150_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t72 = (*out_ecx);
    t73 = (*out_edx);
    if (g_10480af0.a_0[(uint16_t)t71] == 0)
    {
        ecx = t72;
        edx = t73;
        edi = g_10480af0.a_0[(uint16_t)t71];
    E_100c36b3:;
        ebx = 0u;
    }
    else
    {
        ecx = t72;
        edx = t73;
        edi = g_10480af0.a_0[(uint16_t)t71];
    E_100c36a7:;
        ebx = ((struct o_10076ff0_v1707 *)edi)->f_210 != 0u;
    }
E_100c36b5:;
    l_630.f_0 = in_ebp;
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = g_10456a28;
        ebp = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    }
    else
    {
        eax = g_10456a28;
        ebp = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    E_100c36c5:;
        if (ebp == 2u)
        {
            goto L_100c36cf;
        }
    E_100c36ca:;
        if (ebp != 3u)
        {
            goto L_100c36d4;
        }
    L_100c36cf:;
    E_100c36cf:;
        ebp = 1u;
    }
L_100c36d4:;
E_100c36d4:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t74 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_a((struct o_100c3130_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t75 = (*out_edx);
    if ((uint32_t)t74 > 0x32u)
    {
        eax = t74;
        edx = t75;
        goto L_100c374c;
    }
    eax = t74;
    edx = t75;
    zf = t74 == 0x32u;
E_100c36e0:;
    if (zf)
    {
        goto L_100c373a;
    }
E_100c36e2:;
    if (eax == 9u)
    {
        goto L_100c3724;
    }
    eax = (uint32_t)eax - 9u;
E_100c36e7:;
    if (eax == 2u)
    {
        goto L_100c3712;
    }
    eax = (uint32_t)eax - 2u;
E_100c36ec:;
    if (eax != 0x22u)
    {
        eax = (uint32_t)eax - 0x22u;
        goto L_100c3793;
    }
    eax = (uint32_t)eax - 0x22u;
E_100c36f5:;
    if (((uint8_t)ebx) == 0u)
    {
        goto L_100c3793;
    }
E_100c36fd:;
    eax = (uint32_t)ebp + 0x14u;
    edx = 5u;
    ebx = g_1035d5c0[(int32_t)((uint32_t)ebp)];
L_100c3797:;
E_100c3797:;
    if (edi == 0)
    {
        ebp = l_630.f_0;
        goto L_100c37dc;
    }
    ebp = l_630.f_0;
E_100c379c:;
    if (!((((struct o_10084a80_v2 *)edi)->f_120 >> 9u) & 1u))
    {
        goto L_100c37dc;
    }
E_100c37aa:;
    if (edx != 0xffffffffu)
    {
    E_100c37af:;
        *out_eax = eax;
        *out_edx = ((struct o_100c3480_v803 *)edi)->f_a0;
        t77 = ((struct o_100c3480_v803 *)edi)->f_a0;
        t78 = *((struct o_10057fb0_v24128 **)((struct o_100c3480_v803 *)edi)->f_a0);
        {
            pnx_callee_eax = (*out_eax);
            t79 = (XiAtelMess_XiAtelMess_get_member_ptr_for_XiEvent_StepTimedMessage_a((uintptr_t)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t80 = (*out_edx);
        l_630.f_0 = t79;
        l_634.f_0 = (uintptr_t)(&l_61c);
        l_638.f_0 = 0x6e69616du;
        l_63c.f_0 = t80;
        l_640.f_0 = ebx;
        *out_eax = (uintptr_t)(&l_61c);
        *out_edx = t80;
        t81 = XI_CALL_AT(-1580, (uintptr_t)t78->f_2c4, 0x12u, (uintptr_t)0u, (uintptr_t)t80, (uintptr_t)0u, 5u, (uintptr_t)ebx, (uintptr_t)t80, (uintptr_t)0x6e69616du, (uintptr_t)(&l_61c), (uintptr_t)t79);
        t82 = (*out_edx);
        eax = t81;
        edx = t82;
    }
E_100c37d3:;
    if (ebx != 0xffffffffu)
    {
        goto L_100c3860;
    }
L_100c37dc:;
E_100c37dc:;
L_100c37de:;
E_100c37de:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t84 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage((struct o_100c3120_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t85 = (*out_ecx);
    t86 = (*out_edx);
    if (((uint8_t)t84) != 0u)
    {
        eax = t84;
        ecx = t85;
        goto L_100c3841;
    }
    eax = t84;
    ecx = t85;
    edx = t86;
E_100c37e9:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t87 = (XiAtelMess_XiAtelMess_get_member_for_XiEvent_StepTimedMessage_d((struct o_100c3160_0 *)((struct o_100c3480_v837 *)ecx), &pnx_callee_eax), pnx_callee_eax);
    }
    t88 = (*out_edx);
    if (((uint16_t)t87) == 0u)
    {
        eax = t87;
        edx = t88;
    }
    else
    {
        eax = t87;
    E_100c37f3:;
        if (g_10480af0.a_0[(uint16_t)eax] == 0)
        {
            edx = g_10480af0.a_0[(uint16_t)eax];
            eax = (uint16_t)eax;
        }
        else
        {
            edx = g_10480af0.a_0[(uint16_t)eax];
            eax = (uint16_t)eax;
        E_100c3803:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t89 = (XiAtelMess_XiAtelMess_get_member_ptr_for_XiEvent_StepTimedMessage((uintptr_t)self->f_40, &pnx_callee_eax), ((struct x_menu_conf1 *)pnx_callee_eax));
            }
            t90 = (*out_edx);
            l_630.f_0 = (uintptr_t)t89;
            *out_edx = t90;
            t91 = XiEvent_StepTimedMessage_shared_step((struct o_10087df0_0 *)t90, t89, (uintptr_t)t89);
            t92 = (*out_edx);
            eax = t91;
            edx = t92;
        }
    }
E_100c3813:;
    l_630.f_0 = 0u;
    l_634.f_0 = 1u;
    l_638.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t93 = (XiAtelMess_XiAtelMess_get_member_ptr_for_XiEvent_StepTimedMessage_a((uintptr_t)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t94 = (*out_edx);
    l_63c.f_0 = t93;
    l_640.f_0 = (uintptr_t)(&l_61c);
    *out_ebx = 0u;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-1604) ChatLog_AddMessage(0u, (struct o_10127c00_1 *)g_10578158, 1u, 0u, (struct o_101273c0_2 *)(&l_61c), t93, 0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (struct o_10127c00_1 *)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    self->f_54 = 0u;
    *out_ebx = l_624.f_0;
    *out_esi = l_628.f_0;
    *out_edi = l_62c.f_0;
    *out_ebp = ebp;
    return 1u;
L_100c3712:;
E_100c3712:;
    eax = (uint32_t)ebp + 4u;
    edx = 1u;
    ebx = g_1035d580[(int32_t)((uint32_t)ebp)];
    goto L_100c3797;
L_100c3724:;
E_100c3724:;
    t76 = (-(((uint8_t)ebx) != 0u)) & 4u;
    eax = (uint32_t)ebp + ((uint32_t)t76 * 4u);
    edx = t76;
    ebx = ((struct o_n21997 *)&g_1035d570.a_0[(int32_t)((uint32_t)t76)])->a_0[(int32_t)((uint32_t)ebp)];
    goto L_100c3797;
L_100c373a:;
E_100c373a:;
    eax = (uint32_t)ebp + 8u;
    edx = 2u;
    ebx = g_1035d590[(int32_t)((uint32_t)ebp)];
    goto L_100c3797;
L_100c374c:;
E_100c374c:;
    if (eax == 0x2cfu)
    {
        goto L_100c3781;
    }
    eax = (uint32_t)eax - 0x2cfu;
E_100c3753:;
    if (eax == 0x5cu)
    {
        goto L_100c376f;
    }
    eax = (uint32_t)eax - 0x5cu;
E_100c3758:;
    if (eax != 2u)
    {
        eax = (uint32_t)eax - 2u;
        goto L_100c3793;
    }
E_100c375d:;
    eax = (uint32_t)ebp + 0x1cu;
    edx = 7u;
    ebx = g_1035d5e0[(int32_t)((uint32_t)ebp)];
    goto L_100c3797;
L_100c376f:;
E_100c376f:;
    eax = (uint32_t)ebp + 0x18u;
    edx = 6u;
    ebx = g_1035d5d0[(int32_t)((uint32_t)ebp)];
    goto L_100c3797;
L_100c3781:;
E_100c3781:;
    eax = (uint32_t)ebp + 0xcu;
    edx = 3u;
    ebx = g_1035d5a0[(int32_t)((uint32_t)ebp)];
    goto L_100c3797;
L_100c3793:;
E_100c3793:;
    ebx = *(uint32_t *)&l_620;
    goto L_100c3797;
L_100c3841:;
E_100c3841:;
    l_630.f_0 = (uintptr_t)(&l_61c);
    {
        *out_edx = (uintptr_t)(&l_61c);
        XiAtelMess_fn_100c3170((uintptr_t)(&l_61c), (*out_eax), out_ecx, out_edx);
    }
    self->f_54 = 0u;
    *out_ebx = l_624.f_0;
    *out_esi = l_628.f_0;
    *out_edi = l_62c.f_0;
    *out_ebp = ebp;
    return 1u;
L_100c3860:;
E_100c3860:;
    t83 = l_62c.f_0;
    self->f_54 = 0u;
    *out_ebx = l_624.f_0;
    *out_esi = l_628.f_0;
    *out_edi = t83;
    *out_ebp = ebp;
    return 1u;
}

#undef free_ftol_10311c6c
#undef l_61c
#undef l_620
#undef l_624
#undef l_628
#undef l_62c
#undef l_630
#undef l_634
#undef l_638
#undef l_63c
#undef l_640

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_StepTimedMessage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) (XI_SP(a17) XiEvent_StepTimedMessage(((a0) == 0x100c34a5u ? 1u : (a0) == 0x100c34afu ? 2u : (a0) == 0x100c34b9u ? 3u : (a0) == 0x100c34c3u ? 4u : (a0) == 0x100c34cdu ? 5u : (a0) == 0x100c34d9u ? 6u : (a0) == 0x100c34e5u ? 7u : (a0) == 0x100c34f1u ? 8u : (a0) == 0x100c3508u ? 9u : (a0) == 0x100c351du ? 10u : (a0) == 0x100c3536u ? 11u : (a0) == 0x100c354fu ? 12u : (a0) == 0x100c3558u ? 13u : (a0) == 0x100c3584u ? 14u : (a0) == 0x100c358bu ? 15u : (a0) == 0x100c35a2u ? 16u : (a0) == 0x100c35a9u ? 17u : (a0) == 0x100c35b5u ? 18u : (a0) == 0x100c35bfu ? 19u : (a0) == 0x100c35c4u ? 20u : (a0) == 0x100c35d9u ? 21u : (a0) == 0x100c3600u ? 22u : (a0) == 0x100c360fu ? 23u : (a0) == 0x100c364au ? 24u : (a0) == 0x100c3654u ? 25u : (a0) == 0x100c365eu ? 26u : (a0) == 0x100c366au ? 27u : (a0) == 0x100c3674u ? 28u : (a0) == 0x100c3680u ? 29u : (a0) == 0x100c3690u ? 30u : (a0) == 0x100c36a7u ? 31u : (a0) == 0x100c36b3u ? 32u : (a0) == 0x100c36b5u ? 33u : (a0) == 0x100c36c5u ? 34u : (a0) == 0x100c36cau ? 35u : (a0) == 0x100c36cfu ? 36u : (a0) == 0x100c36d4u ? 37u : (a0) == 0x100c36e0u ? 38u : (a0) == 0x100c36e2u ? 39u : (a0) == 0x100c36e7u ? 40u : (a0) == 0x100c36ecu ? 41u : (a0) == 0x100c36f5u ? 42u : (a0) == 0x100c36fdu ? 43u : (a0) == 0x100c3712u ? 44u : (a0) == 0x100c3724u ? 45u : (a0) == 0x100c373au ? 46u : (a0) == 0x100c374cu ? 47u : (a0) == 0x100c3753u ? 48u : (a0) == 0x100c3758u ? 49u : (a0) == 0x100c375du ? 50u : (a0) == 0x100c376fu ? 51u : (a0) == 0x100c3781u ? 52u : (a0) == 0x100c3793u ? 53u : (a0) == 0x100c3797u ? 54u : (a0) == 0x100c379cu ? 55u : (a0) == 0x100c37aau ? 56u : (a0) == 0x100c37afu ? 57u : (a0) == 0x100c37d3u ? 58u : (a0) == 0x100c37dcu ? 59u : (a0) == 0x100c37deu ? 60u : (a0) == 0x100c37e9u ? 61u : (a0) == 0x100c37f3u ? 62u : (a0) == 0x100c3803u ? 63u : (a0) == 0x100c3813u ? 64u : (a0) == 0x100c3841u ? 65u : (a0) == 0x100c3860u ? 66u : 0u), (struct o_100c3480_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (struct o_100c3480_1 *)(uintptr_t)(a16), (a18), (a19), (a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27)))
