/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102599b0 */
#define XI_TYPED
#include "DmsgText_ComposeTextA_102599b0.h"
#include "DmsgText_FindFirstTypeByteInText_102586f0.h"
#include "DmsgText_FindNextTyped_10259170.h"
#include "DmsgText_FormatTextAtC_10258760.h"
#include "DmsgText_GetDataPtr_10258710.h"
#include "DmsgText_GetQuantifierByIndex_10258ef0.h"
#include "DmsgText_GetSolchForm_10258e30.h"
#include "DmsgText_IsEmpty_10259150.h"
#include "DmsgText_PickFormString2_10258d20.h"
#include "DmsgText_PickFormString_10258170.h"
#include "DmsgText_SelectAdjectiveForm_10258f20.h"
#include "DmsgText_SelectGenderForm_10258f80.h"
#include "DmsgText_SelectNounForm_10258e70.h"
#include "DmsgText_SelectQuantifierForm_10258d90.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "TextInputFiles_AppendBuf_1018d450.h"
#include "TextInputFiles_Append_1018d440.h"
#include "TextInputFiles_GetLength_1018d480.h"
#include "XiString_Assign_cstr_1018d430.h"
#include "XiString_XiString_clear_1018d3d0.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"

uint32_t DmsgText_ComposeTextA(uint32_t pnx_entry, struct o_10025330_0 *self, struct o_10154bf0_1 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10025330_0 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_n22590 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_10018370_0 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6146 l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_n22590 l_18;
    struct o_10018370_0 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_3c;
    uintptr_t loc_40;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uint8_t *t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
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
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    void *t12;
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
    struct o_1006a630_v305 *t24;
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
    struct o_102599b0_v892 *t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    struct o_10018370_0 *t41;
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
    struct o_10153310_v2183 *t59;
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
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    struct o_1006a630_v305 *t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            goto E_102599c9;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            goto E_102599d7;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            goto E_102599f3;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_102599f5;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_102599f9;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259a06;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259a0d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259a1e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259a2e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259a3e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259a49;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259a50;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259a56;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10259a6a;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259a72;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259aaf;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259adc;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259ae7;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259aee;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259af6;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259afb;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259b00;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259b05;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259b08;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259b36;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10259b4b;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10259b51;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10259b5d;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10259b63;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10259b68;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10259b73;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10259b86;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10259b8b;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10259b9c;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10259ba9;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10259bb6;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10259bcf;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259be0;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259beb;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259bf3;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10259c03;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10259c0b;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10259c14;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10259c27;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259c3c;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259c41;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259c46;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259c68;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259c6d;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259c74;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259c94;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_10259ca0;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259cb5;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259cbc;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10259cc7;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259cec;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259d12;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10259d26;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10259d2a;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10259d41;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10259d47;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10259d4b;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10259d64;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10259d6b;
        case 65:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_10259d81;
        case 66:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_10259d8b;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10259d95;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_10259d99;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259da9;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            goto E_10259db4;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            goto E_10259dcc;
        default:
            break;
    }
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_ebp;
    l_28.f_0 = in_edi;
    l_1c.f_0 = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (DmsgText_IsEmpty((uint32_t *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        goto L_10259dcc;
    }
    eax = t1;
    edx = t2;
E_102599c9:;
    if (arg1 == 0)
    {
        goto L_10259dcc;
    }
E_102599d7:;
    l_2c.f_0 = in_esi;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((XI_AT(-48) KaBuffData_ctor((uintptr_t)(&l_c), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = XiString_XiString_clear((struct o_1018d3d0_0 *)arg1, (*out_eax), (*out_edx), out_ecx, out_edx);
    t6 = (*out_edx);
    if (self->f_4 == 0)
    {
        eax = t5;
        edx = t6;
        goto L_10259db4;
    }
    edx = t6;
    esi = self->f_4;
E_102599f3:;
    edi = (uintptr_t)self;
L_102599f9:;
E_102599f9:;
    if ((((struct o_100030c0_v5 *)esi)->f_8 - 1u) > 7u)
    {
        eax = ((struct o_100030c0_v5 *)esi)->f_8 - 1u;
        goto L_10259da9;
    }
    eax = ((struct o_100030c0_v5 *)esi)->f_8 - 1u;
E_10259a06:;
    switch ((uint32_t)eax)
    {
        case 6:
            goto L_10259a0d;
        case 7:
            goto L_10259a1e;
        case 0:
            goto L_10259a2e;
        case 2:
            goto L_10259a3e;
        case 3:
            goto L_10259adc;
        case 4:
            goto L_10259b36;
        case 1:
            goto L_10259be0;
        case 5:
            goto L_10259d12;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_102599f5:;
E_102599f5:;
    edi = l_1c.f_0;
    goto L_102599f9;
L_10259a0d:;
E_10259a0d:;
    l_30.f_0 = (uintptr_t)(&g_1034f2b8);
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = (uintptr_t)arg1;
        t130 = ((XI_AT(-52) TextInputFiles_Append((uintptr_t)(&g_1034f2b8), 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t131 = (*out_edx);
    eax = t130;
    edx = t131;
L_10259da9:;
E_10259da9:;
    if (((struct o_1000d400_0 *)esi)->f_4 != 0u)
    {
        esi = ((struct o_1000d400_0 *)esi)->f_4;
        goto L_102599f5;
    }
L_10259db4:;
E_10259db4:;
    {
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        (XI_AT(-48) XiString_dtor((uintptr_t)(&l_c), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t132 = (*out_edx);
    *out_ebx = l_20.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_24.f_0;
    *out_edx = t132;
    return 1u;
L_10259a1e:;
E_10259a1e:;
    l_30.f_0 = (uint32_t)((uint32_t)esi + 0xcu);
    *out_eax = (uint32_t)esi + 0xcu;
    *out_edx = edx;
    t128 = ((XI_AT(-52) TextInputFiles_AppendBuf(arg1, (uint32_t)esi + 0xcu, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t129 = (*out_edx);
    eax = t128;
    edx = t129;
    goto L_10259da9;
L_10259a2e:;
E_10259a2e:;
    l_30.f_0 = (uint32_t)((uint32_t)esi + 0xcu);
    *out_eax = eax;
    *out_edx = edx;
    t126 = ((XI_AT(-52) TextInputFiles_AppendBuf(arg1, (uint32_t)esi + 0xcu, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t127 = (*out_edx);
    eax = t126;
    edx = t127;
    goto L_10259da9;
L_10259a3e:;
E_10259a3e:;
    if (((struct o_100083d0_v160 *)esi)->f_10 == 0u)
    {
        eax = ((struct o_100083d0_v160 *)esi)->f_10;
        goto L_10259da9;
    }
    eax = ((struct o_100083d0_v160 *)esi)->f_10;
E_10259a49:;
    if (((struct o_1002a3b0_v650 *)esi)->f_c != 0)
    {
        ecx = ((struct o_1002a3b0_v650 *)esi)->f_c;
        goto L_10259aaf;
    }
    ecx = ((struct o_1002a3b0_v650 *)esi)->f_c;
E_10259a50:;
    if (((struct o_1000aea0_v353 *)eax)->f_c != 2u)
    {
        goto L_10259a72;
    }
E_10259a56:;
    l_30.f_0 = esi;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t99 = (DmsgText_FindNextTyped(esi, &pnx_callee_eax), ((struct o_1006a630_v305 *)pnx_callee_eax));
    }
    t100 = (*out_edx);
    if (t99->f_8 != 7u)
    {
        eax = (uintptr_t)t99;
        ecx = t99->f_8;
        edx = t100;
        goto L_10259c0b;
    }
    eax = (uintptr_t)t99;
    edx = t100;
E_10259a6a:;
    ((struct o_100030c0_v5 *)eax)->f_8 = 0u;
    goto L_10259da9;
L_10259a72:;
E_10259a72:;
    t107 = ((struct o_102599b0_v466 *)esi)->f_14;
    l_30.f_0 = t107;
    *out_eax = eax;
    *out_edx = t107;
    {
        pnx_callee_eax = (*out_eax);
        t108 = (DmsgText_GetSolchForm(t107, &pnx_callee_eax), pnx_callee_eax);
    }
    t109 = (*out_edx);
    l_30.f_0 = t108;
    {
        *out_ecx = (uintptr_t)arg1;
        ((XI_AT(-52) TextInputFiles_Append(t108, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t110 = ((struct o_102599b0_v466 *)esi)->f_10->f_1c;
    l_30.f_0 = t110;
    t111 = ((struct o_102599b0_v466 *)esi)->f_10->f_34;
    l_34.f_0 = t111;
    t112 = ((struct o_102599b0_v466 *)esi)->f_10->f_10;
    l_38.f_0 = t112;
    l_3c.f_0 = 0u;
    t113 = ((struct o_102599b0_v466 *)esi)->f_c;
    l_40.f_0 = t113;
    *out_eax = t112;
    *out_edx = t111;
    t114 = DmsgText_SelectNounForm(t111, t110, t113, 0u, t112, out_edx);
    t115 = (*out_edx);
    l_30.f_0 = t114;
    *out_edx = t115;
    {
        *out_ecx = (uintptr_t)arg1;
        t116 = ((XI_AT(-52) TextInputFiles_Append(t114, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t117 = (*out_edx);
    eax = t116;
    edx = t117;
    goto L_10259da9;
L_10259aaf:;
E_10259aaf:;
    t118 = ((struct o_102599b0_v517 *)eax)->f_1c;
    l_30.f_0 = t118;
    t119 = ((struct o_102599b0_v517 *)eax)->f_34;
    l_34.f_0 = t119;
    t120 = ((struct o_102599b0_v517 *)eax)->f_10;
    l_38.f_0 = t120;
    t121 = ((struct o_10028cd0_v255 *)esi)->f_14 == 0u;
    l_3c.f_0 = t121;
    l_40.f_0 = ecx;
    *out_eax = t120;
    *out_edx = t121;
    t122 = DmsgText_SelectNounForm(t119, t118, ecx, t121, t120, out_edx);
    t123 = (*out_edx);
    l_30.f_0 = t122;
    *out_edx = t123;
    {
        *out_ecx = (uintptr_t)arg1;
        t124 = ((XI_AT(-52) TextInputFiles_Append(t122, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t125 = (*out_edx);
    eax = t124;
    edx = t125;
    goto L_10259da9;
L_10259adc:;
E_10259adc:;
    if (((struct o_100083d0_v160 *)esi)->f_10 == 0u)
    {
        eax = ((struct o_100083d0_v160 *)esi)->f_10;
    }
    else
    {
        eax = ((struct o_100083d0_v160 *)esi)->f_10;
    E_10259ae7:;
        if (((struct o_100057d0_v234 *)esi)->f_c == 0u)
        {
            ecx = ((struct o_100057d0_v234 *)esi)->f_c;
            goto L_10259b05;
        }
        ecx = ((struct o_100057d0_v234 *)esi)->f_c;
    E_10259aee:;
        if (((struct o_10021680_v65 *)ecx)->f_8 != 2u)
        {
            edx = ((struct o_10021680_v65 *)ecx)->f_8;
            goto L_10259afb;
        }
    E_10259af6:;
        ecx = ((struct o_1002a3b0_v650 *)ecx)->f_c;
    L_10259b08:;
    E_10259b08:;
        t91 = ((struct o_102599b0_v559 *)eax)->f_18 == 4u;
        l_30.f_0 = t91;
        t92 = ((struct o_102599b0_v559 *)eax)->f_1c;
        l_34.f_0 = t92;
        t93 = ((struct o_102599b0_v559 *)eax)->f_34;
        l_38.f_0 = t93;
        t94 = ((struct o_102599b0_v559 *)eax)->f_10;
        l_3c.f_0 = t94;
        l_40.f_0 = ecx;
        *out_eax = t94;
        *out_edx = t93;
        t95 = (uintptr_t)DmsgText_PickFormString(t92, t91, ecx, t94, t93, out_edx);
        t96 = (*out_edx);
        l_30.f_0 = t95;
        *out_edx = t96;
        {
            *out_ecx = (uintptr_t)arg1;
            t97 = ((XI_AT(-52) TextInputFiles_Append(t95, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t98 = (*out_edx);
        eax = t97;
        edx = t98;
    }
    goto L_10259da9;
L_10259afb:;
E_10259afb:;
    if (edx != 3u)
    {
        goto L_10259b05;
    }
E_10259b00:;
    ecx = ((struct o_1002a3b0_v650 *)ecx)->f_c;
    goto L_10259b08;
L_10259b05:;
E_10259b05:;
    ecx = 0xffffffffu;
    goto L_10259b08;
L_10259b36:;
E_10259b36:;
    *out_eax = eax;
    *out_edx = edx;
    t64 = XiString_XiString_clear((struct o_1018d3d0_0 *)(&l_c), (*out_eax), (*out_edx), out_ecx, out_edx);
    t65 = (*out_edx);
    l_30.f_0 = esi;
    *out_edx = t65;
    {
        pnx_callee_eax = (*out_eax);
        t66 = (DmsgText_FindNextTyped(esi, &pnx_callee_eax), pnx_callee_eax);
    }
    t67 = (*out_edx);
    if (t66 == 0)
    {
        eax = t66;
        edx = t67;
    }
    else
    {
        eax = t66;
        edx = t67;
    E_10259b4b:;
        if (((struct o_10004a80_1 *)eax)->f_8 != 7u)
        {
        E_10259b51:;
            l_30.f_0 = eax;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t68 = (DmsgText_FindNextTyped(eax, &pnx_callee_eax), pnx_callee_eax);
            }
            t69 = (*out_edx);
            if (t68 == 0)
            {
                eax = t68;
                edx = t69;
            }
            else
            {
                eax = t68;
                edx = t69;
            E_10259b5d:;
                if (((struct o_10004a80_1 *)eax)->f_8 == 2u)
                {
                E_10259b63:;
                    if (((struct o_100057d0_v234 *)eax)->f_c == 0u)
                    {
                    E_10259b68:;
                        if (((struct o_102599b0_v629 *)eax)->f_10->f_10 != 2u)
                        {
                            ecx = ((struct o_102599b0_v629 *)eax)->f_10->f_10;
                            eax = (uintptr_t)((struct o_102599b0_v629 *)eax)->f_10;
                            goto L_10259b86;
                        }
                        eax = (uintptr_t)((struct o_102599b0_v629 *)eax)->f_10;
                    E_10259b73:;
                        t70 = ((struct o_102599b0_v633 *)eax)->f_1c;
                        l_30.f_0 = t70;
                        t71 = ((struct o_102599b0_v633 *)eax)->f_34;
                        l_34.f_0 = t71;
                        t72 = ((struct o_1002a3b0_v650 *)esi)->f_c;
                        l_38.f_0 = t72;
                        *out_eax = t72;
                        *out_edx = t71;
                        {
                            pnx_callee_eax = (*out_eax);
                            t73 = (DmsgText_SelectAdjectiveForm(t72, t71, t70, &pnx_callee_eax), pnx_callee_eax);
                        }
                        t74 = (*out_edx);
                        eax = t73;
                        edx = t74;
                    L_10259b9c:;
                    E_10259b9c:;
                        l_30.f_0 = eax;
                        *out_eax = eax;
                        *out_edx = edx;
                        {
                            pnx_callee_eax = (*out_eax);
                            *out_ecx = (uintptr_t)(&l_c);
                            t80 = ((XI_AT(-52) XiString_Assign_cstr(eax, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                        }
                        t81 = (*out_edx);
                        eax = t80;
                        edx = t81;
                    }
                }
            }
        }
    }
L_10259ba9:;
E_10259ba9:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t82 = (TextInputFiles_GetLength((struct o_1010d190_v6 *)(&l_c), &pnx_callee_eax), pnx_callee_eax);
    }
    t83 = (*out_edx);
    if (t82 != 0)
    {
        eax = t82;
    E_10259bcf:;
        l_30.f_0 = (uintptr_t)(&l_c);
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_c);
        t89 = ((XI_AT(-52) TextInputFiles_AppendBuf(arg1, (uintptr_t)(&l_c), 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t90 = (*out_edx);
        eax = t89;
        edx = t90;
    }
    else
    {
        eax = t82;
        edx = t83;
    E_10259bb6:;
        t84 = ((struct o_1002a3b0_v650 *)esi)->f_c;
        l_30.f_0 = t84;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t85 = (DmsgText_GetQuantifierByIndex(t84, &pnx_callee_eax), pnx_callee_eax);
        }
        t86 = (*out_edx);
        l_30.f_0 = t85;
        *out_edx = t86;
        {
            *out_ecx = (uintptr_t)arg1;
            t87 = ((XI_AT(-52) TextInputFiles_Append(t85, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t88 = (*out_edx);
        eax = t87;
        edx = t88;
    }
    goto L_10259da9;
L_10259b86:;
E_10259b86:;
    if (ecx != 3u)
    {
        goto L_10259ba9;
    }
E_10259b8b:;
    t75 = ((struct o_102599b0_v633 *)eax)->f_1c;
    l_30.f_0 = t75;
    t76 = ((struct o_102599b0_v633 *)eax)->f_34;
    l_34.f_0 = t76;
    t77 = ((struct o_1002a3b0_v650 *)esi)->f_c;
    l_38.f_0 = t77;
    *out_eax = t77;
    *out_edx = t76;
    {
        pnx_callee_eax = (*out_eax);
        t78 = (DmsgText_SelectGenderForm(t77, t76, t75, &pnx_callee_eax), pnx_callee_eax);
    }
    t79 = (*out_edx);
    eax = t78;
    edx = t79;
    goto L_10259b9c;
L_10259be0:;
E_10259be0:;
    if (((struct o_100083d0_v160 *)esi)->f_10 == 0u)
    {
        eax = ((struct o_100083d0_v160 *)esi)->f_10;
        goto L_10259da9;
    }
    eax = ((struct o_100083d0_v160 *)esi)->f_10;
E_10259beb:;
    if (((struct o_1002a3b0_v650 *)eax)->f_c != 2u)
    {
        ecx = ((struct o_1002a3b0_v650 *)eax)->f_c;
        goto L_10259c3c;
    }
E_10259bf3:;
    l_30.f_0 = esi;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (DmsgText_FindNextTyped(esi, &pnx_callee_eax), ((struct o_1006a630_v305 *)pnx_callee_eax));
    }
    t25 = (*out_edx);
    if (t24->f_8 != 7u)
    {
        eax = (uintptr_t)t24;
        ecx = t24->f_8;
        edx = t25;
        goto L_10259c0b;
    }
    eax = (uintptr_t)t24;
    edx = t25;
E_10259c03:;
    ((struct o_100030c0_v5 *)eax)->f_8 = 0u;
    goto L_10259da9;
L_10259c0b:;
E_10259c0b:;
    if (ecx == 1u)
    {
    E_10259c14:;
        *out_eax = (uintptr_t)((struct o_102586f0_2 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t101 = (XiString_c_str((struct o_1018d470_0 *)(&((struct o_102586f0_2 *)eax)->a_c[0]), &pnx_callee_eax), ((uint8_t *)pnx_callee_eax));
        }
        t102 = (*out_edx);
        if ((*t101) != 0x20u)
        {
            eax = (uintptr_t)t101;
            edx = t102;
        }
        else
        {
            edx = t102;
            edi = (uintptr_t)(&((struct o_102586f0_2 *)eax)->a_c[0]);
            eax = (uintptr_t)t101;
        E_10259c27:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t103 = (XiString_c_str((struct o_1018d470_0 *)edi, &pnx_callee_eax), pnx_callee_eax);
            }
            t104 = (*out_edx);
            l_30.f_0 = (uint32_t)((uint32_t)t103 + 1u);
            *out_eax = (uint32_t)t103 + 1u;
            *out_edx = t104;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                *out_ecx = edi;
                t105 = ((XI_AT(-52) XiString_Assign_cstr((uint32_t)t103 + 1u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t106 = (*out_edx);
            eax = t105;
            edx = t106;
        }
    }
    goto L_10259da9;
L_10259c3c:;
E_10259c3c:;
    if (ecx == 1u)
    {
        goto L_10259c46;
    }
E_10259c41:;
    if (((struct o_100057d0_v234 *)esi)->f_c != 0u)
    {
        goto L_10259c68;
    }
L_10259c46:;
E_10259c46:;
    t57 = ((struct o_102599b0_v791 *)eax)->f_1c;
    l_30.f_0 = t57;
    t58 = ((struct o_102599b0_v791 *)eax)->f_34;
    l_34.f_0 = t58;
    t59 = ((struct o_102599b0_v791 *)eax)->f_10;
    l_38.f_0 = (uintptr_t)t59;
    l_3c.f_0 = 0u;
    *out_eax = (uintptr_t)t59;
    *out_edx = t58;
    t60 = DmsgText_PickFormString2(t57, 0u, (uintptr_t)t59, t58, out_edx);
    t61 = (*out_edx);
    l_30.f_0 = t60;
    *out_edx = t61;
    {
        *out_ecx = (uintptr_t)arg1;
        t62 = ((XI_AT(-52) TextInputFiles_Append(t60, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t63 = (*out_edx);
    eax = t62;
    edx = t63;
    goto L_10259da9;
L_10259c68:;
E_10259c68:;
    if (((struct o_1001ad00_v432 *)eax)->f_30 == 0u)
    {
        goto L_10259cb5;
    }
E_10259c6d:;
    if (((struct o_100e5af0_v354 *)eax)->f_34 != 0)
    {
        ecx = ((struct o_100e5af0_v354 *)eax)->f_34;
        goto L_10259c94;
    }
E_10259c74:;
    t26 = ((struct o_102599b0_v822 *)eax)->f_1c;
    l_30.f_0 = t26;
    l_34.f_0 = 0u;
    t27 = ((struct o_102599b0_v822 *)eax)->f_10;
    l_38.f_0 = t27;
    l_3c.f_0 = 1u;
    *out_eax = (uintptr_t)((struct o_102599b0_v822 *)eax);
    *out_edx = t27;
    t28 = DmsgText_PickFormString2(t26, 1u, t27, 0u, out_edx);
    t29 = (*out_edx);
    l_30.f_0 = t28;
    *out_edx = t29;
    {
        *out_ecx = (uintptr_t)arg1;
        t30 = ((XI_AT(-52) TextInputFiles_Append(t28, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
    goto L_10259da9;
L_10259c94:;
E_10259c94:;
    l_30.f_0 = 0xffffffffu;
    t32 = ((struct o_102599b0_v847 *)eax)->f_1c;
    l_34.f_0 = t32;
    l_38.f_0 = ecx;
    t33 = ((struct o_102599b0_v847 *)eax)->f_10;
    l_3c.f_0 = t33;
    l_40.f_0 = 0u;
    eax = t33;
    edx = t32;
    loc_30 = 0xffffffffu;
    loc_34 = t32;
    loc_38 = ecx;
    loc_3c = t33;
    loc_40 = 0u;
L_10259ca0:;
E_10259ca0:;
    *out_eax = eax;
    *out_edx = edx;
    t45 = DmsgText_SelectQuantifierForm(loc_34, loc_30, loc_40, loc_3c, loc_38, out_edx);
    t46 = (*out_edx);
    l_30.f_0 = t45;
    *out_edx = t46;
    {
        *out_ecx = (uintptr_t)arg1;
        t47 = ((XI_AT(-52) TextInputFiles_Append(t45, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t48 = (*out_edx);
    eax = t47;
    edx = t48;
    goto L_10259da9;
L_10259cb5:;
E_10259cb5:;
    if (((struct o_10005a40_v6471 *)eax)->f_2c == 0u)
    {
        goto L_10259cec;
    }
    eax = ((struct o_10005a40_v6471 *)eax)->f_2c;
E_10259cbc:;
    *out_eax = (uintptr_t)((struct o_10018370_0 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t34 = (DmsgText_GetDataPtr((struct o_1010d190_v6 *)((struct o_10018370_0 *)eax), &pnx_callee_eax), pnx_callee_eax);
    }
    t35 = (*out_edx);
    if (t34 == 0)
    {
        goto L_10259cec;
    }
    eax = t34;
    edx = t35;
E_10259cc7:;
    t36 = ((struct o_102599b0_v890 *)esi)->f_10;
    *out_eax = eax;
    {
        *out_ecx = (uintptr_t)t36->f_2c;
        t37 = DmsgText_FindFirstTypeByteInText((*out_eax), out_ecx, out_edx);
    }
    l_30.f_0 = t37;
    t38 = t36->f_1c;
    l_34.f_0 = t38;
    t39 = t36->f_34;
    l_38.f_0 = t39;
    t40 = t36->f_10;
    l_3c.f_0 = t40;
    *out_eax = t39;
    *out_edx = t38;
    t41 = t36->f_2c;
    {
        pnx_callee_eax = (*out_eax);
        t42 = (DmsgText_GetDataPtr((struct o_1010d190_v6 *)t41, &pnx_callee_eax), pnx_callee_eax);
    }
    t43 = (*out_ecx);
    t44 = (*out_edx);
    l_40.f_0 = t42;
    eax = t42;
    ecx = t43;
    edx = t44;
    loc_30 = l_30.f_0;
    loc_34 = l_34.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = t42;
    goto L_10259ca0;
L_10259cec:;
E_10259cec:;
    t49 = ((struct o_102599b0_v917 *)esi)->f_10->f_1c;
    l_30.f_0 = t49;
    t50 = ((struct o_102599b0_v917 *)esi)->f_10->f_34;
    l_34.f_0 = t50;
    t51 = ((struct o_102599b0_v917 *)esi)->f_10->f_10;
    l_38.f_0 = t51;
    l_3c.f_0 = 1u;
    *out_eax = (uintptr_t)((struct o_102599b0_v917 *)esi)->f_10;
    *out_edx = t51;
    t52 = (uintptr_t)((struct o_102599b0_v917 *)esi)->f_10;
    t53 = DmsgText_PickFormString2(t49, 1u, t51, t50, out_edx);
    t54 = (*out_edx);
    l_30.f_0 = t53;
    *out_edx = t54;
    {
        *out_ecx = (uintptr_t)arg1;
        t55 = ((XI_AT(-52) TextInputFiles_Append(t53, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t56 = (*out_edx);
    eax = t55;
    edx = t56;
    goto L_10259da9;
L_10259d12:;
E_10259d12:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-48) KaBuffData_ctor((uintptr_t)(&l_18), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t8 = (*out_edx);
    if (((struct o_102599b0_v952 *)esi)->f_c != 2u)
    {
        eax = ((struct o_102599b0_v952 *)esi)->f_c;
        ecx = ((struct o_102599b0_v952 *)esi)->f_2c;
    E_10259d47:;
        if (ecx == 0)
        {
        E_10259d64:;
            if (((struct o_1001ad00_v432 *)esi)->f_30 == 0u)
            {
            E_10259d95:;
                l_30.f_0 = (uint32_t)((uint32_t)esi + 0x20u);
                edx = (uint32_t)esi + 0x20u;
                loc_30 = (uint32_t)esi + 0x20u;
            }
            else
            {
                ecx = ((struct o_1001ad00_v432 *)esi)->f_30;
            E_10259d6b:;
                t14 = ((struct o_102599b0_v961 *)esi)->f_10;
                l_30.f_0 = t14;
                t15 = ((struct o_102599b0_v961 *)esi)->f_14;
                l_34.f_0 = t15;
                l_38.f_0 = (uintptr_t)(&l_18);
                if (((struct o_102599b0_v961 *)esi)->f_34 != 0u)
                {
                    edx = ((struct o_100013c0_t3 *)ecx)->f_0;
                    loc_30 = t14;
                    loc_34 = t15;
                E_10259d8b:;
                    *out_eax = (uintptr_t)(&l_18);
                    *out_edx = edx;
                    t18 = XI_CALL_AT(-44, (uintptr_t)(*(uint32_t *)((unsigned char *)edx + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)(&l_18), (uintptr_t)loc_34, (uintptr_t)loc_30);
                    t19 = (*out_edx);
                    l_30.f_0 = (uintptr_t)(&l_18);
                    eax = t18;
                    edx = t19;
                    loc_30 = (uintptr_t)(&l_18);
                }
                else
                {
                    edx = ((struct o_100013c0_t3 *)ecx)->f_0;
                    loc_30 = t14;
                    loc_34 = t15;
                E_10259d81:;
                    *out_eax = (uintptr_t)(&l_18);
                    *out_edx = edx;
                    t16 = XI_CALL_AT(-44, (uintptr_t)((struct o_100083d0_v160 *)edx)->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)(&l_18), (uintptr_t)loc_34, (uintptr_t)loc_30);
                    t17 = (*out_edx);
                    l_30.f_0 = (uintptr_t)(&l_18);
                    eax = t16;
                    edx = t17;
                    loc_30 = (uintptr_t)(&l_18);
                }
            }
        }
        else
        {
        E_10259d4b:;
            t11 = ((struct o_102599b0_v988 *)esi)->f_10;
            l_30.f_0 = t11;
            t12 = ((struct o_102599b0_v988 *)esi)->f_14;
            l_34.f_0 = (uintptr_t)t12;
            l_38.f_0 = (uintptr_t)(&l_18);
            *out_edx = (uintptr_t)(&l_18);
            (XI_AT(-60) DmsgText_FormatTextAtC((uintptr_t)((struct o_1011e360_v74 *)ecx), (uintptr_t)(&l_18), t12, t11, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, out_edx));
            t13 = (*out_edx);
            l_30.f_0 = (uintptr_t)(&l_18);
            eax = (uintptr_t)(&l_18);
            edx = t13;
            loc_30 = (uintptr_t)(&l_18);
        }
    }
    else
    {
        eax = ((struct o_102599b0_v952 *)esi)->f_c;
        ecx = ((struct o_102599b0_v952 *)esi)->f_2c;
        edx = t8;
    E_10259d26:;
        if (ecx == 0)
        {
        E_10259d41:;
            l_30.f_0 = (uint32_t)((uint32_t)esi + 0x20u);
            loc_30 = (uint32_t)esi + 0x20u;
        }
        else
        {
        E_10259d2a:;
            t9 = ((struct o_10062900_v318 *)esi)->f_10;
            l_30.f_0 = t9;
            l_34.f_0 = 0xffffffffu;
            l_38.f_0 = (uintptr_t)(&l_18);
            *out_edx = (uintptr_t)(&l_18);
            (XI_AT(-60) DmsgText_FormatTextAtC((uintptr_t)((struct o_1011e360_v74 *)ecx), (uintptr_t)(&l_18), (void *)(intptr_t)(int32_t)0xffffffffu, t9, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, out_edx));
            t10 = (*out_edx);
            l_30.f_0 = (uintptr_t)(&l_18);
            eax = (uintptr_t)(&l_18);
            edx = t10;
            loc_30 = (uintptr_t)(&l_18);
        }
    }
E_10259d99:;
    *out_eax = eax;
    *out_edx = edx;
    t20 = ((XI_AT(-52) TextInputFiles_AppendBuf(arg1, (uintptr_t)((struct o_10018370_0 *)loc_30), 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t21 = (*out_edx);
    {
        *out_edx = t21;
        pnx_callee_esi = (*out_esi);
        t22 = (XI_AT(-48) XiString_dtor((uintptr_t)(&l_18), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
    goto L_10259da9;
L_10259dcc:;
E_10259dcc:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
}

#undef l_18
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
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_ComposeTextA(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) DmsgText_ComposeTextA(((a0) == 0x102599c9u ? 1u : (a0) == 0x102599d7u ? 2u : (a0) == 0x102599f3u ? 3u : (a0) == 0x102599f5u ? 4u : (a0) == 0x102599f9u ? 5u : (a0) == 0x10259a06u ? 6u : (a0) == 0x10259a0du ? 7u : (a0) == 0x10259a1eu ? 8u : (a0) == 0x10259a2eu ? 9u : (a0) == 0x10259a3eu ? 10u : (a0) == 0x10259a49u ? 11u : (a0) == 0x10259a50u ? 12u : (a0) == 0x10259a56u ? 13u : (a0) == 0x10259a6au ? 14u : (a0) == 0x10259a72u ? 15u : (a0) == 0x10259aafu ? 16u : (a0) == 0x10259adcu ? 17u : (a0) == 0x10259ae7u ? 18u : (a0) == 0x10259aeeu ? 19u : (a0) == 0x10259af6u ? 20u : (a0) == 0x10259afbu ? 21u : (a0) == 0x10259b00u ? 22u : (a0) == 0x10259b05u ? 23u : (a0) == 0x10259b08u ? 24u : (a0) == 0x10259b36u ? 25u : (a0) == 0x10259b4bu ? 26u : (a0) == 0x10259b51u ? 27u : (a0) == 0x10259b5du ? 28u : (a0) == 0x10259b63u ? 29u : (a0) == 0x10259b68u ? 30u : (a0) == 0x10259b73u ? 31u : (a0) == 0x10259b86u ? 32u : (a0) == 0x10259b8bu ? 33u : (a0) == 0x10259b9cu ? 34u : (a0) == 0x10259ba9u ? 35u : (a0) == 0x10259bb6u ? 36u : (a0) == 0x10259bcfu ? 37u : (a0) == 0x10259be0u ? 38u : (a0) == 0x10259bebu ? 39u : (a0) == 0x10259bf3u ? 40u : (a0) == 0x10259c03u ? 41u : (a0) == 0x10259c0bu ? 42u : (a0) == 0x10259c14u ? 43u : (a0) == 0x10259c27u ? 44u : (a0) == 0x10259c3cu ? 45u : (a0) == 0x10259c41u ? 46u : (a0) == 0x10259c46u ? 47u : (a0) == 0x10259c68u ? 48u : (a0) == 0x10259c6du ? 49u : (a0) == 0x10259c74u ? 50u : (a0) == 0x10259c94u ? 51u : (a0) == 0x10259ca0u ? 52u : (a0) == 0x10259cb5u ? 53u : (a0) == 0x10259cbcu ? 54u : (a0) == 0x10259cc7u ? 55u : (a0) == 0x10259cecu ? 56u : (a0) == 0x10259d12u ? 57u : (a0) == 0x10259d26u ? 58u : (a0) == 0x10259d2au ? 59u : (a0) == 0x10259d41u ? 60u : (a0) == 0x10259d47u ? 61u : (a0) == 0x10259d4bu ? 62u : (a0) == 0x10259d64u ? 63u : (a0) == 0x10259d6bu ? 64u : (a0) == 0x10259d81u ? 65u : (a0) == 0x10259d8bu ? 66u : (a0) == 0x10259d95u ? 67u : (a0) == 0x10259d99u ? 68u : (a0) == 0x10259da9u ? 69u : (a0) == 0x10259db4u ? 70u : (a0) == 0x10259dccu ? 71u : 0u), (struct o_10025330_0 *)(uintptr_t)(a1), (struct o_10154bf0_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10025330_0 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
