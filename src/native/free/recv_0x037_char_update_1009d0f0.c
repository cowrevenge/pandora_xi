/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009d0f0 */
#define XI_TYPED
#include "recv_0x037_char_update_1009d0f0.h"
#include "CodeCHOCOBO_7XiEventFv_shared_step_10097a20.h"
#include "XiActor_set_model_id_mark_dirty_1008cce0.h"
#include "XiActor_set_name_prefix_id_1009acb0.h"
#include "ZoneSetUp_shared_step_a_1008aa30.h"
#include "ZoneSetUp_shared_step_b_1008a9e0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "ntGameTimeGet_101039e0.h"
#include "recv_0x00D_char_pc_update_shared_step_1009ace0.h"
#include "recv_do_ReleaseSlotA8_1009ad20.h"

uint32_t recv_0x037_char_update(uint32_t pnx_entry, struct o_1009d0f0_1 *arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d114;
    double d34;
    double d36;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    int64_t q120;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t100;
    uintptr_t t101;
    uint32_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uint32_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uintptr_t t113;
    uintptr_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uintptr_t t12;
    uint32_t t121;
    uintptr_t t122;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t35;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uintptr_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uintptr_t t6;
    uint32_t t60;
    uint32_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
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
    uint32_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uint32_t t94;
    uintptr_t t95;
    uint32_t t96;
    uintptr_t t97;
    uint32_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d100;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d108;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d11b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d123;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d126;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d13b;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d140;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d150;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d154;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d160;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d16e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d174;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d293;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d2b2;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d2d3;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d489;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d494;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d49a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d4a3;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d4b9;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d4be;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d4c4;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d4cd;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d4e1;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d4ec;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d6a1;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d6a9;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d6ba;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d6c7;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d6c9;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d97d;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d98b;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d999;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1009d9b7;
        default:
            break;
    }
    *out_edx = in_edx;
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        edx = t2;
        esi = t1;
        goto L_1009d108;
    }
    eax = t1;
    edx = t2;
E_1009d100:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009d108:;
E_1009d108:;
    t3 = ((struct o_1009d0f0_v187 *)esi)->f_74;
    if (((struct o_1009d0f0_v187 *)esi)->f_78 == ((struct o_10005a40_v6049 *)arg_0xc)->f_24)
    {
        edi = arg_0xc;
        goto L_1009d123;
    }
    eax = ((struct o_1009d0f0_v187 *)esi)->f_78;
E_1009d11b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009d123:;
E_1009d123:;
    edx = 0u;
L_1009d126:;
E_1009d126:;
    if (((int32_t)(edx & 0x80000003u)) >= 0)
    {
        eax = ((struct o_1009d0f0_v198 *)edi)->a_4c[(int32_t)((uint32_t)(((int32_t)edx) >> 2u))];
        ecx = edx & 0x80000003u;
    }
    else
    {
        eax = ((struct o_1009d0f0_v198 *)edi)->a_4c[(int32_t)((uint32_t)(((int32_t)edx) >> 2u))];
        ecx = edx & 0x80000003u;
    E_1009d13b:;
        ecx = ((((uint32_t)ecx) - 1u) | 0xfffffffcu) + 1u;
    }
E_1009d140:;
    if (((struct o_1009d0f0_v198 *)edi)->a_4[(int32_t)edx] != 0xffu)
    {
        eax = ((uint32_t)eax >> ((((uint8_t)ecx) * 2u) & 0x1fu)) & 3u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1009d0f0_v198 *)edi)->a_4[(int32_t)edx];
        goto L_1009d160;
    }
    eax = ((uint32_t)eax >> ((((uint8_t)ecx) * 2u) & 0x1fu)) & 3u;
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1009d0f0_v198 *)edi)->a_4[(int32_t)edx];
E_1009d150:;
    if (eax != 0)
    {
        goto L_1009d160;
    }
E_1009d154:;
    g_10485a30.a_0[(int32_t)edx] = (uint16_t)0xffffu;
L_1009d16e:;
E_1009d16e:;
    if (((int32_t)(edx + 1u)) < 32)
    {
        edx = edx + 1u;
        goto L_1009d126;
    }
E_1009d174:;
    t4 = ((struct o_1009d0f0_v221 *)esi)->f_120;
    t5 = t4 ^ (((((uint32_t)((struct o_1009d0f0_v223 *)edi)->f_28_1) << 0xeu) ^ t4) & 0x4000u);
    t6 = ((struct o_1009d0f0_v221 *)esi)->f_124;
    ((struct o_1009d0f0_v221 *)esi)->f_120 = t5;
    t7 = ((((((struct o_1009d0f0_v223 *)edi)->f_28_4 >> 1u) << 0x12u) ^ t5) & 0x40000u) ^ t5;
    ((struct o_1009d0f0_v221 *)esi)->f_120 = t7;
    t8 = ((((((struct o_1009d0f0_v223 *)edi)->f_28_4 >> 2u) << 0x14u) ^ t7) & 0x100000u) ^ t7;
    ((struct o_1009d0f0_v221 *)esi)->f_120 = t8;
    t9 = ((((((struct o_1009d0f0_v223 *)edi)->f_28_4 >> 3u) << 0x16u) ^ t8) & 0x400000u) ^ t8;
    ((struct o_1009d0f0_v221 *)esi)->f_120 = t9;
    t10 = (uint32_t)t6 ^ ((((((struct o_1009d0f0_v223 *)edi)->f_28_4 >> 4u) << 0x14u) ^ (uint32_t)t6) & 0x100000u);
    ((struct o_1009d0f0_v221 *)esi)->f_124 = t10;
    t11 = ((((((struct o_1009d0f0_v223 *)edi)->f_34 >> 2u) << 0x15u) ^ (uint32_t)t10) & 0x200000u) ^ (uint32_t)t10;
    ((struct o_1009d0f0_v221 *)esi)->f_124 = t11;
    t12 = ((((((struct o_1009d0f0_v223 *)edi)->f_28_4 >> 5u) << 0x17u) ^ (uint32_t)t11) & 0x800000u) ^ (uint32_t)t11;
    ((struct o_1009d0f0_v221 *)esi)->f_124 = t12;
    t13 = ((((((struct o_1009d0f0_v223 *)edi)->f_28_4 >> 7u) << 0x16u) ^ (uint32_t)t12) & 0x400000u) ^ (uint32_t)t12;
    ((struct o_1009d0f0_v221 *)esi)->f_124 = t13;
    t14 = (((((uint32_t)((int8_t)(((struct o_1009d0f0_v223 *)edi)->f_28_4 >> 8u))) << 0x19u) ^ (uint32_t)t13) & 0x2000000u) ^ (uint32_t)t13;
    ((struct o_1009d0f0_v221 *)esi)->f_124 = t14;
    if (((struct o_1009d0f0_v223 *)edi)->f_54 == 0u)
    {
        ecx = t14;
    E_1009d2b2:;
        t16 = ((((((struct o_1008db40_v808 *)edi)->f_34 >> 0x1du) << 0xdu) ^ (uint32_t)ecx) & 0x6000u) ^ (uint32_t)ecx;
        t17 = ((struct o_1009d0f0_v273 *)esi)->f_130;
        ((struct o_1009d0f0_v273 *)esi)->f_124 = t16;
        eax = (t17 & 0xffffff00u) | (t17 & 0xfbu);
    }
    else
    {
        ecx = t14;
    E_1009d293:;
        t15 = ((((((struct o_1008db40_v808 *)edi)->f_34 >> 0x1du) * 2u) ^ (uint32_t)ecx) & 0xeu) ^ (uint32_t)ecx;
        ((struct o_1009d0f0_v273 *)esi)->f_124 = t15;
        eax = (((struct o_1009d0f0_v273 *)esi)->f_130 & 0xffffff00u) | ((uint8_t)(((struct o_1009d0f0_v273 *)esi)->f_130 | 4u));
    }
E_1009d2d3:;
    ((struct o_1009d0f0_v286 *)esi)->f_130 = eax;
    t18 = ((struct o_1009d0f0_v286 *)esi)->f_120;
    arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((((struct o_1009d0f0_v290 *)edi)->f_28_4 >> 0xbu) & 3u))) << 0);
    t19 = ((uint32_t)t18 & 0x3fffffffu) ^ (((uint32_t)((uint8_t)((uint32_t)arg_0xc))) << 0x1eu);
    t20 = (uint32_t)arg_0xc;
    ((struct o_1009d0f0_v286 *)esi)->f_120 = t19;
    t21 = (((struct o_1009d0f0_v290 *)edi)->f_28_4 >> 0xdu) & 7u;
    *out_eax = ((uint32_t)((uint8_t)t20)) << 0x1eu;
    t22 = CodeCHOCOBO_7XiEventFv_shared_step((struct o_10003890_v365 *)((struct o_1009d0f0_v286 *)esi), t21);
    t23 = ((struct o_1009d0f0_v286 *)esi)->f_124;
    ((struct o_1009d0f0_v286 *)esi)->f_ec = (uint8_t)((struct o_1009d0f0_v290 *)edi)->f_2a_1;
    t24 = t23 ^ (((((uint32_t)((struct o_1009d0f0_v290 *)edi)->f_2b_1) << 0x1au) ^ t23) & 0x4000000u);
    ((struct o_1009d0f0_v286 *)esi)->f_124 = t24;
    t25 = ((struct o_1009d0f0_v286 *)esi)->f_140;
    t26 = ((((((struct o_1009d0f0_v290 *)edi)->f_28_4 >> 0x19u) << 0x1bu) ^ t24) & 0x8000000u) ^ t24;
    ((struct o_1009d0f0_v286 *)esi)->f_124 = t26;
    t27 = ((((((struct o_1009d0f0_v290 *)edi)->f_28_4 >> 0x1au) << 0x1cu) ^ t26) & 0x10000000u) ^ t26;
    ((struct o_1009d0f0_v286 *)esi)->f_124 = t27;
    t28 = ((struct o_1009d0f0_v286 *)esi)->f_128;
    t29 = t25 ^ (((((uint32_t)((struct o_1009d0f0_v290 *)edi)->f_38) << 3u) ^ t25) & 8u);
    ((struct o_1009d0f0_v286 *)esi)->f_140 = t29;
    t30 = t28 ^ ((((((struct o_1009d0f0_v290 *)edi)->f_28_4 >> 0x1bu) << 4u) ^ t28) & 0x10u);
    ((struct o_1009d0f0_v286 *)esi)->f_128 = t30;
    t31 = ((((((struct o_1009d0f0_v290 *)edi)->f_28_4 >> 0x1cu) << 5u) ^ t30) & 0x20u) ^ t30;
    ((struct o_1009d0f0_v286 *)esi)->f_128 = t31;
    t32 = ((((((struct o_1009d0f0_v290 *)edi)->f_28_4 >> 0x1du) << 0xbu) ^ t31) & 0x3800u) ^ t31;
    ((struct o_1009d0f0_v286 *)esi)->f_128 = t32;
    t33 = ((struct o_1009d0f0_v290 *)edi)->f_2c_2 & 0xfffu;
    arg_0xc = t33;
    d34 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * ((double)g_1032a378));
    ((struct o_1009d0f0_v286 *)esi)->f_15c = (float)((float)d34);
    t35 = (uint8_t)(((struct o_1009d0f0_v290 *)edi)->f_2c_4 >> 0x11u);
    arg_0xc = t35;
    d36 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0xc)) * ((double)g_1032a378));
    ((struct o_1009d0f0_v286 *)esi)->f_9c = (float)((float)d36);
    t37 = (((struct o_1009d0f0_v290 *)edi)->f_31 + (((struct o_1009d0f0_v290 *)edi)->f_32 * 0x100u)) + (((struct o_1009d0f0_v290 *)edi)->f_33 * 0x10000u);
    ((struct o_1009d0f0_v286 *)esi)->f_1d4 = t37;
    t38 = ((struct o_1009d0f0_v286 *)esi)->f_128;
    t39 = t38 ^ (((((uint32_t)((int8_t)(((struct o_1009d0f0_v290 *)edi)->f_2c_4 >> 0xcu))) << 0xeu) ^ ((struct o_1009d0f0_v286 *)esi)->f_128) & 0x4000u);
    ((struct o_1009d0f0_v286 *)esi)->f_128 = t39;
    t40 = (((((uint32_t)((int8_t)(((struct o_1009d0f0_v290 *)edi)->f_2c_4 >> 0xdu))) << 0xfu) ^ t39) & 0x8000u) ^ t39;
    t41 = ((struct o_1009d0f0_v286 *)esi)->f_120;
    ((struct o_1009d0f0_v286 *)esi)->f_128 = t40;
    if (!(((uint32_t)t41 >> 1u) & 1u))
    {
    E_1009d489:;
        if (((struct o_1009d0f0_v365 *)esi)->f_16c == 0x32u)
        {
            eax = ((struct o_1009d0f0_v365 *)esi)->f_16c;
            goto L_1009d4b9;
        }
        eax = ((struct o_1009d0f0_v365 *)esi)->f_16c;
    E_1009d494:;
        if (((struct o_100231c0_0 *)edi)->f_30 != 0x32u)
        {
            goto L_1009d4b9;
        }
    E_1009d49a:;
        if (((struct o_1009d0f0_v369 *)edi)->f_4a != 0u)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1009d0f0_v369 *)edi)->f_4a;
        E_1009d4a3:;
            t42 = ((uint16_t)eax) * 0x3cu;
            ((struct o_1009d0f0_v373 *)esi)->f_1dc = t42;
        }
    L_1009d4e1:;
    E_1009d4e1:;
        t44 = ((struct o_100231c0_0 *)edi)->f_30;
        ((struct o_100574a0_v106 *)esi)->f_16c = t44;
    }
E_1009d4ec:;
    t45 = ((struct o_1009d0f0_v378 *)esi)->f_130;
    t46 = t45 ^ (((((uint32_t)((struct o_1009d0f0_v380 *)edi)->f_2e_1) << 8u) ^ t45) & 0x100u);
    ((struct o_1009d0f0_v378 *)esi)->f_130 = t46;
    ((struct o_1009d0f0_v378 *)esi)->f_1ff = (uint8_t)((uint8_t)(((struct o_1009d0f0_v380 *)edi)->f_34 >> 0x15u));
    t47 = ((struct o_1009d0f0_v378 *)esi)->f_130;
    t48 = t47 ^ ((((((struct o_1009d0f0_v380 *)edi)->f_38 >> 5u) << 0xbu) ^ t47) & 0x800u);
    ((struct o_1009d0f0_v378 *)esi)->f_130 = t48;
    t49 = ((struct o_1009d0f0_v378 *)esi)->f_128;
    t50 = t49 ^ ((((((struct o_1009d0f0_v380 *)edi)->f_2c_4 >> 0x1du) << 9u) ^ ((struct o_1009d0f0_v378 *)esi)->f_128) & 0x200u);
    ((struct o_1009d0f0_v378 *)esi)->f_128 = t50;
    t51 = (((((uint32_t)((int8_t)(((struct o_1009d0f0_v380 *)edi)->f_2c_4 >> 0xeu))) << 0x10u) ^ t50) & 0x10000u) ^ t50;
    ((struct o_1009d0f0_v378 *)esi)->f_128 = t51;
    t52 = (((((uint32_t)((int8_t)(((struct o_1009d0f0_v380 *)edi)->f_2c_4 >> 0xfu))) << 6u) ^ t51) & 0x40u) ^ t51;
    ((struct o_1009d0f0_v378 *)esi)->f_128 = t52;
    t53 = (((((uint32_t)((int8_t)(((struct o_1009d0f0_v380 *)edi)->f_38 >> 2u))) << 8u) ^ t52) & 0x100u) ^ t52;
    ((struct o_1009d0f0_v378 *)esi)->f_128 = t53;
    t54 = ((struct o_1009d0f0_v378 *)esi)->f_12c;
    t55 = t54 ^ ((((((struct o_1009d0f0_v380 *)edi)->f_2c_4 >> 0x1eu) << 0xdu) ^ ((struct o_1009d0f0_v378 *)esi)->f_12c) & 0x2000u);
    t56 = ((struct o_1009d0f0_v378 *)esi)->f_124;
    ((struct o_1009d0f0_v378 *)esi)->f_12c = t55;
    t57 = t56 ^ ((((((struct o_1009d0f0_v380 *)edi)->f_28 >> 6u) << 0x18u) ^ t56) & 0x1000000u);
    ((struct o_1009d0f0_v378 *)esi)->f_124 = t57;
    t58 = ((struct o_1009d0f0_v378 *)esi)->f_12c;
    t59 = t58 ^ ((((((struct o_1009d0f0_v380 *)edi)->f_2c_4 >> 0x1fu) << 0x12u) ^ ((struct o_1009d0f0_v378 *)esi)->f_12c) & 0x40000u);
    t60 = ((struct o_1009d0f0_v380 *)edi)->f_2c_4;
    t61 = ((struct o_1009d0f0_v378 *)esi)->f_12c;
    ((struct o_1009d0f0_v378 *)esi)->f_12c = t59;
    t62 = ((struct o_1009d0f0_v380 *)edi)->f_34 & 1u;
    t63 = (uint32_t)((int16_t)g_10485f7a.f_0_2);
    ZoneSetUp_shared_step_b(t63, t62);
    t64 = (uint32_t)(*out_edx);
    t65 = (((struct o_1009d0f0_v380 *)edi)->f_34 >> 1u) & 1u;
    t66 = (uint32_t)((int16_t)g_10485f7a.f_0_2);
    ZoneSetUp_shared_step_a(t66, t65);
    t67 = ((struct o_1009d0f0_v380 *)edi)->f_34;
    t68 = ((struct o_1009d0f0_v378 *)esi)->f_12c;
    ((struct o_1009d0f0_v378 *)esi)->f_1fa = (uint16_t)((uint16_t)(t67 >> 3u));
    t69 = t68 ^ ((((((struct o_1009d0f0_v380 *)edi)->f_34 >> 0x13u) << 0x19u) ^ t68) & 0x2000000u);
    ((struct o_1009d0f0_v378 *)esi)->f_12c = t69;
    t70 = ((((((struct o_1009d0f0_v380 *)edi)->f_34 >> 0x14u) << 0x1bu) ^ t69) & 0x8000000u) ^ t69;
    ((struct o_1009d0f0_v378 *)esi)->f_12c = t70;
    if (((struct o_1009d0f0_v380 *)edi)->f_44 == ((struct o_1009d0f0_v378 *)esi)->f_166)
    {
        edx = t67 >> 3u;
    }
    else
    {
        eax = (t69 & 0xffff0000u) | ((struct o_1009d0f0_v380 *)edi)->f_44;
        edx = t67 >> 3u;
    E_1009d6a1:;
        *out_edx = edx;
        XiActor_set_model_id_mark_dirty((struct o_1008cce0_0 *)((struct o_10053840_7 *)esi), eax);
        t71 = (uint32_t)(*out_edx);
        edx = t71;
    }
E_1009d6a9:;
    ((struct o_1009b550_v2346 *)esi)->f_294 = (uint8_t)((struct o_1009d0f0_v466 *)edi)->f_39;
    if (((((struct o_1009d0f0_v466 *)edi)->f_28 >> 8u) & 2u) == 0u)
    {
    E_1009d6c7:;
        eax = 0u;
    }
    else
    {
    E_1009d6ba:;
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_4;
    }
E_1009d6c9:;
    t72 = ((struct o_1009d0f0_v468 *)esi)->a_0[9].f_10;
    ((struct o_1009d0f0_v468 *)esi)->a_0[12].f_c_4 = eax;
    t73 = (uint32_t)t72 ^ ((((((struct o_1009d0f0_v472 *)edi)->f_38 >> 4u) << 0xcu) ^ (uint32_t)t72) & 0x1000u);
    ((struct o_1009d0f0_v468 *)esi)->a_0[9].f_10 = t73;
    t74 = ((((((struct o_1009d0f0_v472 *)edi)->f_38 >> 3u) << 0xdu) ^ (uint32_t)t73) & 0x2000u) ^ (uint32_t)t73;
    ((struct o_1009d0f0_v468 *)esi)->a_0[9].f_10 = t74;
    t75 = ((((((struct o_1009d0f0_v472 *)edi)->f_38 >> 1u) << 0xeu) ^ (uint32_t)t74) & 0x4000u) ^ (uint32_t)t74;
    ((struct o_1009d0f0_v468 *)esi)->a_0[9].f_10 = t75;
    t76 = ((struct o_1009d0f0_v468 *)esi)->a_0[9].f_1c_4;
    t77 = (uint32_t)t76 ^ (((((uint32_t)((struct o_1009d0f0_v472 *)edi)->f_5c_1) << 0x1du) ^ (uint32_t)((struct o_1009d0f0_v468 *)esi)->a_0[9].f_1c_4) & 0x20000000u);
    ((struct o_1009d0f0_v468 *)esi)->a_0[9].f_1c_4 = t77;
    t78 = ((((((struct o_1009d0f0_v472 *)edi)->f_5c_4 >> 1u) << 0x1eu) ^ (uint32_t)t77) & 0x40000000u) ^ (uint32_t)t77;
    ((struct o_1009d0f0_v468 *)esi)->a_0[9].f_1c_4 = t78;
    t79 = ((struct o_1009d0f0_v472 *)edi)->f_5c_4;
    arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((t79 >> 3u) & 1u))) << 0);
    t80 = ((t79 >> 3u) & 1u) << 0x1fu;
    t81 = ((t80 ^ (uint32_t)t78) & 0x7fffffffu) ^ t80;
    t82 = ((struct o_1009d0f0_v468 *)esi)->a_0[10].f_0_4;
    ((struct o_1009d0f0_v468 *)esi)->a_0[9].f_1c_4 = t81;
    t83 = ((((struct o_1009d0f0_v472 *)edi)->f_5c_4 >> 4u) & 1u) ^ (((uint32_t)t82 & 0xffffff00u) | ((uint32_t)t82 & 0xfeu));
    ((struct o_1009d0f0_v468 *)esi)->a_0[10].f_0_4 = t83;
    t84 = (((((uint8_t)(((struct o_1009d0f0_v472 *)edi)->f_5c_4 >> 5u)) * 2u) ^ (uint32_t)t83) & 2u) ^ (uint32_t)t83;
    ((struct o_1009d0f0_v468 *)esi)->a_0[10].f_0_4 = t84;
    t85 = ((((((struct o_1009d0f0_v472 *)edi)->f_5c_4 >> 6u) << 2u) ^ (uint32_t)t84) & 4u) ^ (uint32_t)t84;
    ((struct o_1009d0f0_v468 *)esi)->a_0[10].f_0_4 = t85;
    t86 = ((struct o_1009d0f0_v468 *)esi)->a_0[9].f_1c_4;
    t87 = ((struct o_1009d0f0_v468 *)esi)->a_0[9].f_10;
    t88 = (uint32_t)t86 ^ ((((((struct o_1009d0f0_v472 *)edi)->f_5c_4 >> 2u) << 0x1cu) ^ (uint32_t)t86) & 0x10000000u);
    ((struct o_1009d0f0_v468 *)esi)->a_0[9].f_1c_4 = t88;
    t89 = (uint32_t)t87 ^ ((((((struct o_1009d0f0_v472 *)edi)->f_38 >> 6u) << 0x10u) ^ (uint32_t)t87) & 0x10000u);
    ((struct o_1009d0f0_v468 *)esi)->a_0[9].f_10 = t89;
    t90 = ((struct o_1009d0f0_v468 *)esi)->a_0[9].f_10;
    ((struct o_1009d0f0_v468 *)esi)->f_2a0 = (uint16_t)((struct o_1009d0f0_v472 *)edi)->f_48;
    t91 = ((struct o_1009d0f0_v472 *)edi)->f_46;
    ((struct o_1009d0f0_v468 *)esi)->f_2a2 = (uint16_t)((uint16_t)t91);
    ((struct o_1009d0f0_v468 *)esi)->a_0[9].f_10 = (uint32_t)((uint32_t)t90 & 0xfffbffffu);
    t92 = ((((((struct o_1009d0f0_v472 *)edi)->f_38 >> 7u) << 0x13u) ^ (uint32_t)t90) & 0x80000u) ^ ((uint32_t)t90 & 0xfffbffffu);
    ((struct o_1009d0f0_v468 *)esi)->a_0[9].f_10 = t92;
    t93 = (((uint32_t)t89 | t91) & 0xffff0000u) | ((struct o_1009d0f0_v472 *)edi)->f_54;
    *out_edx = t93;
    t94 = XiActor_set_name_prefix_id((struct o_1009acb0_0 *)((struct o_1009d0f0_v468 *)esi), t93, (uint32_t)t90 & 0xfffbffffu);
    t95 = (*out_ecx);
    t96 = (uint32_t)(*out_edx);
    t97 = (t94 & 0xffffff00u) | ((struct o_1009d0f0_v472 *)edi)->f_56;
    *out_ebx = t88;
    *out_eax = t97;
    recv_0x00D_char_pc_update_shared_step((struct o_1009ace0_0 *)t95, 0u, t97);
    t98 = 0u;
    t99 = (*out_ecx);
    t100 = (uint32_t)(*out_edx);
    t101 = ((uint32_t)t99 & 0xffffff00u) | ((struct o_1009d0f0_v472 *)edi)->f_57;
    *out_ebx = t88;
    recv_0x00D_char_pc_update_shared_step((struct o_1009ace0_0 *)((struct o_1009d0f0_v468 *)esi), 1u, t101);
    t102 = 0u;
    t103 = ((struct o_1009d0f0_v468 *)esi)->a_0[9].f_1c_4;
    t104 = (uint32_t)t103 ^ (((((uint32_t)((struct o_1009d0f0_v472 *)edi)->f_5a) << 4u) ^ (uint32_t)t103) & 0x30u);
    ((struct o_1009d0f0_v468 *)esi)->a_0[9].f_1c_4 = t104;
    t105 = (((struct o_1009d0f0_v472 *)edi)->f_5a & 0xcu) ^ ((uint32_t)t104 & 0xfffffff3u);
    ((struct o_1009d0f0_v468 *)esi)->a_0[9].f_1c_4 = t105;
    t106 = ((((struct o_1009d0f0_v472 *)edi)->f_5a & 0xfffffff0u) << 0x14u) ^ ((uint32_t)t105 & 0xf0ffffffu);
    ((struct o_1009d0f0_v468 *)esi)->a_0[9].f_1c_4 = t106;
    t107 = ((struct o_1009d0f0_v472 *)edi)->f_58;
    t108 = (t107 >> 6u) & 1u;
    t109 = (t107 >> 4u) & 3u;
    *out_eax = t107 & 0xfu;
    {
        *out_edx = t108;
        pnx_callee_esi = (uint32_t)(*out_esi);
        (XI_AT(-36) recv_do_ReleaseSlotA8((struct o_1009ad20_0 *)((struct o_1009d0f0_v468 *)esi), t107 & 0xfu, t109, t108, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
        t110 = 0u;
    }
    t111 = (uint32_t)(*out_ecx);
    t112 = ((struct o_1009d0f0_v472 *)edi)->f_59;
    arg_0xc = t112;
    t113 = ((struct o_1009d0f0_v468 *)esi)->a_0[9].f_1c_4;
    d114 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * ((double)g_1032a378));
    ((struct o_1009d0f0_v468 *)esi)->f_208 = (float)((float)d114);
    ((struct o_1009d0f0_v468 *)esi)->a_0[14].f_1b_1 = (uint8_t)((struct o_1009d0f0_v472 *)edi)->f_5b;
    t115 = (((struct o_1009d0f0_v472 *)edi)->f_58 & 0x80u) ^ (((uint32_t)t113 & 0xffffff00u) | ((uint32_t)t113 & 0x7fu));
    ((struct o_1009d0f0_v468 *)esi)->a_0[9].f_1c_4 = t115;
    t116 = ((struct o_1009d0f0_v472 *)edi)->f_28;
    t117 = arg1->f_40dac;
    arg1->f_40ddc = 0u;
    arg1->f_40dac = (uint16_t)((uint16_t)((t117 & 0x7fffu) ^ ((t116 >> 0xau) << 0xfu)));
    if (((int32_t)((struct o_1009d0f0_v472 *)edi)->f_3c) <= 0)
    {
        eax = ((struct o_1009d0f0_v472 *)edi)->f_3c;
        edx = ((uint32_t)t113 & 0xffffff00u) | ((uint32_t)t113 & 0x7fu);
        goto L_1009d9b7;
    }
    eax = ((struct o_1009d0f0_v472 *)edi)->f_3c;
    ecx = (t117 & 0x7fffu) ^ ((t116 >> 0xau) << 0xfu);
    edx = ((uint32_t)t113 & 0xffffff00u) | ((uint32_t)t113 & 0x7fu);
E_1009d97d:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t118 = ((XI_AT(-20) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t119 = (uint32_t)(*out_edx);
    if ((uint32_t)((struct o_1009d0f0_v630 *)edi)->f_40 <= t118)
    {
        ecx = t118;
        edx = t119;
        goto L_1009d999;
    }
    eax = ((struct o_1009d0f0_v630 *)edi)->f_40;
    edx = t119;
E_1009d98b:;
    arg1->f_40ddc = eax;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1009d160:;
E_1009d160:;
    g_10485a30.a_0[(int32_t)edx] = (uint16_t)((uint16_t)(((uint32_t)eax << 8u) | ((uint8_t)ecx)));
    goto L_1009d16e;
L_1009d4b9:;
E_1009d4b9:;
    if (eax != 0x38u)
    {
    E_1009d4be:;
        if (((struct o_100231c0_0 *)edi)->f_30 == 0x38u)
        {
        E_1009d4c4:;
            if (((struct o_1009d0f0_v369 *)edi)->f_4a != 0u)
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1009d0f0_v369 *)edi)->f_4a;
            E_1009d4cd:;
                t43 = ((uint16_t)eax) * 0x3cu;
                ((struct o_1009d0f0_v652 *)esi)->f_1e4 = t43;
            }
        }
    }
    goto L_1009d4e1;
L_1009d999:;
E_1009d999:;
    q120 = (int64_t)cow_muls(0x88888889u, ((struct o_10036770_v61 *)edi)->f_3c);
    t121 = (uint32_t)(((int32_t)(cow_qhi(q120) + ((struct o_10036770_v61 *)edi)->f_3c)) >> 5u);
    t122 = (((uint32_t)ecx) + t121) + (t121 >> 0x1fu);
    arg1->f_40ddc = t122;
    eax = t121 >> 0x1fu;
    edx = (uint32_t)t122;
L_1009d9b7:;
E_1009d9b7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_14
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x037_char_update(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a10) recv_0x037_char_update(((a0) == 0x1009d100u ? 1u : (a0) == 0x1009d108u ? 2u : (a0) == 0x1009d11bu ? 3u : (a0) == 0x1009d123u ? 4u : (a0) == 0x1009d126u ? 5u : (a0) == 0x1009d13bu ? 6u : (a0) == 0x1009d140u ? 7u : (a0) == 0x1009d150u ? 8u : (a0) == 0x1009d154u ? 9u : (a0) == 0x1009d160u ? 10u : (a0) == 0x1009d16eu ? 11u : (a0) == 0x1009d174u ? 12u : (a0) == 0x1009d293u ? 13u : (a0) == 0x1009d2b2u ? 14u : (a0) == 0x1009d2d3u ? 15u : (a0) == 0x1009d489u ? 16u : (a0) == 0x1009d494u ? 17u : (a0) == 0x1009d49au ? 18u : (a0) == 0x1009d4a3u ? 19u : (a0) == 0x1009d4b9u ? 20u : (a0) == 0x1009d4beu ? 21u : (a0) == 0x1009d4c4u ? 22u : (a0) == 0x1009d4cdu ? 23u : (a0) == 0x1009d4e1u ? 24u : (a0) == 0x1009d4ecu ? 25u : (a0) == 0x1009d6a1u ? 26u : (a0) == 0x1009d6a9u ? 27u : (a0) == 0x1009d6bau ? 28u : (a0) == 0x1009d6c7u ? 29u : (a0) == 0x1009d6c9u ? 30u : (a0) == 0x1009d97du ? 31u : (a0) == 0x1009d98bu ? 32u : (a0) == 0x1009d999u ? 33u : (a0) == 0x1009d9b7u ? 34u : 0u), (struct o_1009d0f0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
