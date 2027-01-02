/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101db690 */
#define XI_TYPED
#include "YkWndBank_YkWndBank_on_key_101db690.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkItemCtrl_Open_1013a870.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "KmItem_SearchFree_1021cc60.h"
#include "YkWndBank_Close_101dca30.h"
#include "YkWndBank_on_key_inner_step_101dbba0.h"
#include "YkWndBank_on_key_inner_step_a_101dbb20.h"
#include "YkWndBank_on_key_step_9YkWndBankFP13YkWndItemCtrl_101dba30.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "YmSePlayBeep_10037c50.h"
#include "YmSePlayWindowSelect_10037e90.h"

uintptr_t YkWndBank_YkWndBank_on_key(uint32_t pnx_entry, struct o_101db690_1 *self, struct o_101db690_2 *arg4, uint32_t arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, struct o_101db690_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    struct o_100412b0_v748 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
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
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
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
    uint32_t t49;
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
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    struct o_1012e310_v15 *t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    struct o_1002dc10_v2434 *t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_101db690_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101db6a5;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db6ac;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db6b8;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db6c3;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db6cc;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db6d5;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db6df;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db6f6;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db709;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db721;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db73f;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            in_ebp = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db75b;
        case 13:
            self = ((struct o_101db690_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db77f;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db796;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db7ac;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db7c0;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db7d0;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db7eb;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db7fc;
        case 20:
            self = ((struct o_101db690_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db814;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db82b;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db841;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db850;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db859;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db866;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db875;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db890;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db8a1;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db8b9;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db8c9;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db8e0;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db8f5;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db939;
        case 34:
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101db953;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101db690_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101db95e;
        default:
            break;
    }
    if ((((uint32_t)((int16_t)arg1)) - 3u) > 5u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 3u;
        edx = in_edx;
        goto L_101db95e;
    }
E_101db6a5:;
    switch (((uint32_t)((int16_t)arg1)) - 3u)
    {
        case 2:
            goto L_101db6ac;
        case 1:
            goto L_101db77f;
        case 0:
            goto L_101db814;
        case 5:
            goto L_101db8b9;
        case 3:
            goto L_101db953;
        case 4:
            eax = ((uint32_t)((int16_t)arg1)) - 3u;
            edx = in_edx;
            goto L_101db95e;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101db6ac:;
E_101db6ac:;
    *out_eax = self->f_0;
    *out_edx = in_edx;
    t58 = self->f_0;
    t59 = XI_CALL_AT(-8, (uintptr_t)((struct o_101db690_v193 *)t58)->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t60 = (*out_edx);
    if (t59 != 1u)
    {
        eax = t59;
    E_101db6c3:;
        ecx = ((struct o_10130a80_v322 *)g_10663740)->f_60;
        edx = g_10663740;
    }
    else
    {
        eax = t59;
        edx = t60;
    E_101db6b8:;
        ecx = (uintptr_t)((struct o_101d1e90_v242 *)g_10663468)->f_5c;
    }
E_101db6cc:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t61 = (KmItem_SearchFree((struct o_1021cc60_0 *)((struct o_101db220_v565 *)ecx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t62 = (*out_ecx);
    t63 = (*out_edx);
    if (((int8_t)t61) >= 0)
    {
        eax = t61;
        edx = t63;
        goto L_101db6df;
    }
    eax = t61;
    ecx = t62;
    edx = t63;
E_101db6d5:;
    *out_eax = eax;
    *out_edx = edx;
    t64 = (XI_AT(-12) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t65 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = (uint32_t)in_ebp;
    *out_edx = t65;
    return t64;
L_101db6df:;
E_101db6df:;
    self->f_4 = (uint8_t)1u;
    self->f_5 = (uint8_t)arg4->f_2;
    if ((uint32_t)arg4->f_4 <= 1u)
    {
        eax = arg4->f_4;
    }
    else
    {
        eax = arg4->f_4;
    E_101db6f6:;
        {
            *out_edx = edx;
            t66 = (XI_AT(-32) CTkItemInfo_Open((struct o_1013e3b0_0 *)g_10578204, 0u, 1u, 0u, 0u, reg_ebx, (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_edx));
        }
        eax = t66;
    }
E_101db709:;
    t67 = g_10663468;
    ((struct o_101d1e90_v242 *)t67)->f_64 = (uintptr_t)arg4;
    *out_eax = eax;
    t68 = XI_CALL_AT(-12, (uintptr_t)((struct o_101db690_v193 *)self->f_0)->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    if (t68 != 1u)
    {
        eax = t68;
        edi = t67 + 0x64u;
    E_101db73f:;
        *out_eax = eax;
        t72 = XI_CALL_AT(-12, (uintptr_t)((struct o_101d3bf0_t3 *)(*((struct o_101d1e90_v242 *)g_10663468)->f_58))->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101d1e90_v242 *)g_10663468)->f_58, (uintptr_t)0u, 0u);
        ((struct o_10067a30_1 *)edi)->f_4 = t72;
        t73 = ((struct o_10130a80_v322 *)g_10663740)->f_64;
        t74 = g_10663740;
        ((struct o_10067a30_1 *)edi)->f_8 = t73;
        eax = t74;
    }
    else
    {
        edi = t67 + 0x64u;
    E_101db721:;
        t69 = ((struct o_10130a80_v322 *)g_10663740)->f_64;
        ((struct o_10067a30_1 *)edi)->f_4 = t69;
        *out_eax = *((struct o_101d1e90_v242 *)g_10663468)->f_58;
        t70 = *((struct o_101d1e90_v242 *)g_10663468)->f_58;
        t71 = XI_CALL_AT(-12, (uintptr_t)((struct o_101d3bf0_t3 *)t70)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101d1e90_v242 *)g_10663468)->f_58, (uintptr_t)0u, 0u);
        ((struct o_10067a30_1 *)edi)->f_8 = t71;
        eax = t71;
    }
E_101db75b:;
    t75 = arg4->f_4;
    *out_eax = eax;
    *out_edx = t75;
    t76 = g_10578200;
    t77 = (XI_AT(-36) CTkItemCtrl_Open(0u, (struct o_1013a870_1 *)t76, edi, 0u, 1u, t75, (uintptr_t)c_101db980, reg_ebx, (*out_edi), (*out_esi), in_zf, reg_ebx, &pnx_callee_ebx, out_ecx, &pnx_callee_esi));
    t78 = (*out_ecx);
    t79 = (*out_edx);
    *out_edx = t79;
    t80 = (XI_AT(-16) CTkMoneyCtrl_fn_10037b90((void **)t78, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t81 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t81;
    return t80;
L_101db77f:;
E_101db77f:;
    {
        l_18.f_0 = 0x3eu;
        t33 = (uint32_t)(XI_AT(-28) CTkInputCtrl_fn_10123a70(4u, ((uint32_t)((int16_t)arg1)) - 3u, reg_ebx, (*out_edx), 0xb6u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    if (((uint8_t)t33) == 0u)
    {
        eax = t33;
        goto L_101db7c0;
    }
E_101db796:;
    *out_eax = g_10663468;
    *out_edx = *((struct o_101d1e90_v242 *)g_10663468)->f_58;
    t34 = g_10663468;
    t35 = *((struct o_101d1e90_v242 *)g_10663468)->f_58;
    t36 = XI_CALL_AT(-8, (uintptr_t)((struct o_101d3bf0_t3 *)t35)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101d1e90_v242 *)t34)->f_58, (uintptr_t)0u, 0u);
    t37 = (*out_edx);
    if (t36 == 0x11u)
    {
        eax = t36;
        edx = t37;
        goto L_101db95e;
    }
    edx = t37;
E_101db7ac:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t38 = self->f_0;
    t39 = XI_CALL_AT(-8, (uintptr_t)((struct o_101db690_v193 *)t38)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t40 = (*out_edx);
    {
        l_c.f_0 = t39;
        pnx_callee_eax = (*out_eax);
        t41 = (XI_AT(-16) YkWndBank_on_key_inner_step(0u, (uintptr_t)self, reg_ebx, (*out_edi), t40, (*out_esi), in_zf, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
L_101db850:;
E_101db850:;
    if (eax == 0x12u)
    {
        goto L_101db95e;
    }
E_101db859:;
    *out_eax = (uintptr_t)((uintptr_t *)eax);
    {
        pnx_callee_eax = (uintptr_t)((uintptr_t *)(*out_eax));
        *out_edx = edx;
        t43 = ((XI_AT(-16) YkWndBank_on_key_step_9YkWndBankFP13YkWndItemCtrl(0u, (uintptr_t *)self, (uintptr_t)((uintptr_t *)eax), in_df, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_zf, (uintptr_t *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t44 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = (uint32_t)in_ebp;
    *out_edx = t44;
    return t43;
L_101db7c0:;
E_101db7c0:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t45 = self->f_0;
    t46 = XI_CALL_AT(-8, (uintptr_t)((struct o_101db690_v193 *)t45)->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    if (t46 != 1u)
    {
        eax = t46;
        edx = t48;
        goto L_101db95e;
    }
    eax = t46;
    ecx = t47;
    edx = t48;
E_101db7d0:;
    *out_edx = edx;
    {
        l_18.f_0 = 0x3eu;
        t49 = (uint32_t)(XI_AT(-28) CTkInputCtrl_fn_10123a70(4u, eax, reg_ebx, (*out_edx), 0xa8u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t50 = (*out_edx);
    if (((uint8_t)t49) != 0u)
    {
        eax = t49;
        edx = t50;
        goto L_101db95e;
    }
    edx = t50;
E_101db7eb:;
    if (((struct o_101d1e90_v242 *)g_10663468)->f_8 == 0)
    {
        eax = ((struct o_101d1e90_v242 *)g_10663468)->f_8;
        goto L_101db95e;
    }
    ecx = g_10663468;
E_101db7fc:;
    t51 = (XI_AT(-20) YkWndList_SetCurPos(ecx, 0xffffffffu, (uint32_t)((int16_t)arg2), in_df, (uint32_t)((int16_t)arg2), (*out_ebp), reg_ebx, (*out_edi), edx, (*out_esi), 0u, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    eax = t51;
    ecx = g_10663468;
L_101db939:;
E_101db939:;
    t52 = ((struct o_100030c0_v5 *)ecx)->f_8;
    *out_eax = eax;
    t53 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t52, 0u, t52, out_edx);
    t54 = (*out_ecx);
    t55 = (*out_edx);
    *out_edx = t55;
    t56 = (XI_AT(-12) YmSePlayWindowSelect((void **)t54, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t57 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = (uint32_t)in_ebp;
    *out_edx = t57;
    return t56;
L_101db814:;
E_101db814:;
    {
        l_18.f_0 = 0x3eu;
        t16 = (uint32_t)(XI_AT(-28) CTkInputCtrl_fn_10123a70(4u, ((uint32_t)((int16_t)arg1)) - 3u, reg_ebx, (*out_edx), 0xb5u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    if (((uint8_t)t16) == 0u)
    {
        eax = t16;
        goto L_101db866;
    }
E_101db82b:;
    *out_eax = g_10663468;
    *out_edx = *((struct o_101d1e90_v242 *)g_10663468)->f_58;
    t17 = g_10663468;
    t18 = *((struct o_101d1e90_v242 *)g_10663468)->f_58;
    t19 = XI_CALL_AT(-8, (uintptr_t)((struct o_101d3bf0_t3 *)t18)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101d1e90_v242 *)t17)->f_58, (uintptr_t)0u, 0u);
    t20 = (*out_edx);
    if (t19 == 0x11u)
    {
        eax = t19;
        edx = t20;
        goto L_101db95e;
    }
    edx = t20;
E_101db841:;
    *out_eax = self->f_0;
    *out_edx = edx;
    t21 = self->f_0;
    t22 = XI_CALL_AT(-8, (uintptr_t)((struct o_101db690_v193 *)t21)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t23 = (*out_edx);
    {
        l_c.f_0 = t22;
        pnx_callee_eax = (*out_eax);
        t24 = (XI_AT(-16) YkWndBank_on_key_inner_step_a(0u, (uintptr_t)self, reg_ebx, (*out_edi), t23, (*out_esi), in_zf, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
    goto L_101db850;
L_101db866:;
E_101db866:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t26 = self->f_0;
    t27 = XI_CALL_AT(-8, (uintptr_t)((struct o_101db690_v193 *)t26)->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (t27 != 0)
    {
        eax = t27;
        edx = t29;
        goto L_101db95e;
    }
    eax = t27;
    ecx = t28;
    edx = t29;
E_101db875:;
    *out_edx = edx;
    {
        l_18.f_0 = 0x3eu;
        t30 = (uint32_t)(XI_AT(-28) CTkInputCtrl_fn_10123a70(4u, eax, reg_ebx, (*out_edx), 0xa8u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t31 = (*out_edx);
    if (((uint8_t)t30) != 0u)
    {
        eax = t30;
        edx = t31;
        goto L_101db95e;
    }
    edx = t31;
E_101db890:;
    if (((struct o_10130a80_v322 *)g_10663740)->f_8 == 0)
    {
        eax = ((struct o_10130a80_v322 *)g_10663740)->f_8;
        goto L_101db95e;
    }
    ecx = g_10663740;
E_101db8a1:;
    t32 = (XI_AT(-20) YkWndList_SetCurPos(ecx, 0xffffffffu, (uint32_t)((int16_t)arg2), in_df, (uint32_t)((int16_t)arg2), (*out_ebp), reg_ebx, (*out_edi), edx, (*out_esi), 0u, 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    eax = t32;
    ecx = g_10663740;
    goto L_101db939;
L_101db8b9:;
E_101db8b9:;
    *out_eax = self->f_0;
    t4 = self->f_0;
    t5 = XI_CALL_AT(-8, (uintptr_t)((struct o_101db690_v193 *)t4)->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    if (t5 != 0)
    {
        eax = g_10663748;
    E_101db8e0:;
        t7 = ((struct o_10130a80_v322 *)g_10663740)->f_60;
        *(uintptr_t *)((unsigned char *)((struct o_10028930_v116 *)eax) + 20) = t7;
        ecx = ((struct o_10130a80_v322 *)g_10663740)->f_5c;
    }
    else
    {
        eax = g_10663748;
    E_101db8c9:;
        t6 = (uintptr_t)((struct o_101d1e90_v242 *)g_10663468)->f_5c;
        *(uintptr_t *)((unsigned char *)((struct o_10028930_v116 *)eax) + 20) = t6;
        ecx = (uintptr_t)((struct o_101d1e90_v242 *)g_10663468)->f_58;
    }
E_101db8f5:;
    *out_eax = (uintptr_t)(*((struct o_1002dc10_v2434 **)ecx));
    *out_edx = (uintptr_t)g_10663474;
    t8 = *((struct o_1002dc10_v2434 **)ecx);
    t9 = (uintptr_t)g_10663474;
    t10 = g_10663474->f_0;
    t11 = XI_CALL_AT(-8, (uintptr_t)t8->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1002dc10_v2434 **)ecx), (uintptr_t)0u, 0u);
    t12 = (*out_edx);
    t13 = XI_CALL_AT(-8, (uintptr_t)t10->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)g_10663474, (uintptr_t)0u, 1u, (uintptr_t)t11);
    g_10663474->f_8 = (uintptr_t)self;
    t14 = XI_CALL_AT(-8, (uintptr_t)((struct o_101db690_v193 *)self->f_0)->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    g_10663474->f_10 = t14;
    t15 = (uintptr_t)g_10663474;
    ((struct o_101dbed0_v230 *)g_10663748)->f_18 = t15;
    eax = t15;
    ecx = g_10663748;
    goto L_101db939;
L_101db953:;
E_101db953:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 3u;
    t2 = (XI_AT(-12) YkWndBank_Close((struct o_101dca30_0 *)g_10663468, in_edx, (*out_esi), out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_101db95e:;
E_101db95e:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = (uint32_t)in_ebp;
    *out_edx = edx;
    return eax;
}

#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBank_YkWndBank_on_key(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a15) YkWndBank_YkWndBank_on_key(((a0) == 0x101db6a5u ? 1u : (a0) == 0x101db6acu ? 2u : (a0) == 0x101db6b8u ? 3u : (a0) == 0x101db6c3u ? 4u : (a0) == 0x101db6ccu ? 5u : (a0) == 0x101db6d5u ? 6u : (a0) == 0x101db6dfu ? 7u : (a0) == 0x101db6f6u ? 8u : (a0) == 0x101db709u ? 9u : (a0) == 0x101db721u ? 10u : (a0) == 0x101db73fu ? 11u : (a0) == 0x101db75bu ? 12u : (a0) == 0x101db77fu ? 13u : (a0) == 0x101db796u ? 14u : (a0) == 0x101db7acu ? 15u : (a0) == 0x101db7c0u ? 16u : (a0) == 0x101db7d0u ? 17u : (a0) == 0x101db7ebu ? 18u : (a0) == 0x101db7fcu ? 19u : (a0) == 0x101db814u ? 20u : (a0) == 0x101db82bu ? 21u : (a0) == 0x101db841u ? 22u : (a0) == 0x101db850u ? 23u : (a0) == 0x101db859u ? 24u : (a0) == 0x101db866u ? 25u : (a0) == 0x101db875u ? 26u : (a0) == 0x101db890u ? 27u : (a0) == 0x101db8a1u ? 28u : (a0) == 0x101db8b9u ? 29u : (a0) == 0x101db8c9u ? 30u : (a0) == 0x101db8e0u ? 31u : (a0) == 0x101db8f5u ? 32u : (a0) == 0x101db939u ? 33u : (a0) == 0x101db953u ? 34u : (a0) == 0x101db95eu ? 35u : 0u), (struct o_101db690_1 *)(uintptr_t)(a1), (struct o_101db690_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (struct o_101db690_1 *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
