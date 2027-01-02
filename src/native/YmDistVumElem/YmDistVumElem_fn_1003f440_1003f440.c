/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003f440 */
#define XI_TYPED
#include "YmDistVumElem_fn_1003f440_1003f440.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "CMoVuElem_Draw_10043f40.h"
#include "DynVB_Lock_10044130.h"
#include "DynVB_Reserve_10044010.h"
#include "DynVB_Unlock_100441a0.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "StateBlock_ApplyTSS_1006af90.h"
#include "TextureHolder_BindWarped_10075700.h"
#include "YmDistVumElem_fn_1003f8a0_1003f8a0.h"
#include "YmFreeMem_prefixed_10028700.h"
#include "fn_103134c6_103134c6.h"

void YmDistVumElem_fn_1003f440(uint32_t pnx_entry, uintptr_t self, struct o_1003f440_2 *arg1, struct o_10004ed0_0 *arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_10008020_16 *machine_edi, struct o_10004f10_18 *machine_esi, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t arg_0x14, uintptr_t arg_0x18, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    double d86;
    double d87;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_10008020_16 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    struct o_1003ebf0_v220 *t30;
    struct o_10008020_16 *t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t *t59;
    uintptr_t t6;
    uint32_t t60;
    uint32_t t61;
    struct o_1003f440_v384 *t62;
    uint32_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uint32_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f451;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f499;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f4a1;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f4c4;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f4cc;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f4df;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f4fc;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f503;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f50d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f565;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f576;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f60a;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f60f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f620;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f622;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f626;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f6a4;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f6a9;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f6b1;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f6b6;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f6be;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f6c3;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f6cb;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f6d0;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f726;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f744;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f766;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f79e;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f7a7;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f81f;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f83d;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f846;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1003f87f;
        default:
            break;
    }
    if (((int8_t)((struct o_1003f440_1 *)self)->a_30[0].f_2_1) >= 0)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_1003f440_1 *)self)->a_30[0].f_2_1;
        ecx = self;
        edx = in_edx;
    }
    else
    {
    E_1003f451:;
        t1 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        t2 = *((uintptr_t *)t1);
        XI_CALL_AT(-16, (uintptr_t)((struct o_1003d9a0_v172 *)t2)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)0xfu, (uintptr_t)1u);
        t3 = (*out_ecx);
        t4 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        *out_edx = *((uintptr_t *)t4);
        t5 = *((uintptr_t *)t4);
        XI_CALL_AT(-16, (uintptr_t)((struct o_1003d9a0_v172 *)t5)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 3u, (uintptr_t)t4, (uintptr_t)0x19u, (uintptr_t)5u);
        t6 = (*out_edx);
        t7 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        *out_eax = t7;
        *out_edx = t6;
        t8 = *((uintptr_t *)t7);
        t9 = XI_CALL_AT(-16, (uintptr_t)((struct o_1003d9a0_v172 *)t8)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t8, (uintptr_t)0u, 3u, (uintptr_t)t7, (uintptr_t)0x18u, (uintptr_t)0x60u);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
    }
E_1003f499:;
    if (((uint8_t)arg_0x18) == 0u)
    {
    E_1003f4a1:;
        t12 = arg1->f_148;
        t13 = arg1->f_144;
        t14 = arg1->f_140;
        *out_ebx = self;
        *out_edx = t14;
        ((XI_AT(-36) TextureHolder_BindWarped(0u, (struct o_100224d0_v1165 **)(self + 0x40u), 0u, (uintptr_t)arg1, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (struct o_100224d0_v1165 **)(*out_esi), xi_as_f32((uint32_t)t14), xi_as_f32(t13), t12, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t15 = (*out_ecx);
        t16 = (*out_edx);
        ecx = t15;
        edx = t16;
    }
E_1003f4c4:;
    if (((struct o_10008020_16 *)arg_0x14) != 0)
    {
        edi = (uintptr_t)((struct o_10008020_16 *)arg_0x14);
    }
    else
    {
    E_1003f4cc:;
        t17 = arg_0x10;
        t18 = arg_0xc;
        t19 = (XI_AT(-28) YmDistVumElem_fn_1003f8a0(self, (float *)t17, t17, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, t18, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
        t20 = (*out_ecx);
        ecx = t20;
        edi = (uintptr_t)t19;
    }
E_1003f4df:;
    t21 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_1003f440_1 *)self)->a_30[0].f_c;
    t22 = (uintptr_t)(((unsigned char *)self + 48 + ((uint16_t)t21)));
    arg_0x14 = t22;
    if (((uint16_t)t21) >= ((struct o_1003f440_1 *)self)->a_30[0].f_e)
    {
        eax = ((uint32_t)t22 & 0xffff0000u) | ((struct o_1003f440_1 *)self)->a_30[0].f_e;
    E_1003f503:;
        eax = ((uint16_t)eax) + 0x10000u;
    }
    else
    {
        eax = ((uint32_t)t22 & 0xffff0000u) | ((struct o_1003f440_1 *)self)->a_30[0].f_e;
    E_1003f4fc:;
        eax = (uint16_t)eax;
    }
E_1003f50d:;
    t23 = (uintptr_t)(((unsigned char *)self + 48 + ((int32_t)((uint32_t)eax))));
    t24 = ((struct o_1003f440_1 *)self)->a_30[0].f_8;
    t25 = ((struct o_1003f440_1 *)self)->a_30[0].f_3_1;
    arg_0x10 = t23;
    t26 = ((struct o_1003f440_1 *)self)->a_30[0].f_a * 3u;
    *out_eax = t26;
    *out_edx = ((struct o_1003f440_1 *)self)->a_30[0].f_a * 3u;
    t27 = ((struct o_1003f440_1 *)self)->a_30[0].f_a;
    t28 = DynVB_Reserve((struct o_10044010_0 *)((struct o_1003e6b0_v121 *)(*out_ecx)), t26, out_ecx);
    t29 = (*out_edx);
    *out_edx = t29;
    t30 = g_1047bbb0;
    t31 = ((struct o_10008020_16 *)(XI_AT(-24) DynVB_Lock(0u, (struct o_1003fee0_v743 *)t30, (*out_eax), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct o_100224d0_v779 **)(*out_esi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    t34 = (uint8_t)arg_0x18;
    arg_0x18 = 0u;
    if (((uint8_t)t34) == 0u)
    {
        eax = (uintptr_t)t31;
        ebp = (uintptr_t)(((unsigned char *)self + 48 + ((int32_t)t24) + ((int32_t)((uint32_t)((int8_t)t25))) * 65536 + ((int32_t)t27) * 6));
        esi = (uintptr_t)(((unsigned char *)self + 48 + ((int32_t)t24) + ((int32_t)((uint32_t)((int8_t)t25))) * 65536));
    E_1003f60f:;
        if (((int32_t)(((struct o_1003f440_1 *)self)->a_30[0].f_a * 3u)) <= 0)
        {
            edx = ((struct o_1003f440_1 *)self)->a_30[0].f_a * 3u;
        }
        else
        {
        E_1003f620:;
        L_1003f626:;
        E_1003f626:;
            t50 = *((uint16_t *)esi);
            arg_0xc = (uintptr_t)(((uint16_t *)ebp) + (1));
            t51 = ((struct o_1003f440_v337 *)edi)->a_0[(int32_t)t50].f_0;
            ((struct o_10022fd0_0 *)eax)->f_0 = t51;
            t52 = ((struct o_1003f440_v337 *)edi)->a_0[(int32_t)t50].f_4;
            ((struct o_10022fd0_0 *)eax)->f_4 = t52;
            t53 = ((struct o_1003f440_v337 *)edi)->a_0[(int32_t)t50].f_8;
            ((struct o_10022fd0_0 *)eax)->f_8 = t53;
            t54 = ((struct o_1003f440_v337 *)edi)->a_0[*((uint16_t *)ebp)].f_c;
            t55 = *((uint16_t *)ebp);
            ((struct o_10022fd0_0 *)eax)->f_c = t54;
            t56 = ((struct o_1003f440_v337 *)edi)->a_0[(int32_t)t55].f_10;
            ((struct o_10022fd0_0 *)eax)->f_10 = t56;
            t57 = ((struct o_1003f440_v337 *)edi)->a_0[(int32_t)t55].f_14;
            ((struct o_10022fd0_0 *)eax)->f_14 = t57;
            t58 = *((uint32_t *)arg_0x14);
            if ((((uint8_t)t58) * 2u) <= 0xffu)
            {
                ecx = (t58 >> 0x17u) & 0x1feu;
                edx = ((uint8_t)t58) * 2u;
                ebx = (t58 >> 0xfu) & 0x1feu;
                ebp = (t58 >> 7u) & 0x1feu;
                esi = (uintptr_t)(((uint16_t *)esi) + (1));
            }
            else
            {
                ecx = (t58 >> 0x17u) & 0x1feu;
                ebx = (t58 >> 0xfu) & 0x1feu;
                ebp = (t58 >> 7u) & 0x1feu;
                esi = (uintptr_t)(((uint16_t *)esi) + (1));
            E_1003f6a4:;
                edx = 0xffu;
            }
        E_1003f6a9:;
            if ((uint32_t)ebp > 0xffu)
            {
            E_1003f6b1:;
                ebp = 0xffu;
            }
        E_1003f6b6:;
            if ((uint32_t)ebx > 0xffu)
            {
            E_1003f6be:;
                ebx = 0xffu;
            }
        E_1003f6c3:;
            if ((uint32_t)ecx > 0xffu)
            {
            E_1003f6cb:;
                ecx = 0xffu;
            }
        E_1003f6d0:;
            t59 = ((uint32_t *)arg_0x14) + (1);
            arg_0x14 = (uintptr_t)t59;
            t60 = ((((((uint32_t)ecx << 8u) | (uint32_t)ebx) << 8u) | (uint32_t)ebp) << 8u) | (uint32_t)edx;
            ((struct o_1003f440_v382 *)eax)->f_18 = t60;
            t61 = ((struct o_1003f440_v384 *)arg_0x10)->f_0;
            t62 = ((struct o_1003f440_v384 *)arg_0x10);
            ((struct o_1003f440_v382 *)eax)->f_1c = t61;
            t63 = t62->f_4;
            arg_0x10 = (uintptr_t)((t62 + (1)));
            ((struct o_1003f440_v382 *)eax)->f_20 = t63;
            t64 = (uint32_t)arg_0x18 + 1u;
            t65 = arg_0x18;
            t66 = ((struct o_1003f440_1 *)self)->a_30[0].f_a;
            arg_0x18 = t64;
            if (((int32_t)((uint32_t)t65 + 1u)) < ((int32_t)(t66 * 3u)))
            {
                eax = (uintptr_t)((((struct o_1003f440_v382 *)eax) + (1)));
                goto L_1003f622;
            }
            eax = (uintptr_t)((((struct o_1003f440_v382 *)eax) + (1)));
            edx = t64;
        }
    }
    else
    {
        eax = (uintptr_t)t31;
        edx = t33;
        ebp = (uintptr_t)(((unsigned char *)self + 48 + ((int32_t)t24) + ((int32_t)((uint32_t)((int8_t)t25))) * 65536 + ((int32_t)t27) * 6));
        esi = (uintptr_t)(((unsigned char *)self + 48 + ((int32_t)t24) + ((int32_t)((uint32_t)((int8_t)t25))) * 65536));
    E_1003f565:;
        if (((int32_t)(((struct o_1003f440_1 *)self)->a_30[0].f_a * 3u)) <= 0)
        {
            goto L_1003f726;
        }
    L_1003f576:;
    E_1003f576:;
        t35 = ((struct o_1003f440_v407 *)edi)->a_0[*((uint16_t *)esi)].f_0;
        t36 = *((uint16_t *)esi);
        ((struct o_1003f440_v410 *)eax)->f_0 = t35;
        t37 = ((struct o_1003f440_v407 *)edi)->a_0[(int32_t)t36].f_4;
        ((struct o_1003f440_v410 *)eax)->f_4 = t37;
        t38 = ((struct o_1003f440_v407 *)edi)->a_0[(int32_t)t36].f_8;
        ((struct o_1003f440_v410 *)eax)->f_8 = t38;
        t39 = ((struct o_1003f440_v407 *)edi)->a_0[*((uint16_t *)ebp)].f_c;
        t40 = *((uint16_t *)ebp);
        ((struct o_1003f440_v410 *)eax)->f_c = t39;
        t41 = ((struct o_1003f440_v407 *)edi)->a_0[(int32_t)t40].f_10;
        ((struct o_1003f440_v410 *)eax)->f_10 = t41;
        t42 = ((struct o_1003f440_v407 *)edi)->a_0[(int32_t)t40].f_14;
        ((struct o_1003f440_v410 *)eax)->f_14 = t42;
        t43 = (uintptr_t)(((uint32_t *)arg_0x14) + (1));
        t44 = *((uint32_t *)arg_0x14);
        arg_0x14 = t43;
        ((struct o_1003f440_v410 *)eax)->f_18 = t44;
        t45 = ((struct o_1003f440_v407 *)edi)->a_0[*((uint16_t *)esi)].f_1c;
        ((struct o_1003f440_v410 *)eax)->f_1c = t45;
        t46 = ((struct o_1003f440_v407 *)edi)->a_0[*((uint16_t *)esi)].f_20;
        ((struct o_1003f440_v410 *)eax)->f_20 = t46;
        t47 = (uint32_t)arg_0x18 + 1u;
        t48 = arg_0x18;
        t49 = ((struct o_1003f440_1 *)self)->a_30[0].f_a;
        arg_0x18 = t47;
        if (((int32_t)((uint32_t)t48 + 1u)) < ((int32_t)(t49 * 3u)))
        {
            eax = (uintptr_t)((((struct o_1003f440_v410 *)eax) + (1)));
            ebp = (uintptr_t)(((uint16_t *)ebp) + (1));
            esi = (uintptr_t)(((uint16_t *)esi) + (1));
            goto L_1003f576;
        }
        eax = (uintptr_t)((((struct o_1003f440_v410 *)eax) + (1)));
        edx = t47;
    E_1003f60a:;
    }
L_1003f726:;
E_1003f726:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)g_1047bbb0;
    *out_edx = edx;
    t67 = (uintptr_t)g_1047bbb0;
    t68 = DynVB_Unlock((struct o_1003e6b0_v181 *)((struct o_1003ebf0_v220 *)(*out_ecx)));
    t69 = (uintptr_t)((struct o_1003ebf0_v220 *)(*out_ecx));
    t70 = (*out_edx);
    *out_edx = t70;
    t71 = YmFreeMem_prefixed((void *)((struct o_1003ebf0_v220 *)(*out_ecx)), (*out_edx), edi);
    t72 = (*out_edx);
    if (g_1047b9e4 & 1u)
    {
        eax = ((uint32_t)t71 & 0xffffff00u) | g_1047b9e4;
        edx = t72;
    }
    else
    {
        eax = ((uint32_t)t71 & 0xffffff00u) | g_1047b9e4;
        edx = t72;
    E_1003f744:;
        g_1047b9e4 = (uint8_t)((uint8_t)((uint32_t)eax | 1u));
        *out_eax = eax;
        *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 1u));
        t73 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047b9e8));
        t74 = (*out_ecx);
        t75 = (uint32_t)(*out_edx);
        *out_edx = t75;
        t76 = (XI_AT(-24) fn_103134c6((uintptr_t)c_1003f890, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
        t77 = (uint32_t)(*out_edx);
        eax = t76;
        edx = t77;
    }
E_1003f766:;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-24) StateBlock_ApplyTSS(0u, (struct o_100013c0_t3 *)(&g_1047b9e8), (struct o_10023290_v211 *)(&g_10352258), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct o_100013c0_t3 *)(*out_edi), (struct o_10023290_v211 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t78 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    *out_eax = t78;
    *out_edx = *((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc);
    t79 = *((uintptr_t *)((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc);
    t80 = XI_CALL_AT(-16, (uintptr_t)((struct o_1003d9a0_v172 *)t79)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)arg2->f_0, (uintptr_t)0u, 3u, (uintptr_t)t78, (uintptr_t)0x3cu, (uintptr_t)arg2->f_0);
    t81 = (*out_edx);
    if (arg1 == 0)
    {
        eax = t80;
        edx = t81;
    }
    else
    {
        eax = t80;
        edx = t81;
    E_1003f79e:;
        if ((arg1->f_17b & 3u) != 0u)
        {
        E_1003f7a7:;
            t82 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
            t83 = g_1047cf7c;
            t84 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
            ((struct o_10027de0_v40 *)t83)->f_a90 = t82;
            {
                *out_ecx = t84;
                BeginEffectOffscreenPass_shared_step((*out_eax), out_ecx, out_edx);
            }
            t85 = (*out_ecx);
            d86 = (double)arg1->f_120;
            ((struct o_1003be10_v466 *)t84)->f_20 = (float)((float)d86);
            d87 = (double)arg1->f_124;
            ((struct o_1003be10_v466 *)t84)->f_24 = (float)((float)d87);
            t88 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
            *out_edx = *((uintptr_t *)t88);
            t89 = *((uintptr_t *)t88);
            XI_CALL_AT(-16, (uintptr_t)((struct o_1003d9a0_v172 *)t89)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t85, (uintptr_t)0u, 4u, (uintptr_t)t88, (uintptr_t)0u, (uintptr_t)0x18u, (uintptr_t)2u);
            t90 = (*out_edx);
            *out_edx = t90;
            KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc8, 0x10u, t84, out_ecx, out_edx);
            t91 = (*out_edx);
            t92 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
            t93 = g_1047cf7c;
            ((struct o_10027de0_v40 *)t93)->f_a90 = t92;
            ((struct o_10027de0_v40 *)t93)->a_a10[(int32_t)((uint32_t)t92)].f_0 = t84;
            eax = t93;
            edx = t91;
        }
    }
E_1003f81f:;
    t94 = ((struct o_1003f440_1 *)self)->a_30[0].f_a;
    {
        l_14.f_0 = 0xffffffffu;
        (XI_AT(-40) CMoVuElem_Draw((struct o_10043f40_0 *)g_1047bbb0, 0u, 0u, t94, 4u, (*out_ebx), &pnx_callee_ebx, out_ecx, out_edx));
    }
    if (arg1 != 0)
    {
    E_1003f83d:;
        if ((arg1->f_17b & 3u) != 0u)
        {
        E_1003f846:;
            t95 = g_1047cf7c + 0x810u;
            *out_edx = t95;
            KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc8, 0x10u, t95, out_ecx, out_edx);
            t96 = (*out_edx);
            t97 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
            XI_CALL_AT(-16, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t97)))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t97)), (uintptr_t)0u, 4u, (uintptr_t)t97, (uintptr_t)0u, (uintptr_t)0x18u, (uintptr_t)0u);
        }
    }
E_1003f87f:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1003f622:;
E_1003f622:;
    ebp = (uintptr_t)((uint16_t *)arg_0xc);
    goto L_1003f626;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDistVumElem_fn_1003f440(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (XI_SP(a15) YmDistVumElem_fn_1003f440(((a0) == 0x1003f451u ? 1u : (a0) == 0x1003f499u ? 2u : (a0) == 0x1003f4a1u ? 3u : (a0) == 0x1003f4c4u ? 4u : (a0) == 0x1003f4ccu ? 5u : (a0) == 0x1003f4dfu ? 6u : (a0) == 0x1003f4fcu ? 7u : (a0) == 0x1003f503u ? 8u : (a0) == 0x1003f50du ? 9u : (a0) == 0x1003f565u ? 10u : (a0) == 0x1003f576u ? 11u : (a0) == 0x1003f60au ? 12u : (a0) == 0x1003f60fu ? 13u : (a0) == 0x1003f620u ? 14u : (a0) == 0x1003f622u ? 15u : (a0) == 0x1003f626u ? 16u : (a0) == 0x1003f6a4u ? 17u : (a0) == 0x1003f6a9u ? 18u : (a0) == 0x1003f6b1u ? 19u : (a0) == 0x1003f6b6u ? 20u : (a0) == 0x1003f6beu ? 21u : (a0) == 0x1003f6c3u ? 22u : (a0) == 0x1003f6cbu ? 23u : (a0) == 0x1003f6d0u ? 24u : (a0) == 0x1003f726u ? 25u : (a0) == 0x1003f744u ? 26u : (a0) == 0x1003f766u ? 27u : (a0) == 0x1003f79eu ? 28u : (a0) == 0x1003f7a7u ? 29u : (a0) == 0x1003f81fu ? 30u : (a0) == 0x1003f83du ? 31u : (a0) == 0x1003f846u ? 32u : (a0) == 0x1003f87fu ? 33u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_1003f440_2 *)(uintptr_t)(a2), (struct o_10004ed0_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (struct o_10008020_16 *)(uintptr_t)(a13), (struct o_10004f10_18 *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26)))
