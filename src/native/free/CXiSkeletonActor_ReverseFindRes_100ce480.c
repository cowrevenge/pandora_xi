/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ce480 */
#define XI_TYPED
#include "CXiSkeletonActor_ReverseFindRes_100ce480.h"
#include "List_GetTail_1002c7c0.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmResourceFile_FindFile_10072270.h"
#include "YmResource_fn_10071060_10071060.h"

uintptr_t CXiSkeletonActor_ReverseFindRes(uint32_t pnx_entry, struct o_100ce480_1 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100ce480_1 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_n21897 *)(uintptr_t)(xi_my + (-28)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_n21897 l_1c;
    struct o_10001520_v178 arg_at_8;
    arg_at_8.f_0_4 = (uint32_t)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_20;
    uint32_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    struct o_100013c0_t3 *t15;
    uintptr_t t16;
    struct o_100013c0_t3 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    struct o_100013c0_t3 *t29;
    uint32_t t3;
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
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_100ce4aa;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_100ce4b9;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce4ca;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce4d2;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce4d6;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce4d8;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ce4db;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ce4df;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ce4e3;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ce4e5;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce502;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce50e;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce517;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce524;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce52b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce53e;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_100ce542;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce555;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce564;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce56c;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce570;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce572;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce576;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_100ce58d;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_100ce598;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_100ce5a4;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            goto E_100ce5b9;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce5be;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_100ce5c3;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ce5e0;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce5f1;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce5f9;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce5fd;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce5ff;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce602;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce606;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce60a;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce60c;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce625;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce631;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce63a;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce647;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce64e;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce661;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_100ce665;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce678;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce683;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce687;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ce69a;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ce6b7;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce6c8;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce6d0;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce6d4;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce6d6;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce6d9;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce6dd;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce6e1;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce6e3;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce700;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce70c;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce715;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce726;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce731;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce733;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_100ce737;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce74a;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce755;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100ce759;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ce76c;
        default:
            break;
    }
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_ebp;
    l_30.f_0 = in_esi;
    l_34.f_0 = in_edi;
    l_20.f_0 = 0u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (List_GetTail(0u, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        loc_28 = in_ebx;
        loc_2c = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
        loc_20 = 0u;
        goto L_100ce598;
    }
    edx = t2;
    esi = t1;
    loc_28 = in_ebx;
    loc_2c = in_ebp;
    loc_30 = in_esi;
    loc_34 = in_edi;
    loc_20 = 0u;
L_100ce4aa:;
E_100ce4aa:;
    t3 = ((struct o_100446a0_v319 *)esi)->f_1c;
    l_24.f_0 = t3;
    if (((struct o_100446a0_v319 *)esi)->f_1c == 0u)
    {
        goto L_100ce58d;
    }
    eax = t3;
    loc_24 = t3;
E_100ce4b9:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_24), (*out_edx), out_edx);
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        edx = t5;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        loc_34 = l_34.f_0;
        loc_20 = l_20.f_0;
        goto L_100ce58d;
    }
E_100ce4ca:;
    if (l_24.f_0 == 0u)
    {
    E_100ce4d6:;
        eax = 0u;
    }
    else
    {
        eax = l_24.f_0;
    E_100ce4d2:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_100ce4d8:;
    edi = ((struct o_10028cd0_v255 *)eax)->f_14;
    loc_24 = l_24.f_0;
L_100ce4db:;
E_100ce4db:;
    if (((struct o_100013c0_t3 *)edi) == 0)
    {
    E_100ce4e3:;
        eax = 0u;
    }
    else
    {
    E_100ce4df:;
        eax = ((struct o_100013c0_t3 *)edi)->f_0;
    }
E_100ce4e5:;
    l_38.f_0 = arg4;
    l_3c.f_0 = arg3;
    l_40.f_0 = arg2;
    l_44.f_0 = eax;
    *out_edx = arg3;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-72) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(&l_1c), (struct o_10047ce0_v394 *)eax, arg2, arg3, arg4, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t6 = (*out_edx);
    if ((*(&l_1c.a_0[5])) == 0)
    {
        edx = t6;
        goto L_100ce555;
    }
    eax = *(&l_1c.a_0[5]);
L_100ce502:;
E_100ce502:;
    if (l_20.f_0 != arg5)
    {
        goto L_100ce53e;
    }
E_100ce50e:;
    if (arg2 != 7u)
    {
        goto L_100ce64e;
    }
E_100ce517:;
    if (((struct o_10005a40_v6463 *)eax)->f_20 != self->f_7c4)
    {
        goto L_100ce52b;
    }
    edx = ((struct o_10005a40_v6463 *)eax)->f_20;
E_100ce524:;
    if (((uint8_t)arg6) != 1u)
    {
        loc_20 = l_20.f_0;
        goto L_100ce542;
    }
L_100ce52b:;
E_100ce52b:;
    t33 = ((struct o_10028cd0_v255 *)eax)->f_14;
    t34 = l_2c.f_0;
    t35 = l_30.f_0;
    t36 = l_34.f_0;
    *arg1 = t33;
    *out_ebx = l_28.f_0;
    *out_esi = t35;
    *out_edi = t36;
    *out_ebp = t34;
    return (uintptr_t)arg1;
L_100ce53e:;
E_100ce53e:;
    t7 = l_20.f_0 + 1u;
    l_20.f_0 = t7;
    edx = arg5;
    loc_20 = t7;
L_100ce542:;
E_100ce542:;
    l_38.f_0 = 0u;
    *out_edx = edx;
    {
        l_38.f_0 = 0u;
        ((XI_AT(-60) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t8 = (*out_edx);
    if ((*(&l_1c.a_0[5])) != 0)
    {
        eax = *(&l_1c.a_0[5]);
        goto L_100ce502;
    }
    edx = t8;
L_100ce555:;
E_100ce555:;
    *out_eax = l_24.f_0;
    *out_edx = edx;
    t9 = l_24.f_0;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t10 = (YmResourceFile_FindFile(0u, &pnx_callee_eax), pnx_callee_eax);
    }
    t11 = (*out_edx);
    if (t10 == 0)
    {
        edx = t11;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        loc_34 = l_34.f_0;
        loc_20 = l_20.f_0;
        goto L_100ce58d;
    }
    eax = t10;
    edx = t11;
E_100ce564:;
    if (l_24.f_0 == 0u)
    {
    E_100ce570:;
        ecx = 0u;
    }
    else
    {
        ecx = l_24.f_0;
    E_100ce56c:;
        ecx = ((struct o_100013c0_t3 *)ecx)->f_0;
    }
E_100ce572:;
    if (eax == ecx)
    {
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        loc_34 = l_34.f_0;
        loc_20 = l_20.f_0;
        goto L_100ce58d;
    }
E_100ce576:;
    t12 = ((struct o_10028cd0_v255 *)eax)->f_14;
    l_24.f_0 = t12;
    t13 = g_1047d130 - 1u;
    g_1047d130 = t13;
    loc_24 = t12;
    goto L_100ce4db;
L_100ce58d:;
E_100ce58d:;
    if (((struct o_100030c0_v5 *)esi)->f_8 != 0u)
    {
        esi = ((struct o_100030c0_v5 *)esi)->f_8;
        goto L_100ce4aa;
    }
L_100ce598:;
E_100ce598:;
    if (arg3 != 0x74696e69u)
    {
        edi = arg3;
    }
    else
    {
    E_100ce5a4:;
        l_38.f_0 = (uintptr_t)(&arg_at_8);
        *out_eax = self->f_0;
        t14 = self->f_0;
        t15 = (struct o_100013c0_t3 *)XI_CALL_AT(-52, (uintptr_t)((struct o_100ce480_v503 *)t14)->f_1dc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&arg_at_8));
        if (t15->f_0 == 0u)
        {
            edi = arg3;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
            loc_30 = l_30.f_0;
            loc_34 = l_34.f_0;
            loc_20 = l_20.f_0;
        }
        else
        {
            eax = t15->f_0;
        E_100ce5b9:;
            if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
            {
                edi = arg3;
                loc_28 = l_28.f_0;
                loc_2c = l_2c.f_0;
                loc_30 = l_30.f_0;
                loc_34 = l_34.f_0;
                loc_20 = l_20.f_0;
            }
            else
            {
            E_100ce5be:;
                edi = 0x30696e69u;
                loc_28 = l_28.f_0;
                loc_2c = l_2c.f_0;
                loc_30 = l_30.f_0;
                loc_34 = l_34.f_0;
                loc_20 = l_20.f_0;
            }
        }
    }
E_100ce5c3:;
    l_38.f_0 = (uintptr_t)(&arg_at_8);
    *out_eax = (uintptr_t)(&arg_at_8);
    *out_edx = self->f_0;
    t16 = self->f_0;
    t17 = (struct o_100013c0_t3 *)XI_CALL_AT(-52, (uintptr_t)((struct o_100ce480_v503 *)t16)->f_400, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&arg_at_8));
    t18 = (*out_edx);
    l_24.f_0 = t17->f_0;
    if (t17->f_0 == 0u)
    {
        goto L_100ce69a;
    }
    eax = t17->f_0;
    edx = t18;
    loc_24 = t17->f_0;
E_100ce5e0:;
    *out_eax = eax;
    *out_edx = edx;
    t19 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_24), (*out_edx), out_edx);
    t20 = (*out_edx);
    if (((uint8_t)t19) == 0u)
    {
        goto L_100ce69a;
    }
    edx = t20;
E_100ce5f1:;
    if (l_24.f_0 == 0u)
    {
    E_100ce5fd:;
        eax = 0u;
    }
    else
    {
        eax = l_24.f_0;
    E_100ce5f9:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_100ce5ff:;
    esi = ((struct o_10028cd0_v255 *)eax)->f_14;
L_100ce602:;
E_100ce602:;
    if (esi == 0)
    {
    E_100ce60a:;
        eax = 0u;
    }
    else
    {
    E_100ce606:;
        eax = ((struct o_100013c0_t3 *)esi)->f_0;
    }
E_100ce60c:;
    l_38.f_0 = arg4;
    l_3c.f_0 = edi;
    l_40.f_0 = arg2;
    l_44.f_0 = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-72) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(&l_1c), (struct o_10047ce0_v394 *)eax, arg2, edi, arg4, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t21 = (*out_edx);
    if ((*(&l_1c.a_0[5])) == 0)
    {
        eax = *(&l_1c.a_0[5]);
        edx = t21;
        goto L_100ce678;
    }
    eax = *(&l_1c.a_0[5]);
L_100ce625:;
E_100ce625:;
    if (l_20.f_0 != arg5)
    {
        edx = l_20.f_0;
        goto L_100ce661;
    }
E_100ce631:;
    if (arg2 != 7u)
    {
        goto L_100ce52b;
    }
E_100ce63a:;
    if (((struct o_10005a40_v6463 *)eax)->f_20 != self->f_7c4)
    {
        goto L_100ce64e;
    }
    edx = self->f_7c4;
E_100ce647:;
    if (((uint8_t)arg6) != 1u)
    {
        loc_20 = l_20.f_0;
        goto L_100ce665;
    }
L_100ce64e:;
E_100ce64e:;
    t37 = ((struct o_10028cd0_v255 *)eax)->f_14;
    t38 = l_2c.f_0;
    t39 = l_30.f_0;
    t40 = l_34.f_0;
    *arg1 = t37;
    *out_ebx = l_28.f_0;
    *out_esi = t39;
    *out_edi = t40;
    *out_ebp = t38;
    return (uintptr_t)arg1;
L_100ce661:;
E_100ce661:;
    t22 = l_20.f_0 + 1u;
    l_20.f_0 = t22;
    loc_20 = t22;
L_100ce665:;
E_100ce665:;
    l_38.f_0 = 0u;
    *out_edx = edx;
    {
        l_38.f_0 = 0u;
        ((XI_AT(-60) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t23 = (*out_edx);
    if ((*(&l_1c.a_0[5])) != 0)
    {
        eax = *(&l_1c.a_0[5]);
        goto L_100ce625;
    }
    eax = *(&l_1c.a_0[5]);
    edx = t23;
L_100ce678:;
E_100ce678:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (YmResourceFile_FindFile(0u, &pnx_callee_eax), pnx_callee_eax);
    }
    t25 = (*out_edx);
    if (t24 == 0)
    {
        goto L_100ce69a;
    }
    eax = t24;
    edx = t25;
E_100ce683:;
    if (eax == ((struct o_100013c0_t3 *)esi)->f_0)
    {
        goto L_100ce69a;
    }
E_100ce687:;
    t26 = g_1047d130 - 1u;
    t27 = ((struct o_10028cd0_v255 *)eax)->f_14;
    g_1047d130 = t26;
    esi = t27;
    goto L_100ce602;
L_100ce69a:;
E_100ce69a:;
    l_38.f_0 = (uintptr_t)(&arg_at_8);
    *out_eax = (uintptr_t)(&arg_at_8);
    *out_edx = self->f_0;
    t28 = self->f_0;
    t29 = (struct o_100013c0_t3 *)XI_CALL_AT(-52, (uintptr_t)((struct o_100ce480_v503 *)t28)->f_1dc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&arg_at_8));
    t30 = (*out_edx);
    l_24.f_0 = t29->f_0;
    if (t29->f_0 == 0u)
    {
        goto L_100ce76c;
    }
    eax = t29->f_0;
    edx = t30;
    loc_24 = t29->f_0;
E_100ce6b7:;
    *out_eax = eax;
    t31 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_24), (*out_edx), out_edx);
    if (((uint8_t)t31) == 0u)
    {
        goto L_100ce76c;
    }
E_100ce6c8:;
    if (l_24.f_0 == 0u)
    {
    E_100ce6d4:;
        eax = 0u;
    }
    else
    {
        eax = l_24.f_0;
    E_100ce6d0:;
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
    }
E_100ce6d6:;
    esi = ((struct o_10028cd0_v255 *)eax)->f_14;
L_100ce6d9:;
E_100ce6d9:;
    if (esi == 0)
    {
    E_100ce6e1:;
        eax = 0u;
    }
    else
    {
    E_100ce6dd:;
        eax = ((struct o_100013c0_t3 *)esi)->f_0;
    }
E_100ce6e3:;
    l_38.f_0 = arg4;
    l_3c.f_0 = arg3;
    l_40.f_0 = arg2;
    l_44.f_0 = eax;
    *out_edx = arg3;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-72) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(&l_1c), (struct o_10047ce0_v394 *)eax, arg2, arg3, arg4, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t32 = (*out_edx);
    if ((*(&l_1c.a_0[5])) == 0)
    {
        eax = *(&l_1c.a_0[5]);
        edx = t32;
        goto L_100ce74a;
    }
    eax = *(&l_1c.a_0[5]);
L_100ce700:;
E_100ce700:;
    if (l_20.f_0 != arg5)
    {
        goto L_100ce733;
    }
E_100ce70c:;
    if (arg2 != 7u)
    {
        goto L_100ce64e;
    }
E_100ce715:;
    if (((struct o_10005a40_v6463 *)eax)->f_20 != self->f_7c4)
    {
        goto L_100ce52b;
    }
    edx = ((struct o_10005a40_v6463 *)eax)->f_20;
E_100ce726:;
    if (((uint8_t)arg6) == 1u)
    {
        goto L_100ce52b;
    }
E_100ce731:;
    loc_20 = l_20.f_0;
L_100ce737:;
E_100ce737:;
    l_38.f_0 = 0u;
    *out_edx = edx;
    {
        l_38.f_0 = 0u;
        ((XI_AT(-60) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t42 = (*out_edx);
    if ((*(&l_1c.a_0[5])) != 0)
    {
        eax = *(&l_1c.a_0[5]);
        goto L_100ce700;
    }
    eax = *(&l_1c.a_0[5]);
    edx = t42;
L_100ce74a:;
E_100ce74a:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t43 = (YmResourceFile_FindFile(0u, &pnx_callee_eax), pnx_callee_eax);
    }
    if (t43 == 0)
    {
        goto L_100ce76c;
    }
    eax = t43;
E_100ce755:;
    if (eax == ((struct o_100013c0_t3 *)esi)->f_0)
    {
        goto L_100ce76c;
    }
E_100ce759:;
    t44 = g_1047d130 - 1u;
    t45 = ((struct o_10028cd0_v255 *)eax)->f_14;
    g_1047d130 = t44;
    esi = t45;
    goto L_100ce6d9;
L_100ce733:;
E_100ce733:;
    t41 = l_20.f_0 + 1u;
    l_20.f_0 = t41;
    edx = arg5;
    loc_20 = t41;
    goto L_100ce737;
L_100ce76c:;
E_100ce76c:;
    t46 = l_2c.f_0;
    t47 = l_30.f_0;
    t48 = l_34.f_0;
    *arg1 = 0u;
    *out_ebx = l_28.f_0;
    *out_esi = t47;
    *out_edi = t48;
    *out_ebp = t46;
    return (uintptr_t)arg1;
}

#undef arg_at_8
#undef l_1c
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_ReverseFindRes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a16) CXiSkeletonActor_ReverseFindRes(((a0) == 0x100ce4aau ? 1u : (a0) == 0x100ce4b9u ? 2u : (a0) == 0x100ce4cau ? 3u : (a0) == 0x100ce4d2u ? 4u : (a0) == 0x100ce4d6u ? 5u : (a0) == 0x100ce4d8u ? 6u : (a0) == 0x100ce4dbu ? 7u : (a0) == 0x100ce4dfu ? 8u : (a0) == 0x100ce4e3u ? 9u : (a0) == 0x100ce4e5u ? 10u : (a0) == 0x100ce502u ? 11u : (a0) == 0x100ce50eu ? 12u : (a0) == 0x100ce517u ? 13u : (a0) == 0x100ce524u ? 14u : (a0) == 0x100ce52bu ? 15u : (a0) == 0x100ce53eu ? 16u : (a0) == 0x100ce542u ? 17u : (a0) == 0x100ce555u ? 18u : (a0) == 0x100ce564u ? 19u : (a0) == 0x100ce56cu ? 20u : (a0) == 0x100ce570u ? 21u : (a0) == 0x100ce572u ? 22u : (a0) == 0x100ce576u ? 23u : (a0) == 0x100ce58du ? 24u : (a0) == 0x100ce598u ? 25u : (a0) == 0x100ce5a4u ? 26u : (a0) == 0x100ce5b9u ? 27u : (a0) == 0x100ce5beu ? 28u : (a0) == 0x100ce5c3u ? 29u : (a0) == 0x100ce5e0u ? 30u : (a0) == 0x100ce5f1u ? 31u : (a0) == 0x100ce5f9u ? 32u : (a0) == 0x100ce5fdu ? 33u : (a0) == 0x100ce5ffu ? 34u : (a0) == 0x100ce602u ? 35u : (a0) == 0x100ce606u ? 36u : (a0) == 0x100ce60au ? 37u : (a0) == 0x100ce60cu ? 38u : (a0) == 0x100ce625u ? 39u : (a0) == 0x100ce631u ? 40u : (a0) == 0x100ce63au ? 41u : (a0) == 0x100ce647u ? 42u : (a0) == 0x100ce64eu ? 43u : (a0) == 0x100ce661u ? 44u : (a0) == 0x100ce665u ? 45u : (a0) == 0x100ce678u ? 46u : (a0) == 0x100ce683u ? 47u : (a0) == 0x100ce687u ? 48u : (a0) == 0x100ce69au ? 49u : (a0) == 0x100ce6b7u ? 50u : (a0) == 0x100ce6c8u ? 51u : (a0) == 0x100ce6d0u ? 52u : (a0) == 0x100ce6d4u ? 53u : (a0) == 0x100ce6d6u ? 54u : (a0) == 0x100ce6d9u ? 55u : (a0) == 0x100ce6ddu ? 56u : (a0) == 0x100ce6e1u ? 57u : (a0) == 0x100ce6e3u ? 58u : (a0) == 0x100ce700u ? 59u : (a0) == 0x100ce70cu ? 60u : (a0) == 0x100ce715u ? 61u : (a0) == 0x100ce726u ? 62u : (a0) == 0x100ce731u ? 63u : (a0) == 0x100ce733u ? 64u : (a0) == 0x100ce737u ? 65u : (a0) == 0x100ce74au ? 66u : (a0) == 0x100ce755u ? 67u : (a0) == 0x100ce759u ? 68u : (a0) == 0x100ce76cu ? 69u : 0u), (struct o_100ce480_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (struct o_100ce480_1 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
