/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b1d00 */
#define XI_TYPED
#include "FsPs2TextInput_onCandidateListEvent_101b1d00.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "FsCSKLogic_resetMode_101911a0.h"
#include "FsCandidateList_getCandidateNum_101b4b70.h"
#include "FsCandidateMenu_dtor_items_101b4780.h"
#include "FsCandidateMenu_init_items_101b4710.h"
#include "FsPs2TextInput_FsPs2TextInput_process_key_input_101b20e0.h"
#include "FsPs2TextInput__handleKeyboardInputs_101b00b0.h"
#include "FsTextInput_FsTextInput_onCandidateListEvent_101b53c0.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"
#include "FsTextInput_onKeyDown_101b5d10.h"

uintptr_t FsPs2TextInput_onCandidateListEvent(uint32_t pnx_entry, struct o_101b1d00_1 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, struct o_101b1d00_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2204 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8708)))
#define l_2200 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8704)))
#define l_21fc (*(uintptr_t *)(uintptr_t)(xi_my + (-8700)))
#define l_21f8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8696)))
#define l_21f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8692)))
#define l_21f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8688)))
#define l_21ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8684)))
#define l_21e8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8680)))
#define l_21e4 (*(struct o_n22368 *)(uintptr_t)(xi_my + (-8676)))
#else
    struct o_10005a40_v6732 l_2204;
    struct o_10005a40_v6146 l_2200;
    uintptr_t l_21fc;
    struct o_10005a40_v6146 l_21f8;
    struct o_10005a40_v6732 l_21f4;
    struct o_10005a40_v6732 l_21f0;
    struct o_10005a40_v6732 l_21ec;
    struct o_100013c0_t3 l_21e8;
    struct o_n22368 l_21e4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_21fc;
    uintptr_t loc_2200;
    int64_t q32;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uint32_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uint32_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uint32_t t124;
    uintptr_t t13;
    struct o_101b1d00_v522 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    struct o_101b1d00_v522 *t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    struct o_101b1d00_v522 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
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
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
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
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_101b1d00_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_101b1d0a;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1d18;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1d26;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1d36;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1d3e;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1d45;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1d4d;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1d5e;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1d65;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1d75;
        case 11:
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1d8a;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1d91;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1da0;
        case 14:
            eax = (*out_eax);
            self = ((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b1daf;
        case 15:
            eax = (*out_eax);
            self = ((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b1db3;
        case 16:
            eax = (*out_eax);
            self = ((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_2200 = l_2200.f_0;
            goto E_101b1db5;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b1dbb;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b1dca;
        case 19:
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1dd1;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1de1;
        case 21:
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1dea;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1dee;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1dfe;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b1e0a;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b1e19;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b1e24;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b1e26;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_2200 = l_2200.f_0;
            goto E_101b1e31;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b1e36;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1e3b;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1e4b;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b1e57;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b1e66;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b1e71;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b1e75;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b1e77;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_2200 = l_2200.f_0;
            goto E_101b1e81;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b1e86;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1e8b;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1e9a;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_2200 = l_2200.f_0;
            loc_21fc = l_21fc;
            goto E_101b1eaa;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b1eb9;
        case 43:
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1ec0;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1ed0;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2200 = l_2200.f_0;
            loc_21fc = l_21fc;
            goto E_101b1ed8;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b1ee0;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b1eee;
        case 48:
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1ef5;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1eff;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b1f06;
        case 51:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1f10;
        case 52:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b1f1c;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b1f25;
        case 54:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b1f3a;
        case 55:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_2200 = l_2200.f_0;
            goto E_101b1f4d;
        case 56:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b1f52;
        case 57:
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1f54;
        case 58:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2200 = l_2200.f_0;
            loc_21fc = l_21fc;
            goto E_101b1f5f;
        case 59:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1f6f;
        case 60:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1f7c;
        case 61:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1f8b;
        case 62:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1f92;
        case 63:
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1f94;
        case 64:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1f9b;
        case 65:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1fa3;
        case 66:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b1fab;
        case 67:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b1fb5;
        case 68:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b1fc0;
        case 69:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b1fd0;
        case 70:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1fd6;
        case 71:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b1fe5;
        case 72:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            goto E_101b1ff1;
        case 73:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            goto E_101b1ff6;
        case 74:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            goto E_101b1ffe;
        case 75:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            goto E_101b2006;
        case 76:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            goto E_101b2011;
        case 77:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            goto E_101b201c;
        case 78:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            goto E_101b2023;
        case 79:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            goto E_101b2027;
        case 80:
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            goto E_101b202f;
        case 81:
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2036;
        case 82:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_21fc = l_21fc;
            goto E_101b2042;
        case 83:
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2044;
        case 84:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_21fc = l_21fc;
            goto E_101b2050;
        case 85:
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2052;
        case 86:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_21fc = l_21fc;
            goto E_101b205e;
        case 87:
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_101b2060;
        case 88:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            loc_21fc = l_21fc;
            goto E_101b206b;
        case 89:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            goto E_101b206d;
        case 90:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_21fc = l_21fc;
            goto E_101b2085;
        case 91:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101b1d00_1 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_101b208e;
        default:
            break;
    }
E_101b1d0a:;
    l_21e8.f_0 = in_ebx;
    l_21ec.f_0 = in_esi;
    l_21f0.f_0 = in_edi;
    *out_edx = in_edx;
    FsCandidateMenu_init_items((struct o_101b4710_0 *)(&l_21e4), in_df, (*out_eax), &pnx_callee_eax, out_edx);
    t1 = (*out_edx);
    edx = t1;
E_101b1d18:;
    t2 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_21f4.f_0 = t2;
    *out_eax = g_103d3c64;
    *out_ecx = t2;
    *out_edx = edx;
    t3 = g_103d3c64;
    t4 = XI_CALL_AT(-8688, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_101b1d26:;
    l_21f4.f_0 = eax;
    self->f_ef22 = (uint8_t)0u;
    *out_eax = eax;
    *out_edx = edx;
    t7 = XI_CALL_AT(-8688, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
    t8 = (*out_edx);
    edx = t8;
    edi = eax;
    eax = t7;
E_101b1d36:;
    if (eax == 0)
    {
        goto L_101b1fd6;
    }
E_101b1d3e:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t9 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_101b1d45:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b1fd6;
    }
E_101b1d4d:;
    l_21f4.f_0 = in_ebp;
    l_21f8.f_0 = edi;
    t12 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_21fc = t12;
    *out_eax = t12;
    t13 = XI_CALL_AT(-8700, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    eax = t13;
E_101b1d5e:;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t14 = self->f_0;
    t15 = XI_CALL_AT(-8692, (uintptr_t)t14->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)l_21fc, (uintptr_t)l_21f8.f_0);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_101b1d65:;
    t17 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_21f8.f_0 = t17;
    *out_eax = g_103d3c64;
    *out_ecx = t17;
    t18 = g_103d3c64;
    t19 = XI_CALL_AT(-8692, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t17);
    t20 = (*out_ecx);
    ecx = t20;
    ebp = eax;
    eax = t19;
E_101b1d75:;
    if ((uint32_t)(arg1 - 1u) > 7u)
    {
        edi = eax;
        eax = arg1 - 1u;
        goto L_101b1fc0;
    }
    edi = eax;
E_101b1d8a:;
    switch ((uint32_t)(arg1 - 1u))
    {
        case 7:
            goto L_101b1d91;
        case 6:
            goto L_101b1dd1;
        case 0:
            goto L_101b1dea;
        case 1:
            goto L_101b1e3b;
        case 2:
            goto L_101b1e8b;
        case 3:
            goto L_101b1ec0;
        case 4:
            goto L_101b1ef5;
        case 5:
            goto L_101b1f94;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101b1d91:;
E_101b1d91:;
    l_21f8.f_0 = edi;
    t95 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_21fc = t95;
    *out_edx = arg1;
    XI_CALL_AT(-8692, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t95, (uintptr_t)edi);
    t96 = (*out_edx);
    edx = t96;
E_101b1da0:;
    l_21f8.f_0 = 0u;
    l_21fc = 0u;
    if (self->f_f0f8 != 1u)
    {
        eax = self->f_f0f8;
    E_101b1db3:;
        l_2200.f_0 = 0x79u;
        loc_2200 = 0x79u;
    }
    else
    {
        eax = self->f_f0f8;
    E_101b1daf:;
        l_2200.f_0 = 0xfu;
        loc_2200 = 0xfu;
    }
E_101b1db5:;
    l_2204.f_0 = 0u;
    (XI_AT(-8712) FsPs2TextInput__handleKeyboardInputs(0u, (struct o_101b00b0_1 *)self, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (struct o_101b00b0_1 *)(*out_esi), 0u, loc_2200, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t97 = (*out_ecx);
    ecx = t97;
E_101b1dbb:;
    t98 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_21f8.f_0 = t98;
    *out_eax = t98;
    t99 = XI_CALL_AT(-8692, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t98);
    eax = t99;
E_101b1dca:;
    edi = eax;
L_101b1fc0:;
E_101b1fc0:;
    l_21f8.f_0 = edi;
    t100 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_21fc = t100;
    *out_eax = eax;
    *out_edx = t100;
    t101 = XI_CALL_AT(-8692, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t100, (uintptr_t)edi);
    t102 = (*out_edx);
    eax = t101;
    edx = t102;
E_101b1fd0:;
    ebp = l_21f4.f_0;
L_101b2085:;
E_101b2085:;
    t123 = ((XI_AT(-8692) FsCandidateMenu_dtor_items((struct o_101b4780_0 *)(&l_21e4), eax, edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t124 = (uint32_t)(*out_edx);
    eax = t123;
    edx = t124;
E_101b208e:;
    *out_ebx = l_21e8.f_0;
    *out_esi = l_21ec.f_0;
    *out_edi = l_21f0.f_0;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_101b1dd1:;
E_101b1dd1:;
    l_21f8.f_0 = edi;
    t88 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_21fc = t88;
    *out_eax = arg1 - 1u;
    *out_edx = t88;
    t89 = XI_CALL_AT(-8692, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t88, (uintptr_t)edi);
    t90 = (*out_edx);
    eax = t89;
    edx = t90;
E_101b1de1:;
    l_21f8.f_0 = 0u;
    l_21fc = 0u;
    l_2200.f_0 = 0xfu;
    loc_21fc = 0u;
    loc_2200 = 0xfu;
L_101b1ed8:;
E_101b1ed8:;
    l_2204.f_0 = 0u;
    *out_edx = edx;
    (XI_AT(-8712) FsPs2TextInput__handleKeyboardInputs(0u, (struct o_101b00b0_1 *)self, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (struct o_101b00b0_1 *)(*out_esi), 0u, loc_2200, loc_21fc, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t91 = (*out_edx);
    edx = t91;
E_101b1ee0:;
    t92 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_21f8.f_0 = t92;
    *out_eax = g_103d3c64;
    t93 = g_103d3c64;
    t94 = XI_CALL_AT(-8692, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t92);
    eax = t94;
E_101b1eee:;
    edi = eax;
    goto L_101b1fc0;
L_101b1dea:;
E_101b1dea:;
    if (((int32_t)ebp) > 0)
    {
        eax = arg1 - 1u;
        edx = arg1;
    }
    else
    {
    E_101b1dee:;
        l_21f8.f_0 = edi;
        t76 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        l_21fc = t76;
        XI_CALL_AT(-8692, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t76, (uintptr_t)edi);
    E_101b1dfe:;
        l_21f8.f_0 = (uintptr_t)(&l_21e4);
        *out_eax = (uintptr_t)(&l_21e4);
        t77 = XI_CALL_AT(-8692, (uintptr_t)self->f_0->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_21e4));
        eax = t77;
    E_101b1e0a:;
        t78 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        l_21f8.f_0 = t78;
        *out_eax = eax;
        *out_edx = t78;
        t79 = XI_CALL_AT(-8692, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t78);
        t80 = (*out_edx);
        eax = t79;
        edx = t80;
    E_101b1e19:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t81 = (FsCandidateList_getCandidateNum((struct o_1010d190_v6 *)(&l_21e4), &pnx_callee_eax), pnx_callee_eax);
        }
        t82 = (*out_ecx);
        t83 = (*out_edx);
        ecx = t82;
        edx = t83;
        edi = eax;
        eax = t81;
    E_101b1e24:;
        ebp = eax;
    }
E_101b1e26:;
    l_21f8.f_0 = (uint32_t)((uint32_t)ebp - 1u);
    l_21fc = (uint32_t)((uint32_t)ebp - 1u);
    l_2200.f_0 = 0x12u;
    l_2204.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t84 = XI_CALL_AT(-8692, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0x12u, (uintptr_t)((uint32_t)ebp - 1u), (uintptr_t)((uint32_t)ebp - 1u));
    t85 = (*out_ecx);
    t86 = (*out_edx);
    eax = t84;
    ecx = t85;
    edx = t86;
E_101b1e31:;
    *out_eax = eax;
    t87 = (XI_AT(-8696) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    eax = t87;
E_101b1e36:;
    goto L_101b1fc0;
L_101b1e3b:;
E_101b1e3b:;
    l_21f8.f_0 = edi;
    t64 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_21fc = t64;
    XI_CALL_AT(-8692, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t64, (uintptr_t)edi);
    ebp = (uint32_t)ebp + 1u;
E_101b1e4b:;
    l_21f8.f_0 = (uintptr_t)(&l_21e4);
    *out_eax = (uintptr_t)(&l_21e4);
    t65 = XI_CALL_AT(-8692, (uintptr_t)self->f_0->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_21e4));
    eax = t65;
E_101b1e57:;
    t66 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_21f8.f_0 = t66;
    *out_eax = eax;
    *out_edx = t66;
    t67 = XI_CALL_AT(-8692, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t66);
    t68 = (*out_edx);
    eax = t67;
    edx = t68;
E_101b1e66:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t69 = (FsCandidateList_getCandidateNum((struct o_1010d190_v6 *)(&l_21e4), &pnx_callee_eax), pnx_callee_eax);
    }
    t70 = (*out_ecx);
    t71 = (*out_edx);
    ecx = t70;
    edx = t71;
    edi = eax;
    eax = t69;
E_101b1e71:;
    if (((int32_t)eax) <= ((int32_t)ebp))
    {
    E_101b1e75:;
        ebp = 0u;
    }
E_101b1e77:;
    l_21f8.f_0 = ebp;
    l_21fc = ebp;
    l_2200.f_0 = 0x12u;
    l_2204.f_0 = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t72 = XI_CALL_AT(-8692, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0x12u, (uintptr_t)ebp, (uintptr_t)ebp);
    t73 = (*out_ecx);
    t74 = (*out_edx);
    eax = t72;
    ecx = t73;
    edx = t74;
E_101b1e81:;
    *out_eax = eax;
    t75 = (XI_AT(-8696) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    eax = t75;
E_101b1e86:;
    goto L_101b1fc0;
L_101b1e8b:;
E_101b1e8b:;
    l_21f8.f_0 = edi;
    t57 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_21fc = t57;
    *out_eax = g_103d3c64;
    *out_edx = arg1;
    t58 = g_103d3c64;
    t59 = XI_CALL_AT(-8692, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t57, (uintptr_t)edi);
    t60 = (*out_edx);
    eax = t59;
    edx = t60;
E_101b1e9a:;
    l_21f8.f_0 = 0u;
    l_21fc = 1u;
    l_2200.f_0 = 0xcbu;
    l_2204.f_0 = 0u;
    (XI_AT(-8712) FsPs2TextInput__handleKeyboardInputs(0u, (struct o_101b00b0_1 *)self, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (struct o_101b00b0_1 *)(*out_esi), 0u, 0xcbu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t61 = (*out_ecx);
    ecx = t61;
E_101b1eaa:;
    t62 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_21f8.f_0 = t62;
    *out_eax = t62;
    t63 = XI_CALL_AT(-8692, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t62);
    eax = t63;
E_101b1eb9:;
    edi = eax;
    goto L_101b1fc0;
L_101b1ec0:;
E_101b1ec0:;
    l_21f8.f_0 = edi;
    t54 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_21fc = t54;
    *out_eax = arg1 - 1u;
    *out_edx = t54;
    t55 = XI_CALL_AT(-8692, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t54, (uintptr_t)edi);
    t56 = (*out_edx);
    eax = t55;
    edx = t56;
E_101b1ed0:;
    l_21f8.f_0 = 0u;
    l_21fc = 1u;
    l_2200.f_0 = 0xcdu;
    loc_21fc = 1u;
    loc_2200 = 0xcdu;
    goto L_101b1ed8;
L_101b1ef5:;
E_101b1ef5:;
    if (arg3 != 1u)
    {
        goto L_101b1f54;
    }
E_101b1eff:;
    if (((int32_t)((uint32_t)ebp - 7u)) < 0)
    {
    E_101b1f10:;
        l_21f8.f_0 = (uintptr_t)(&l_21e4);
        *out_eax = (uintptr_t)(&l_21e4);
        *out_edx = (uintptr_t)self->f_0;
        t27 = self->f_0;
        t28 = XI_CALL_AT(-8692, (uintptr_t)t27->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_21e4));
        t29 = (*out_edx);
        eax = t28;
        edx = t29;
    E_101b1f1c:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t30 = (FsCandidateList_getCandidateNum((struct o_1010d190_v6 *)(&l_21e4), &pnx_callee_eax), pnx_callee_eax);
        }
        t31 = (*out_edx);
        eax = t30;
        edx = t31;
    E_101b1f25:;
        q32 = (int64_t)cow_muls(0x92492493u, (uint32_t)eax);
        t33 = (uint32_t)(((int32_t)((uint32_t)eax + cow_qhi(q32))) >> 2u);
        ecx = t33 >> 0x1fu;
        edx = t33 + (t33 >> 0x1fu);
    }
    else
    {
        eax = (uint32_t)ebp - 7u;
    E_101b1f06:;
        t25 = xi_divs((uint32_t)eax, 7u);
        t26 = xi_mods((uint32_t)eax, 7u);
        ecx = 7u;
        edx = t26;
    }
E_101b1f3a:;
    t34 = ((uint32_t)edx * 8u) - (uint32_t)edx;
    l_21f8.f_0 = t34;
    l_21fc = t34;
    l_2200.f_0 = 0x12u;
    l_2204.f_0 = edi;
    *out_eax = t34;
    *out_ecx = ecx;
    *out_edx = edx;
    t35 = XI_CALL_AT(-8692, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0x12u, (uintptr_t)t34, (uintptr_t)t34);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    eax = t35;
    ecx = t36;
    edx = t37;
E_101b1f4d:;
    *out_eax = eax;
    t38 = (XI_AT(-8696) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    eax = t38;
E_101b1f52:;
    goto L_101b1fc0;
L_101b1f54:;
E_101b1f54:;
    l_21f8.f_0 = 0u;
    l_21fc = 1u;
    l_2200.f_0 = 0x15u;
    l_2204.f_0 = edi;
    *out_ecx = ecx;
    XI_CALL_AT(-8692, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)edi, (uintptr_t)0x15u, (uintptr_t)1u, (uintptr_t)0u);
    t39 = (*out_ecx);
    ecx = t39;
E_101b1f5f:;
    l_21f8.f_0 = edi;
    t40 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_21fc = t40;
    *out_eax = t40;
    *out_edx = g_103d3c64;
    t41 = g_103d3c64;
    t42 = XI_CALL_AT(-8692, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t40, (uintptr_t)edi);
    t43 = (*out_edx);
    eax = t42;
    edx = t43;
E_101b1f6f:;
    l_21f8.f_0 = 0x800u;
    l_21fc = 0u;
    t44 = ((XI_AT(-8704) FsPs2TextInput_FsPs2TextInput_process_key_input(0u, (uintptr_t)self, in_cf, in_df, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0x800u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    eax = t44;
E_101b1f7c:;
    t45 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_21f8.f_0 = t45;
    *out_eax = eax;
    *out_ecx = g_103d3c64;
    *out_edx = t45;
    t46 = g_103d3c64;
    t47 = XI_CALL_AT(-8692, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t45);
    t48 = (*out_ecx);
    t49 = (*out_edx);
    eax = t47;
    ecx = t48;
    edx = t49;
E_101b1f8b:;
    *out_eax = eax;
    *out_edx = edx;
    t50 = (XI_AT(-8696) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t51 = (*out_edx);
    edx = t51;
    edi = eax;
    eax = t50;
E_101b1f92:;
L_101b1f9b:;
E_101b1f9b:;
    if (self->f_f100 != 0u)
    {
    E_101b1fa3:;
        if (self->f_f0f4 != 0u)
        {
        E_101b1fb5:;
            *out_eax = eax;
            {
                pnx_callee_esi = (*out_esi);
                t53 = (uint32_t)(XI_AT(-8696) FsCSKLogic_resetMode((struct o_101911a0_0 *)g_1066269c, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
            }
            eax = t53;
        }
        else
        {
        E_101b1fab:;
            t52 = g_10662dac;
            ((struct o_101b1d00_v891 *)t52)->f_14 = 0u;
            eax = t52;
        }
    }
    goto L_101b1fc0;
L_101b1f94:;
E_101b1f94:;
    *out_eax = arg1 - 1u;
    *out_edx = (uintptr_t)self->f_0;
    t22 = self->f_0;
    t23 = XI_CALL_AT(-8692, (uintptr_t)t22->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
    goto L_101b1f9b;
L_101b1fd6:;
E_101b1fd6:;
    l_21f4.f_0 = edi;
    t103 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    l_21f8.f_0 = t103;
    *out_eax = g_103d3c64;
    *out_edx = edx;
    t104 = g_103d3c64;
    t105 = XI_CALL_AT(-8688, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t103, (uintptr_t)edi);
    t106 = (*out_edx);
    eax = t105;
    edx = t106;
E_101b1fe5:;
    if (arg1 == 5u)
    {
        goto L_101b1ff6;
    }
E_101b1ff1:;
    if (arg1 != 6u)
    {
        goto L_101b201c;
    }
L_101b1ff6:;
E_101b1ff6:;
    if (self->f_f100 != 0u)
    {
    E_101b1ffe:;
        if (self->f_f0f4 != 0u)
        {
        E_101b2011:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_esi = (*out_esi);
                t108 = (uint32_t)(XI_AT(-8692) FsCSKLogic_resetMode((struct o_101911a0_0 *)g_1066269c, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
            }
            t109 = (*out_edx);
            eax = t108;
            edx = t109;
        }
        else
        {
        E_101b2006:;
            t107 = g_10662dac;
            ((struct o_101b1d00_v891 *)t107)->f_14 = 0u;
            edx = t107;
        }
    }
L_101b201c:;
E_101b201c:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t110 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t111 = (*out_edx);
    eax = t110;
    edx = t111;
E_101b2023:;
    if (((uint8_t)eax) == 0u)
    {
        ebp = in_ebp;
        goto L_101b2085;
    }
E_101b2027:;
    if ((uint32_t)(arg1 - 1u) > 5u)
    {
        goto L_101b206d;
    }
E_101b202f:;
    switch ((uint32_t)(arg1 - 1u))
    {
        case 4:
            goto L_101b2036;
        case 5:
            goto L_101b2044;
        case 0:
            goto L_101b2052;
        case 1:
            goto L_101b2060;
        case 2:
            ;
        case 3:
            goto L_101b206d;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101b2036:;
E_101b2036:;
    l_21f4.f_0 = 0u;
    l_21f8.f_0 = 1u;
    l_21fc = 0xdu;
    *out_eax = arg1 - 1u;
    *out_edx = edx;
    t119 = (XI_AT(-8704) FsTextInput_onKeyDown(0u, (uintptr_t)self, 0xdu, 1u, 0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t120 = (*out_edx);
    eax = t119;
    edx = t120;
E_101b2042:;
    ebp = in_ebp;
    goto L_101b2085;
L_101b2044:;
E_101b2044:;
    l_21f4.f_0 = 0u;
    l_21f8.f_0 = 1u;
    l_21fc = 0x1bu;
    *out_eax = arg1 - 1u;
    *out_edx = edx;
    t117 = (XI_AT(-8704) FsTextInput_onKeyDown(0u, (uintptr_t)self, 0x1bu, 1u, 0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t118 = (*out_edx);
    eax = t117;
    edx = t118;
E_101b2050:;
    ebp = in_ebp;
    goto L_101b2085;
L_101b2052:;
E_101b2052:;
    l_21f4.f_0 = 0u;
    l_21f8.f_0 = 1u;
    l_21fc = 9u;
    *out_eax = arg1 - 1u;
    *out_edx = edx;
    t115 = (XI_AT(-8704) FsTextInput_onKeyDown(0u, (uintptr_t)self, 9u, 1u, 0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t116 = (*out_edx);
    eax = t115;
    edx = t116;
E_101b205e:;
    ebp = in_ebp;
    goto L_101b2085;
L_101b2060:;
E_101b2060:;
    l_21f4.f_0 = 0u;
    l_21f8.f_0 = 0u;
    l_21fc = 9u;
    *out_eax = arg1 - 1u;
    *out_edx = edx;
    t113 = (XI_AT(-8704) FsTextInput_onKeyDown(0u, (uintptr_t)self, 9u, 0u, 0u, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t114 = (*out_edx);
    eax = t113;
    edx = t114;
E_101b206b:;
    ebp = in_ebp;
    goto L_101b2085;
L_101b206d:;
E_101b206d:;
    l_21f4.f_0 = arg3;
    l_21f8.f_0 = arg2;
    l_21fc = arg1;
    *out_eax = arg3;
    *out_edx = edx;
    t121 = (XI_AT(-8704) FsTextInput_FsTextInput_onCandidateListEvent((struct o_101b53c0_0 *)self, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, arg1, arg2, arg3));
    t122 = (*out_edx);
    eax = t121;
    edx = t122;
    ebp = in_ebp;
    goto L_101b2085;
    return 0u;
}

#undef l_21e4
#undef l_21e8
#undef l_21ec
#undef l_21f0
#undef l_21f4
#undef l_21f8
#undef l_21fc
#undef l_2200
#undef l_2204

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPs2TextInput_onCandidateListEvent(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) ((uint32_t)(uintptr_t)(XI_SP(a21) FsPs2TextInput_onCandidateListEvent(((a0) == 0x101b1d0au ? 1u : (a0) == 0x101b1d18u ? 2u : (a0) == 0x101b1d26u ? 3u : (a0) == 0x101b1d36u ? 4u : (a0) == 0x101b1d3eu ? 5u : (a0) == 0x101b1d45u ? 6u : (a0) == 0x101b1d4du ? 7u : (a0) == 0x101b1d5eu ? 8u : (a0) == 0x101b1d65u ? 9u : (a0) == 0x101b1d75u ? 10u : (a0) == 0x101b1d8au ? 11u : (a0) == 0x101b1d91u ? 12u : (a0) == 0x101b1da0u ? 13u : (a0) == 0x101b1dafu ? 14u : (a0) == 0x101b1db3u ? 15u : (a0) == 0x101b1db5u ? 16u : (a0) == 0x101b1dbbu ? 17u : (a0) == 0x101b1dcau ? 18u : (a0) == 0x101b1dd1u ? 19u : (a0) == 0x101b1de1u ? 20u : (a0) == 0x101b1deau ? 21u : (a0) == 0x101b1deeu ? 22u : (a0) == 0x101b1dfeu ? 23u : (a0) == 0x101b1e0au ? 24u : (a0) == 0x101b1e19u ? 25u : (a0) == 0x101b1e24u ? 26u : (a0) == 0x101b1e26u ? 27u : (a0) == 0x101b1e31u ? 28u : (a0) == 0x101b1e36u ? 29u : (a0) == 0x101b1e3bu ? 30u : (a0) == 0x101b1e4bu ? 31u : (a0) == 0x101b1e57u ? 32u : (a0) == 0x101b1e66u ? 33u : (a0) == 0x101b1e71u ? 34u : (a0) == 0x101b1e75u ? 35u : (a0) == 0x101b1e77u ? 36u : (a0) == 0x101b1e81u ? 37u : (a0) == 0x101b1e86u ? 38u : (a0) == 0x101b1e8bu ? 39u : (a0) == 0x101b1e9au ? 40u : (a0) == 0x101b1eaau ? 41u : (a0) == 0x101b1eb9u ? 42u : (a0) == 0x101b1ec0u ? 43u : (a0) == 0x101b1ed0u ? 44u : (a0) == 0x101b1ed8u ? 45u : (a0) == 0x101b1ee0u ? 46u : (a0) == 0x101b1eeeu ? 47u : (a0) == 0x101b1ef5u ? 48u : (a0) == 0x101b1effu ? 49u : (a0) == 0x101b1f06u ? 50u : (a0) == 0x101b1f10u ? 51u : (a0) == 0x101b1f1cu ? 52u : (a0) == 0x101b1f25u ? 53u : (a0) == 0x101b1f3au ? 54u : (a0) == 0x101b1f4du ? 55u : (a0) == 0x101b1f52u ? 56u : (a0) == 0x101b1f54u ? 57u : (a0) == 0x101b1f5fu ? 58u : (a0) == 0x101b1f6fu ? 59u : (a0) == 0x101b1f7cu ? 60u : (a0) == 0x101b1f8bu ? 61u : (a0) == 0x101b1f92u ? 62u : (a0) == 0x101b1f94u ? 63u : (a0) == 0x101b1f9bu ? 64u : (a0) == 0x101b1fa3u ? 65u : (a0) == 0x101b1fabu ? 66u : (a0) == 0x101b1fb5u ? 67u : (a0) == 0x101b1fc0u ? 68u : (a0) == 0x101b1fd0u ? 69u : (a0) == 0x101b1fd6u ? 70u : (a0) == 0x101b1fe5u ? 71u : (a0) == 0x101b1ff1u ? 72u : (a0) == 0x101b1ff6u ? 73u : (a0) == 0x101b1ffeu ? 74u : (a0) == 0x101b2006u ? 75u : (a0) == 0x101b2011u ? 76u : (a0) == 0x101b201cu ? 77u : (a0) == 0x101b2023u ? 78u : (a0) == 0x101b2027u ? 79u : (a0) == 0x101b202fu ? 80u : (a0) == 0x101b2036u ? 81u : (a0) == 0x101b2042u ? 82u : (a0) == 0x101b2044u ? 83u : (a0) == 0x101b2050u ? 84u : (a0) == 0x101b2052u ? 85u : (a0) == 0x101b205eu ? 86u : (a0) == 0x101b2060u ? 87u : (a0) == 0x101b206bu ? 88u : (a0) == 0x101b206du ? 89u : (a0) == 0x101b2085u ? 90u : (a0) == 0x101b208eu ? 91u : 0u), (struct o_101b1d00_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (a16), (uintptr_t)(uintptr_t)(a17), (a18), (uintptr_t)(uintptr_t)(a19), (struct o_101b1d00_1 *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28))))
