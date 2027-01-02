/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025aac0 */
#define XI_TYPED
#include "DmsgText_ComposeTextB_1025aac0.h"
#include "DmsgText_BuildNodeString_1025a950.h"
#include "DmsgText_FindNextTyped9_1025a8b0.h"
#include "DmsgText_GetEntryById_1025a710.h"
#include "DmsgText_GetFormAlt_1025a630.h"
#include "DmsgText_GetFormById_1025a5c0.h"
#include "DmsgText_GetPrefixByFlags2_1025a780.h"
#include "DmsgText_GetPrefixByFlags_1025a750.h"
#include "DmsgText_GetSuffixByFlag_1025a6e0.h"
#include "DmsgText_GetText14_10258af0.h"
#include "DmsgText_HasNoHead_1025aab0.h"
#include "DmsgText_IsTypeTwoZero_1025a5a0.h"
#include "TextInputFiles_AppendBuf_1018d450.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiString_Assign_cstr_1018d430.h"
#include "XiString_XiString_clear_1018d3d0.h"
#include "XiString_c_str_1018d470.h"

uint32_t DmsgText_ComposeTextB(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_1c;
    uintptr_t loc_4;
    uintptr_t loc_8;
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
    uintptr_t t108;
    uintptr_t t109;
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
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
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
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint8_t *t53;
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
    uint32_t t70;
    uint32_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    struct o_1025aac0_v630 *t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uint32_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    struct o_1006a630_v305 *t97;
    uintptr_t t98;
    uint8_t *t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_1025aad5;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_1025aae3;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025aafe;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ab0b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ab12;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ab23;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ab33;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ab5e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ab63;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ab73;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ab7e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ab89;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ab92;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025abc3;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025abce;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ac02;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ac19;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ac21;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ac2e;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ac3a;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ac41;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ac4b;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ac4c;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ac61;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ac66;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ac72;
        case 27:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ac7c;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ac81;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ac92;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ac9d;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025aca4;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025acae;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025acba;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025acca;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025acd0;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025acd5;
        case 37:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ace1;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025acf2;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025acf6;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ad02;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ad25;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ad2d;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ad4a;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ad54;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ad5c;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ad62;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ad6d;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ad73;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ad96;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025adb3;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025addf;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ade6;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025adeb;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025adf2;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025adff;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ae0e;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ae1b;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ae20;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ae27;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ae37;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ae40;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ae45;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ae54;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ae64;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025ae71;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_1025ae80;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (DmsgText_HasNoHead((uint32_t *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_1025ae80;
    }
    eax = t1;
    edx = t2;
E_1025aad5:;
    if (arg_0x4 == 0)
    {
        goto L_1025ae80;
    }
    ebx = arg_0x4;
E_1025aae3:;
    arg_0x4 = 0u;
    *out_edx = edx;
    XiString_XiString_clear((struct o_1018d3d0_0 *)ebx, (*out_eax), (*out_edx), out_ecx, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((struct o_10025330_0 *)self)->f_4 == 0)
    {
        edx = t4;
        goto L_1025ae71;
    }
    ecx = t3;
    edx = t4;
    esi = ((struct o_10025330_0 *)self)->f_4;
    loc_4 = 0u;
    loc_8 = l_8.f_0;
L_1025aafe:;
E_1025aafe:;
    if ((((struct o_100030c0_v5 *)esi)->f_8 - 1u) > 8u)
    {
        goto L_1025ae64;
    }
    eax = ((struct o_100030c0_v5 *)esi)->f_8 - 1u;
E_1025ab0b:;
    switch ((uint32_t)eax)
    {
        case 7:
            goto L_1025ab12;
        case 8:
            goto L_1025ab23;
        case 2:
            goto L_1025ab33;
        case 0:
            goto L_1025ab63;
        case 4:
            goto L_1025ab73;
        case 5:
            goto L_1025abc3;
        case 3:
            goto L_1025ac02;
        case 1:
            goto L_1025ac92;
        case 6:
            goto L_1025addf;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1025ab12:;
E_1025ab12:;
    *out_edx = edx;
    {
        *out_ecx = (uintptr_t)((struct o_10154bf0_1 *)ebx);
        ((XI_AT(-32) TextInputFiles_Append((uintptr_t)(&g_1034f2b8), 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t108 = (*out_ecx);
    t109 = (*out_edx);
    ecx = t108;
    edx = t109;
L_1025ae64:;
E_1025ae64:;
    if (((struct o_1000d400_0 *)esi)->f_4 != 0u)
    {
        esi = ((struct o_1000d400_0 *)esi)->f_4;
        goto L_1025aafe;
    }
L_1025ae71:;
E_1025ae71:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 1u;
L_1025ab23:;
E_1025ab23:;
    *out_edx = edx;
    ((XI_AT(-32) TextInputFiles_AppendBuf(((struct o_10154bf0_1 *)ebx), (uint32_t)esi + 0xcu, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t106 = (*out_ecx);
    t107 = (*out_edx);
    ecx = t106;
    edx = t107;
    goto L_1025ae64;
L_1025ab33:;
E_1025ab33:;
    *out_eax = (uintptr_t)((struct o_1025a950_11 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_1025a950_11 *)(*out_eax));
        t89 = (XI_AT(-32) DmsgText_BuildNodeString(0u, self, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (struct o_1025a950_6 *)(*out_ebp), (*out_edi), (void *)(*out_esi), (uintptr_t)((struct o_1025aac0_v502 *)esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t90 = (*out_edx);
    t91 = ((struct o_1025aac0_v502 *)esi)->f_c;
    *out_edx = t90;
    {
        pnx_callee_eax = (uintptr_t)((struct o_1025a950_11 *)(*out_eax));
        t92 = (DmsgText_GetSuffixByFlag(t91, t89, &pnx_callee_eax), pnx_callee_eax);
    }
    t93 = (*out_edx);
    *out_edx = t93;
    {
        *out_ecx = (uintptr_t)((struct o_10154bf0_1 *)ebx);
        t94 = ((XI_AT(-32) TextInputFiles_Append(t92, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t95 = (*out_ecx);
    t96 = (*out_edx);
    if (t89 == 0)
    {
        ecx = t95;
        edx = t96;
        loc_4 = t89;
        goto L_1025ae64;
    }
    eax = t94;
    edx = t96;
    loc_4 = t89;
E_1025ab5e:;
L_1025ae27:;
E_1025ae27:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t97 = (DmsgText_FindNextTyped9(((struct o_1025a8b0_0 *)esi), &pnx_callee_eax), ((struct o_1006a630_v305 *)pnx_callee_eax));
    }
    t98 = (*out_edx);
    if (t97->f_8 != 8u)
    {
        eax = (uintptr_t)t97;
        ecx = t97->f_8;
        edx = t98;
    E_1025ae40:;
        if (ecx == 1u)
        {
        E_1025ae45:;
            *out_eax = (uintptr_t)((struct o_102586f0_2 *)eax);
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t99 = (XiString_c_str((struct o_1018d470_0 *)(&((struct o_102586f0_2 *)eax)->a_c[0]), &pnx_callee_eax), ((uint8_t *)pnx_callee_eax));
            }
            t100 = (*out_ecx);
            t101 = (*out_edx);
            if ((*t99) != 0x20u)
            {
                ecx = t100;
                edx = t101;
            }
            else
            {
                edx = t101;
                edi = (uintptr_t)(&((struct o_102586f0_2 *)eax)->a_c[0]);
                eax = (uintptr_t)t99;
            E_1025ae54:;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t102 = (XiString_c_str((struct o_1018d470_0 *)edi, &pnx_callee_eax), pnx_callee_eax);
                }
                t103 = (*out_edx);
                *out_edx = t103;
                {
                    pnx_callee_eax = (*out_eax);
                    *out_ecx = edi;
                    ((XI_AT(-32) XiString_Assign_cstr((uint32_t)t102 + 1u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                t104 = (*out_ecx);
                t105 = (*out_edx);
                ecx = t104;
                edx = t105;
            }
        }
    }
    else
    {
        eax = (uintptr_t)t97;
        ecx = t97->f_8;
        edx = t98;
    E_1025ae37:;
        ((struct o_100030c0_v5 *)eax)->f_8 = 0u;
    }
    goto L_1025ae64;
L_1025ab63:;
E_1025ab63:;
    *out_edx = (uint32_t)esi + 0xcu;
    ((XI_AT(-32) TextInputFiles_AppendBuf(((struct o_10154bf0_1 *)ebx), (uint32_t)esi + 0xcu, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t87 = (*out_ecx);
    t88 = (*out_edx);
    ecx = t87;
    edx = t88;
    goto L_1025ae64;
L_1025ab73:;
E_1025ab73:;
    if (((struct o_100057d0_v234 *)esi)->f_c != 0u)
    {
        eax = ((struct o_100057d0_v234 *)esi)->f_c;
    E_1025ab7e:;
        if (((struct o_1002a3b0_v650 *)eax)->f_c != 0)
        {
            eax = ((struct o_1002a3b0_v650 *)eax)->f_c;
        E_1025ab89:;
            if (eax != 1u)
            {
            E_1025ab92:;
                *out_eax = (uintptr_t)((struct o_1025a950_11 *)eax);
                *out_edx = edx;
                t77 = ((struct o_1025aac0_v613 *)esi)->f_c;
                {
                    pnx_callee_eax = (uintptr_t)((struct o_1025a950_11 *)(*out_eax));
                    t78 = (XI_AT(-32) DmsgText_BuildNodeString(0u, self, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (struct o_1025a950_6 *)(*out_ebp), (*out_edi), (void *)(*out_esi), (uintptr_t)((struct o_1025aac0_v613 *)esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t79 = (*out_edx);
                t80 = t77->f_10;
                t81 = t77->f_c == 4u;
                *out_eax = t77->f_c;
                *out_edx = t79;
                t82 = t77->f_c;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    t83 = (DmsgText_GetPrefixByFlags(t81, t80, t78, &pnx_callee_eax), pnx_callee_eax);
                }
                t84 = (*out_edx);
                *out_edx = t84;
                {
                    *out_ecx = (uintptr_t)((struct o_10154bf0_1 *)ebx);
                    ((XI_AT(-32) TextInputFiles_Append(t83, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                t85 = (*out_ecx);
                t86 = (*out_edx);
                ecx = t85;
                edx = t86;
            }
        }
    }
    goto L_1025ae64;
L_1025abc3:;
E_1025abc3:;
    if (((struct o_100057d0_v234 *)esi)->f_c != 0u)
    {
        eax = ((struct o_100057d0_v234 *)esi)->f_c;
    E_1025abce:;
        *out_eax = (uintptr_t)((struct o_1025aac0_v659 *)eax);
        {
            pnx_callee_eax = (uintptr_t)((struct o_1025aac0_v659 *)(*out_eax));
            t68 = (XI_AT(-32) DmsgText_BuildNodeString(0u, self, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (struct o_1025a950_6 *)(*out_ebp), (*out_edi), (void *)(*out_esi), (uintptr_t)((struct o_1025aac0_v668 *)esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t69 = ((struct o_1025aac0_v659 *)eax)->f_10;
        t70 = ((struct o_1025aac0_v659 *)eax)->f_c == 4u;
        t71 = ((struct o_1025aac0_v668 *)esi)->f_10;
        *out_eax = t70;
        *out_edx = ((struct o_1025aac0_v659 *)eax)->f_c;
        t72 = ((struct o_1025aac0_v659 *)eax)->f_c;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t73 = (DmsgText_GetPrefixByFlags2(t71, t70, t69, t68, &pnx_callee_eax), pnx_callee_eax);
        }
        t74 = (*out_edx);
        *out_edx = t74;
        {
            *out_ecx = (uintptr_t)((struct o_10154bf0_1 *)ebx);
            ((XI_AT(-32) TextInputFiles_Append(t73, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t75 = (*out_ecx);
        t76 = (*out_edx);
        ecx = t75;
        edx = t76;
    }
    goto L_1025ae64;
L_1025ac02:;
E_1025ac02:;
    t49 = ((struct o_1025aac0_v704 *)esi)->f_c;
    arg_0x4 = 0u;
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = t49;
    {
        pnx_callee_eax = (*out_eax);
        t50 = (DmsgText_FindNextTyped9((struct o_1025a8b0_0 *)((struct o_1025aac0_v704 *)esi), &pnx_callee_eax), pnx_callee_eax);
    }
    t51 = (*out_ecx);
    t52 = (*out_edx);
    if (t50 == 0)
    {
        ecx = t51;
        edx = t52;
        loc_8 = t49;
        goto L_1025ac3a;
    }
    eax = t50;
    edx = t52;
    loc_8 = t49;
E_1025ac19:;
    if (((struct o_10021680_v65 *)eax)->f_8 != 1u)
    {
        ecx = ((struct o_10021680_v65 *)eax)->f_8;
        goto L_1025ac61;
    }
E_1025ac21:;
    *out_eax = (uintptr_t)((struct o_102586f0_2 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t53 = (XiString_c_str((struct o_1018d470_0 *)(&((struct o_102586f0_2 *)eax)->a_c[0]), &pnx_callee_eax), ((uint8_t *)pnx_callee_eax));
    }
    t54 = (*out_ecx);
    t55 = (*out_edx);
    if ((*t53) != 0x20u)
    {
        ecx = t54;
        edx = t55;
        goto L_1025ac3a;
    }
    eax = (uintptr_t)t53;
    edx = t55;
L_1025ac2e:;
E_1025ac2e:;
    *out_eax = (uintptr_t)((struct o_1025a950_11 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_1025a950_11 *)(*out_eax));
        t59 = (XI_AT(-32) DmsgText_BuildNodeString(0u, self, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (struct o_1025a950_6 *)(*out_ebp), (*out_edi), (void *)(*out_esi), (uintptr_t)((struct o_1025a8b0_0 *)esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t60 = (*out_ecx);
    t61 = (*out_edx);
    ecx = t60;
    edx = t61;
    loc_4 = t59;
L_1025ac3a:;
E_1025ac3a:;
    if (((struct o_1002a3b0_v650 *)esi)->f_c != 0)
    {
        eax = ((struct o_1002a3b0_v650 *)esi)->f_c;
        goto L_1025ac4b;
    }
    eax = ((struct o_1002a3b0_v650 *)esi)->f_c;
E_1025ac41:;
    if (loc_4 != 0)
    {
        goto L_1025ae1b;
    }
L_1025ac4b:;
E_1025ac4b:;
    loc_1c = eax;
L_1025ac4c:;
E_1025ac4c:;
    *out_eax = eax;
    *out_edx = edx;
    t64 = DmsgText_GetEntryById(loc_1c, (*out_edx), &pnx_callee_eax, out_edx);
    t65 = (*out_edx);
    *out_edx = t65;
    {
        *out_ecx = (uintptr_t)((struct o_10154bf0_1 *)ebx);
        ((XI_AT(-32) TextInputFiles_Append(t64, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t66 = (*out_ecx);
    t67 = (*out_edx);
    ecx = t66;
    edx = t67;
    goto L_1025ae64;
L_1025ac61:;
E_1025ac61:;
    if (ecx != 8u)
    {
        goto L_1025ac3a;
    }
E_1025ac66:;
    *out_eax = (uintptr_t)((struct o_1025a8b0_0 *)eax);
    *out_ecx = self;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t56 = (DmsgText_FindNextTyped9(((struct o_1025a8b0_0 *)eax), &pnx_callee_eax), pnx_callee_eax);
    }
    t57 = (*out_ecx);
    t58 = (*out_edx);
    if (t56 == 0)
    {
        ecx = t57;
        edx = t58;
        goto L_1025ac3a;
    }
    eax = t56;
    edx = t58;
E_1025ac72:;
    if (((struct o_10004a80_1 *)eax)->f_8 != 2u)
    {
        goto L_1025ac2e;
    }
E_1025ac7c:;
    if (((struct o_1000aea0_v353 *)eax)->f_c != 2u)
    {
        ecx = 2u;
        goto L_1025ac3a;
    }
E_1025ac81:;
    arg_0x4 = 1u;
    loc_8 = edx;
    goto L_1025ae27;
L_1025ac92:;
E_1025ac92:;
    if (((struct o_100083d0_v160 *)esi)->f_10 == 0u)
    {
        goto L_1025ae64;
    }
    eax = ((struct o_100083d0_v160 *)esi)->f_10;
E_1025ac9d:;
    if (((struct o_1002a3b0_v650 *)eax)->f_c != 0)
    {
        eax = ((struct o_1002a3b0_v650 *)eax)->f_c;
        goto L_1025acd0;
    }
    eax = ((struct o_1002a3b0_v650 *)eax)->f_c;
E_1025aca4:;
    if (arg_0x4 == 0)
    {
        goto L_1025ae27;
    }
E_1025acae:;
    arg_0x4 = 0u;
    if (loc_8 != 0)
    {
        edi = loc_8;
        goto L_1025acca;
    }
    edi = loc_8;
E_1025acba:;
    *out_eax = (uintptr_t)((struct o_1025a950_11 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_1025a950_11 *)(*out_eax));
        t14 = (XI_AT(-32) DmsgText_BuildNodeString(0u, self, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (struct o_1025a950_6 *)(*out_ebp), (*out_edi), (void *)(*out_esi), (uintptr_t)((struct o_1025a8b0_0 *)esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (t14 != 0)
    {
        eax = t14;
        edx = t16;
        goto L_1025ae1b;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
L_1025acca:;
E_1025acca:;
    loc_1c = edi;
    goto L_1025ac4c;
L_1025acd0:;
E_1025acd0:;
    if (eax != 2u)
    {
        goto L_1025acf2;
    }
E_1025acd5:;
    if (((struct o_1000aea0_v353 *)esi)->f_c != 1u)
    {
        eax = 1u;
        goto L_1025acf2;
    }
E_1025ace1:;
    arg_0x4 = 1u;
    ((struct o_100057d0_v234 *)esi)->f_c = 2u;
    eax = 1u;
    edi = 0u;
    loc_8 = 0u;
L_1025acf6:;
E_1025acf6:;
    *out_eax = (uintptr_t)((struct o_1025a950_11 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_1025a950_11 *)(*out_eax));
        t17 = (XI_AT(-32) DmsgText_BuildNodeString(0u, self, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (struct o_1025a950_6 *)(*out_ebp), (*out_edi), (void *)(*out_esi), (uintptr_t)((struct o_1025a8b0_0 *)esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (t17 == 0)
    {
        ecx = t18;
        edx = t19;
        goto L_1025ad54;
    }
E_1025ad02:;
    t20 = ((struct o_1025aac0_v861 *)esi)->f_10->f_10;
    t21 = ((struct o_1025aac0_v861 *)esi)->f_10->f_c == 4u;
    t22 = ((struct o_1025aac0_v861 *)esi)->f_c;
    *out_eax = (uintptr_t)((struct o_1025aac0_v861 *)esi)->f_10;
    *out_ecx = t21;
    *out_edx = t22;
    t23 = (uintptr_t)((struct o_1025aac0_v861 *)esi)->f_10;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (DmsgText_IsTypeTwoZero(t22, t21, &pnx_callee_eax), pnx_callee_eax);
    }
    t25 = (uint32_t)(*out_ecx);
    t26 = (*out_edx);
    if (t24 == 0)
    {
        ecx = t25;
        edx = t26;
        goto L_1025ad54;
    }
    ecx = t25;
    edx = t26;
E_1025ad25:;
    if (arg_0x4 == 0)
    {
        eax = arg_0x4;
    }
    else
    {
        eax = arg_0x4;
    E_1025ad2d:;
        *out_eax = eax;
        *out_edx = edx;
        t27 = DmsgText_GetEntryById(edi, (*out_edx), &pnx_callee_eax, out_edx);
        t28 = (*out_edx);
        *out_edx = t28;
        {
            *out_ecx = (uintptr_t)((struct o_10154bf0_1 *)ebx);
            t29 = ((XI_AT(-32) TextInputFiles_Append(t27, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t30 = (*out_edx);
        *out_edx = t30;
        {
            *out_ecx = (uintptr_t)((struct o_10154bf0_1 *)ebx);
            t31 = ((XI_AT(-32) TextInputFiles_Append((uintptr_t)(&g_1034f2b8), 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t32 = (*out_edx);
        eax = t31;
        edx = t32;
    }
E_1025ad4a:;
    loc_1c = (uintptr_t)(&g_1038a364);
L_1025ae20:;
E_1025ae20:;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = (uintptr_t)((struct o_10154bf0_1 *)ebx);
        t62 = ((XI_AT(-32) TextInputFiles_Append(loc_1c, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t63 = (*out_edx);
    eax = t62;
    edx = t63;
    goto L_1025ae27;
L_1025acf2:;
E_1025acf2:;
    edi = loc_8;
    goto L_1025acf6;
L_1025ad54:;
E_1025ad54:;
    if (arg_0x4 == 0)
    {
        goto L_1025adb3;
    }
    eax = arg_0x4;
E_1025ad5c:;
    if (((struct o_1000aea0_v353 *)esi)->f_c != 2u)
    {
        goto L_1025ad96;
    }
E_1025ad62:;
    if (((struct o_1025aac0_v933 *)esi)->f_10->f_c == 4u)
    {
        eax = (uintptr_t)((struct o_1025aac0_v933 *)esi)->f_10;
        ecx = ((struct o_1025aac0_v933 *)esi)->f_10->f_c;
        goto L_1025ad73;
    }
    eax = (uintptr_t)((struct o_1025aac0_v933 *)esi)->f_10;
    ecx = ((struct o_1025aac0_v933 *)esi)->f_10->f_c;
E_1025ad6d:;
    if (((struct o_10064230_v99 *)eax)->f_10 == 1u)
    {
        goto L_1025ad96;
    }
L_1025ad73:;
E_1025ad73:;
    t33 = ((struct o_10062900_v318 *)eax)->f_10;
    *out_eax = ecx == 4u;
    *out_edx = t33;
    t34 = DmsgText_GetFormAlt(edi, ecx == 4u, t33, (*out_edx), &pnx_callee_eax, out_edx);
    t35 = (*out_edx);
    *out_edx = t35;
    {
        *out_ecx = (uintptr_t)((struct o_10154bf0_1 *)ebx);
        ((XI_AT(-32) TextInputFiles_Append(t34, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t36 = (*out_ecx);
    t37 = (*out_edx);
    ecx = t36;
    edx = t37;
    goto L_1025ae64;
L_1025ad96:;
E_1025ad96:;
    *out_eax = eax;
    *out_edx = edx;
    t38 = DmsgText_GetEntryById(edi, (*out_edx), &pnx_callee_eax, out_edx);
    t39 = (*out_edx);
    *out_edx = t39;
    {
        *out_ecx = (uintptr_t)((struct o_10154bf0_1 *)ebx);
        t40 = ((XI_AT(-32) TextInputFiles_Append(t38, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t41 = (*out_edx);
    {
        *out_ecx = (uintptr_t)((struct o_10154bf0_1 *)ebx);
        ((XI_AT(-32) TextInputFiles_Append((uintptr_t)(&g_1034f2b8), 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
L_1025adb3:;
E_1025adb3:;
    t42 = ((struct o_1025aac0_v992 *)esi)->f_10->f_10;
    t43 = ((struct o_1025aac0_v992 *)esi)->f_10->f_c == 4u;
    t44 = ((struct o_1025aac0_v992 *)esi)->f_c;
    *out_eax = t44;
    *out_edx = t43;
    t45 = DmsgText_GetFormById(t44, t43, t42, (*out_edx), &pnx_callee_eax, out_edx);
    t46 = (*out_edx);
    *out_edx = t46;
    {
        *out_ecx = (uintptr_t)((struct o_10154bf0_1 *)ebx);
        ((XI_AT(-32) TextInputFiles_Append(t45, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t47 = (*out_ecx);
    t48 = (*out_edx);
    ecx = t47;
    edx = t48;
    goto L_1025ae64;
L_1025addf:;
E_1025addf:;
    if (((struct o_1002a3b0_v650 *)esi)->f_c == 0)
    {
        eax = ((struct o_1002a3b0_v650 *)esi)->f_c;
        goto L_1025ae0e;
    }
    eax = ((struct o_1002a3b0_v650 *)esi)->f_c;
E_1025ade6:;
    if (eax == 1u)
    {
        goto L_1025ae0e;
    }
E_1025adeb:;
    if (((struct o_10005a40_v6049 *)esi)->f_24 != 0u)
    {
        ecx = ((struct o_10005a40_v6049 *)esi)->f_24;
    E_1025adff:;
        *out_eax = eax;
        *out_edx = edx;
        {
            *out_ecx = ecx;
            t8 = DmsgText_GetText14((*out_eax), out_ecx, out_edx);
        }
        t9 = (*out_edx);
        *out_edx = t9;
        {
            *out_ecx = (uintptr_t)((struct o_10154bf0_1 *)ebx);
            ((XI_AT(-32) TextInputFiles_Append(t8, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t10 = (*out_ecx);
        t11 = (*out_edx);
        ecx = t10;
        edx = t11;
    }
    else
    {
    E_1025adf2:;
        *out_edx = edx;
        ((XI_AT(-32) TextInputFiles_AppendBuf(((struct o_10154bf0_1 *)ebx), (uint32_t)esi + 0x18u, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        ecx = t6;
        edx = t7;
    }
    goto L_1025ae64;
L_1025ae0e:;
E_1025ae0e:;
    *out_edx = (uint32_t)esi + 0x18u;
    ((XI_AT(-32) TextInputFiles_AppendBuf(((struct o_10154bf0_1 *)ebx), (uint32_t)esi + 0x18u, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    ecx = t12;
    edx = t13;
    goto L_1025ae64;
L_1025ae1b:;
E_1025ae1b:;
    loc_1c = (uintptr_t)(&g_1038a37c);
    goto L_1025ae20;
L_1025ae80:;
E_1025ae80:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_ComposeTextB(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a11) DmsgText_ComposeTextB(((a0) == 0x1025aad5u ? 1u : (a0) == 0x1025aae3u ? 2u : (a0) == 0x1025aafeu ? 3u : (a0) == 0x1025ab0bu ? 4u : (a0) == 0x1025ab12u ? 5u : (a0) == 0x1025ab23u ? 6u : (a0) == 0x1025ab33u ? 7u : (a0) == 0x1025ab5eu ? 8u : (a0) == 0x1025ab63u ? 9u : (a0) == 0x1025ab73u ? 10u : (a0) == 0x1025ab7eu ? 11u : (a0) == 0x1025ab89u ? 12u : (a0) == 0x1025ab92u ? 13u : (a0) == 0x1025abc3u ? 14u : (a0) == 0x1025abceu ? 15u : (a0) == 0x1025ac02u ? 16u : (a0) == 0x1025ac19u ? 17u : (a0) == 0x1025ac21u ? 18u : (a0) == 0x1025ac2eu ? 19u : (a0) == 0x1025ac3au ? 20u : (a0) == 0x1025ac41u ? 21u : (a0) == 0x1025ac4bu ? 22u : (a0) == 0x1025ac4cu ? 23u : (a0) == 0x1025ac61u ? 24u : (a0) == 0x1025ac66u ? 25u : (a0) == 0x1025ac72u ? 26u : (a0) == 0x1025ac7cu ? 27u : (a0) == 0x1025ac81u ? 28u : (a0) == 0x1025ac92u ? 29u : (a0) == 0x1025ac9du ? 30u : (a0) == 0x1025aca4u ? 31u : (a0) == 0x1025acaeu ? 32u : (a0) == 0x1025acbau ? 33u : (a0) == 0x1025accau ? 34u : (a0) == 0x1025acd0u ? 35u : (a0) == 0x1025acd5u ? 36u : (a0) == 0x1025ace1u ? 37u : (a0) == 0x1025acf2u ? 38u : (a0) == 0x1025acf6u ? 39u : (a0) == 0x1025ad02u ? 40u : (a0) == 0x1025ad25u ? 41u : (a0) == 0x1025ad2du ? 42u : (a0) == 0x1025ad4au ? 43u : (a0) == 0x1025ad54u ? 44u : (a0) == 0x1025ad5cu ? 45u : (a0) == 0x1025ad62u ? 46u : (a0) == 0x1025ad6du ? 47u : (a0) == 0x1025ad73u ? 48u : (a0) == 0x1025ad96u ? 49u : (a0) == 0x1025adb3u ? 50u : (a0) == 0x1025addfu ? 51u : (a0) == 0x1025ade6u ? 52u : (a0) == 0x1025adebu ? 53u : (a0) == 0x1025adf2u ? 54u : (a0) == 0x1025adffu ? 55u : (a0) == 0x1025ae0eu ? 56u : (a0) == 0x1025ae1bu ? 57u : (a0) == 0x1025ae20u ? 58u : (a0) == 0x1025ae27u ? 59u : (a0) == 0x1025ae37u ? 60u : (a0) == 0x1025ae40u ? 61u : (a0) == 0x1025ae45u ? 62u : (a0) == 0x1025ae54u ? 63u : (a0) == 0x1025ae64u ? 64u : (a0) == 0x1025ae71u ? 65u : (a0) == 0x1025ae80u ? 66u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
