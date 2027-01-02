/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10040670 */
#define XI_TYPED
#include "CMoDistModelElem_DrawMesh_10040670.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "CMoDistModelElem_IsDistortedMode_1003fcb0.h"
#include "CMoVuElem_Draw_10043f40.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "StateBlock_ApplyTSS_1006af90.h"
#include "TextureHolder_BindWarped_10075700.h"
#include "YmElem_GetRgbInt_1003fcf0.h"
#include "YmScheduler_fn_1003fce0_1003fce0.h"
#include "fn_103134c6_103134c6.h"

void CMoDistModelElem_DrawMesh(uint32_t pnx_entry, struct o_10040670_1 *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, struct o_10040670_1 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uint32_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6146 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    double d54;
    double d55;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_8;
    int64_t q86;
    int64_t q88;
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
    uint32_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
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
    struct o_1003ebf0_v220 *t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uint32_t t79;
    uintptr_t t8;
    uint32_t t80;
    uint32_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t87;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uint32_t t93;
    uintptr_t t94;
    uint32_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uint32_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_1004067c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_10040687;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_1004068d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_100406a5;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_100406bd;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_100406d5;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_100406e6;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_100406f4;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_100406f9;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_100406ff;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_10040701;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_10040718;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_10040723;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_1004072f;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_10040738;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_1004074d;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_10040757;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_1004075a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_10040769;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_10040772;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_1004077e;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_10040792;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_1004079c;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_1004079f;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_100407ae;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_20 = l_20.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_100407c4;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_100407cc;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_100407d4;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_100407dd;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_100407f2;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_100407fc;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_100407ff;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_1004080e;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_10040817;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_10040823;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_10040837;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_10040841;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_10040844;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_10040853;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040863;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040883;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100408af;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100408c9;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100408dc;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100408f5;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040900;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040907;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040909;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040911;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040933;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1004093a;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040953;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040969;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1004096d;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040978;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040980;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1004098c;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100409a0;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100409aa;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100409ad;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100409bc;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100409c0;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100409c8;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100409cc;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100409d3;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100409d7;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100409f6;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040a0c;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040a0e;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040a37;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040a39;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040a41;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040a48;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040a50;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040a57;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040a64;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040a76;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040a7e;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040a82;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040a9c;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040ab6;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_10040ac6;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_10040ae4;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040b18;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040b1c;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040b29;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040b36;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_10040b3e;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (YmElem_GetRgbInt((struct o_1003fcf0_0 *)self, (*out_edx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1004067c:;
    if (((struct o_1000d400_0 *)eax)->f_4 == 0u)
    {
        goto L_100407cc;
    }
E_10040687:;
    t3 = self->f_32_1;
    if (t3 & 1u)
    {
    E_1004068d:;
        t4 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        t5 = *((uintptr_t *)t4);
        XI_CALL_AT(-16, (uintptr_t)((struct o_1003d9a0_v172 *)t5)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t5, (uintptr_t)0u, 3u, (uintptr_t)t4, (uintptr_t)0xfu, (uintptr_t)1u);
        t6 = (*out_ecx);
        ecx = t6;
    E_100406a5:;
        t7 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        *out_edx = *((uintptr_t *)t7);
        t8 = *((uintptr_t *)t7);
        XI_CALL_AT(-16, (uintptr_t)((struct o_1003d9a0_v172 *)t8)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t7, (uintptr_t)0x19u, (uintptr_t)5u);
        t9 = (*out_edx);
        edx = t9;
    E_100406bd:;
        t10 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        XI_CALL_AT(-16, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t10)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t10)), (uintptr_t)0u, 3u, (uintptr_t)t10, (uintptr_t)0x18u, (uintptr_t)0x60u);
    }
E_100406d5:;
    t11 = ((struct o_10040670_16 *)arg_0xc)->f_16c_1;
    if (((uint8_t)t11) != 0x44u)
    {
        edx = arg_0x8;
        ebx = (uintptr_t)((struct o_10040670_16 *)arg_0xc);
    E_100406ff:;
        edx = ((struct o_10005a40_v6146 *)edx)->f_0;
    }
    else
    {
        edx = arg_0x8;
        ebx = (uintptr_t)((struct o_10040670_16 *)arg_0xc);
    E_100406e6:;
        if (((uint32_t)((struct o_10005a40_v6146 *)edx)->f_0 >> 0x18u) < 0x7fu)
        {
            loc_8 = ((struct o_10005a40_v6146 *)edx)->f_0;
        }
        else
        {
            loc_8 = ((struct o_10005a40_v6146 *)edx)->f_0;
        E_100406f4:;
            loc_8 = ((uint32_t)loc_8 & 0xffffffu) | 0xff000000u;
        }
    E_100406f9:;
        edx = loc_8;
    }
E_10040701:;
    t12 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    *out_eax = t12;
    *out_edx = edx;
    t13 = XI_CALL_AT(-16, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t12)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t12)), (uintptr_t)0u, 3u, (uintptr_t)t12, (uintptr_t)0x3cu, (uintptr_t)edx);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_10040718:;
    if (self->f_34_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_34_1;
        goto L_100407d4;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_34_1;
E_10040723:;
    if (((uint8_t)arg_0x10) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x10);
        goto L_100407d4;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x10);
E_1004072f:;
    if (g_1047ba28 & 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1047ba28;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1047ba28;
    E_10040738:;
        g_1047ba28 = (uint8_t)((uint8_t)((uint32_t)eax | 1u));
        *out_eax = eax;
        *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 1u));
        t15 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047ba74));
        t16 = (*out_ecx);
        t17 = (uint32_t)(*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
    E_1004074d:;
        *out_eax = eax;
        *out_edx = edx;
        t18 = (XI_AT(-24) fn_103134c6((uintptr_t)c_10040b90, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
        t19 = (uint32_t)(*out_edx);
        eax = t18;
        edx = t19;
    E_10040757:;
    }
E_1004075a:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t20 = ((XI_AT(-24) StateBlock_ApplyTSS(0u, (struct o_100013c0_t3 *)(&g_1047ba74), (struct o_10023290_v211 *)(&g_103526b8), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct o_100013c0_t3 *)(*out_edi), (struct o_10023290_v211 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_10040769:;
    t23 = ((struct o_10040670_v692 *)ebx)->f_16c;
    if (((uint8_t)t23) == 0x44u)
    {
    E_10040772:;
        if ((g_1047ba28 & 2u) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | 2u;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | 2u;
            ecx = ((uint32_t)ecx & 0xffffff00u) | g_1047ba28;
        E_1004077e:;
            g_1047ba28 = (uint8_t)((uint8_t)((uint32_t)ecx | (uint32_t)eax));
            *out_eax = eax;
            *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)ecx | (uint32_t)eax));
            t24 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047ba8c));
            t25 = (*out_ecx);
            t26 = (uint32_t)(*out_edx);
            eax = t24;
            ecx = t25;
            edx = t26;
        E_10040792:;
            *out_eax = eax;
            *out_edx = edx;
            t27 = (XI_AT(-24) fn_103134c6((uintptr_t)c_10040b80, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
            t28 = (uint32_t)(*out_edx);
            eax = t27;
            edx = t28;
        E_1004079c:;
        }
    E_1004079f:;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-24) StateBlock_ApplyTSS(0u, (struct o_100013c0_t3 *)(&g_1047ba8c), (struct o_10023290_v211 *)(&g_10352724), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct o_100013c0_t3 *)(*out_edi), (struct o_10023290_v211 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t29 = (*out_edx);
        edx = t29;
    }
E_100407ae:;
    t30 = self->f_36_2;
    *out_edx = edx;
    {
        pnx_callee_eax = t30;
        t31 = (YmElem_GetRgbInt((struct o_1003fcf0_0 *)self, (*out_edx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
    loc_20 = t30;
E_100407c4:;
    {
        l_14.f_0 = 0xffffffffu;
        (XI_AT(-40) CMoVuElem_Draw((struct o_10043f40_0 *)((struct o_10040220_v562 *)eax)->f_4, 0u, 0u, loc_20, 4u, (*out_ebx), &pnx_callee_ebx, out_ecx, out_edx));
    }
L_100407cc:;
E_100407cc:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100407d4:;
E_100407d4:;
    if ((g_1047ba28 & 4u) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1047ba28;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1047ba28;
    E_100407dd:;
        g_1047ba28 = (uint8_t)((uint8_t)((uint32_t)eax | 4u));
        *out_eax = eax;
        *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 4u));
        t33 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047ba80));
        t34 = (*out_ecx);
        t35 = (uint32_t)(*out_edx);
        eax = t33;
        ecx = t34;
        edx = t35;
    E_100407f2:;
        *out_eax = eax;
        *out_edx = edx;
        t36 = (XI_AT(-24) fn_103134c6((uintptr_t)c_10040b70, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
        t37 = (uint32_t)(*out_edx);
        eax = t36;
        edx = t37;
    E_100407fc:;
    }
E_100407ff:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t38 = ((XI_AT(-24) StateBlock_ApplyTSS(0u, (struct o_100013c0_t3 *)(&g_1047ba80), (struct o_10023290_v211 *)(&g_10352740), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct o_100013c0_t3 *)(*out_edi), (struct o_10023290_v211 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t39 = (*out_ecx);
    t40 = (*out_edx);
    eax = t38;
    ecx = t39;
    edx = t40;
E_1004080e:;
    t41 = ((struct o_10040670_v692 *)ebx)->f_16c;
    if (((uint8_t)t41) == 0x44u)
    {
    E_10040817:;
        if ((g_1047ba28 & 8u) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | 8u;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | 8u;
            ecx = ((uint32_t)ecx & 0xffffff00u) | g_1047ba28;
        E_10040823:;
            g_1047ba28 = (uint8_t)((uint8_t)((uint32_t)ecx | (uint32_t)eax));
            *out_eax = eax;
            *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)ecx | (uint32_t)eax));
            t42 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047ba0c));
            t43 = (*out_ecx);
            t44 = (uint32_t)(*out_edx);
            eax = t42;
            ecx = t43;
            edx = t44;
        E_10040837:;
            *out_eax = eax;
            *out_edx = edx;
            t45 = (XI_AT(-24) fn_103134c6((uintptr_t)c_10040b60, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
            t46 = (uint32_t)(*out_edx);
            eax = t45;
            edx = t46;
        E_10040841:;
        }
    E_10040844:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t47 = ((XI_AT(-24) StateBlock_ApplyTSS(0u, (struct o_100013c0_t3 *)(&g_1047ba0c), (struct o_10023290_v211 *)(&g_10352848), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct o_100013c0_t3 *)(*out_edi), (struct o_10023290_v211 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t48 = (*out_ecx);
        t49 = (*out_edx);
        eax = t47;
        ecx = t48;
        edx = t49;
    }
E_10040853:;
    if ((((struct o_10040670_v838 *)ebx)->f_17b & 3u) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10040670_v838 *)ebx)->f_17b;
    }
    else
    {
    E_10040863:;
        t50 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
        t51 = g_1047cf7c;
        t52 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
        ((struct o_10027de0_v40 *)t51)->f_a90 = t50;
        *out_edx = edx;
        {
            *out_ecx = t52;
            BeginEffectOffscreenPass_shared_step((*out_eax), out_ecx, out_edx);
        }
        t53 = (*out_edx);
        edx = t53;
        esi = t52;
    E_10040883:;
        d54 = (double)((struct o_10040670_v851 *)ebx)->f_120;
        ((struct o_10040220_v651 *)esi)->f_20 = (float)((float)d54);
        d55 = (double)((struct o_10040670_v851 *)ebx)->f_124;
        ((struct o_10040220_v651 *)esi)->f_24 = (float)((float)d55);
        t56 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        t57 = *((uintptr_t *)t56);
        XI_CALL_AT(-24, (uintptr_t)((struct o_1003d9a0_v172 *)t57)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t57, (uintptr_t)0u, 4u, (uintptr_t)t56, (uintptr_t)1u, (uintptr_t)0xbu, (uintptr_t)0u);
        t58 = (*out_ecx);
        ecx = t58;
    E_100408af:;
        t59 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        *out_edx = *((uintptr_t *)t59);
        t60 = *((uintptr_t *)t59);
        XI_CALL_AT(-24, (uintptr_t)((struct o_1003d9a0_v172 *)t60)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)t59, (uintptr_t)1u, (uintptr_t)0x18u, (uintptr_t)2u);
        t61 = (*out_edx);
        edx = t61;
    E_100408c9:;
        *out_edx = edx;
        KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc8, 0x11u, esi, out_ecx, out_edx);
        t62 = (*out_edx);
        edx = t62;
    E_100408dc:;
        t63 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
        t64 = g_1047cf7c;
        ((struct o_10027de0_v40 *)t64)->f_a90 = t63;
        ((struct o_10027de0_v40 *)t64)->a_a10[(int32_t)((uint32_t)t63)].f_0 = esi;
        eax = t64;
        ecx = t63;
    }
E_100408f5:;
    if (self->f_34_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_34_1;
        esi = 0u;
        edi = 0u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_34_1;
    E_10040900:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t65 = (YmScheduler_fn_1003fce0((uintptr_t)self, &pnx_callee_eax), pnx_callee_eax);
        }
        t66 = (*out_edx);
        eax = t65;
        edx = t66;
    E_10040907:;
        ebx = eax;
        esi = 0u;
        edi = 0u;
    L_10040909:;
    E_10040909:;
        if (((uint8_t)arg_0x10) == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x10);
        }
        else
        {
        E_10040911:;
            t67 = ((struct o_10040670_16 *)arg_0xc)->f_148;
            t68 = ((struct o_10040670_16 *)arg_0xc)->f_144;
            t69 = ((struct o_10040670_16 *)arg_0xc)->f_140;
            *out_edx = t68;
            {
                pnx_callee_eax = t69;
                t70 = (YmElem_GetRgbInt((struct o_1003fcf0_0 *)self, (*out_edx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t71 = (*out_edx);
            eax = t70;
            edx = t71;
            loc_1c = t67;
            loc_20 = t68;
            loc_24 = t69;
        E_10040933:;
            *out_edx = edx;
            t72 = ((XI_AT(-44) TextureHolder_BindWarped(0u, (struct o_100224d0_v1165 **)eax, 1u, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (struct o_100224d0_v1165 **)(*out_esi), xi_as_f32((uint32_t)loc_24), xi_as_f32((uint32_t)loc_20), loc_1c, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t73 = (*out_edx);
            eax = t72;
            edx = t73;
        }
    E_1004093a:;
        t74 = ((uint16_t *)ebx)[(int32_t)((uint32_t)edi)];
        t75 = g_1047bbb0;
        {
            l_1c.f_0 = 0xffffffffu;
            (XI_AT(-48) CMoVuElem_Draw((struct o_10043f40_0 *)t75, 0u, esi, t74, 4u, (*out_ebx), &pnx_callee_ebx, out_ecx, out_edx));
        }
        t76 = (*out_ecx);
        ecx = t76;
    E_10040953:;
        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)self->f_34_1))
        {
            eax = self->f_34_1;
            edx = (uint32_t)esi + ((uint16_t *)ebx)[(int32_t)((uint32_t)edi)];
            esi = (uint32_t)esi + (((uint16_t *)ebx)[(int32_t)((uint32_t)edi)] * 3u);
            edi = (uint32_t)edi + 1u;
            goto L_10040909;
        }
        eax = self->f_34_1;
        edx = (uint32_t)esi + ((uint16_t *)ebx)[(int32_t)((uint32_t)edi)];
        esi = (uint32_t)esi + (((uint16_t *)ebx)[(int32_t)((uint32_t)edi)] * 3u);
        edi = (uint32_t)edi + 1u;
    E_10040969:;
        ebx = (uintptr_t)((struct o_10040670_16 *)arg_0xc);
    }
E_1004096d:;
    if (self->f_35_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_35_1;
    E_10040978:;
        if (((uint8_t)arg_0x10) == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x10);
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x10);
        E_10040980:;
            if ((g_1047ba28 & 0x10u) != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | 0x10u;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | 0x10u;
                ecx = ((uint32_t)ecx & 0xffffff00u) | g_1047ba28;
            E_1004098c:;
                g_1047ba28 = (uint8_t)((uint8_t)((uint32_t)ecx | (uint32_t)eax));
                *out_eax = eax;
                *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)ecx | (uint32_t)eax));
                t77 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047ba98));
                t78 = (*out_ecx);
                t79 = (uint32_t)(*out_edx);
                eax = t77;
                ecx = t78;
                edx = t79;
            E_100409a0:;
                *out_eax = eax;
                *out_edx = edx;
                t80 = (XI_AT(-32) fn_103134c6((uintptr_t)c_10040b50, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
                t81 = (uint32_t)(*out_edx);
                eax = t80;
                edx = t81;
            E_100409aa:;
            }
        E_100409ad:;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t82 = ((XI_AT(-32) StateBlock_ApplyTSS(0u, (struct o_100013c0_t3 *)(&g_1047ba98), (struct o_10023290_v211 *)(&g_10352860), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct o_100013c0_t3 *)(*out_edi), (struct o_10023290_v211 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t83 = (*out_edx);
            eax = t82;
            edx = t83;
        E_100409bc:;
            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x10);
        }
    E_100409c0:;
        if (arg_0x4 == 0)
        {
        E_10040a39:;
            if (((uint8_t)eax) != 0u)
            {
                goto L_10040b1c;
            }
        E_10040a41:;
            {
                pnx_callee_eax = eax;
                t91 = (CMoDistModelElem_IsDistortedMode((struct o_1003fcb0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
            }
            t92 = (*out_edx);
            eax = t91;
            edx = t92;
        E_10040a48:;
            if (((uint8_t)eax) == 0u)
            {
                goto L_10040b18;
            }
        E_10040a50:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t93 = (YmScheduler_fn_1003fce0((uintptr_t)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            t94 = (*out_edx);
            eax = t93;
            edx = t94;
        E_10040a57:;
            t95 = ((uint16_t *)eax)[(int32_t)((uint32_t)edi)];
            if (((int32_t)(t95 - 1u)) > 0)
            {
                eax = t95 - 1u;
            E_10040a64:;
                *out_edx = edx;
                {
                    pnx_callee_eax = eax;
                    t96 = (YmElem_GetRgbInt((struct o_1003fcf0_0 *)self, (*out_edx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                }
                t97 = (*out_edx);
                edx = t97;
                loc_28 = eax;
                eax = t96;
                loc_2c = (uint32_t)esi + 3u;
            E_10040a76:;
                *out_edx = edx;
                {
                    l_1c.f_0 = 0xffffffffu;
                    (XI_AT(-48) CMoVuElem_Draw((struct o_10043f40_0 *)((struct o_10040220_v562 *)eax)->f_4, 0u, loc_2c, loc_28, 4u, (*out_ebx), &pnx_callee_ebx, out_ecx, out_edx));
                }
                t98 = (*out_edx);
                edx = t98;
            }
        E_10040a7e:;
            ebx = (uintptr_t)((struct o_10040670_16 *)arg_0xc);
        }
        else
        {
        E_100409c8:;
            if (((uint8_t)eax) != 0u)
            {
                goto L_10040a0e;
            }
        E_100409cc:;
            {
                pnx_callee_eax = eax;
                t84 = (CMoDistModelElem_IsDistortedMode((struct o_1003fcb0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
            }
            t85 = (*out_edx);
            eax = t84;
            edx = t85;
        E_100409d3:;
            if (((uint8_t)eax) == 0u)
            {
                goto L_10040a0e;
            }
        E_100409d7:;
            q86 = (int64_t)cow_muls(0x55555556u, (uint32_t)esi);
            if (((int32_t)((self->f_36_2 - (cow_qhi(q86) + (cow_qhi(q86) >> 0x1fu))) - 1u)) <= 0)
            {
                edx = cow_qhi(q86) + (cow_qhi(q86) >> 0x1fu);
            }
            else
            {
                eax = cow_qhi(q86) >> 0x1fu;
                ecx = (self->f_36_2 - (cow_qhi(q86) + (cow_qhi(q86) >> 0x1fu))) - 1u;
                edx = cow_qhi(q86) + (cow_qhi(q86) >> 0x1fu);
            E_100409f6:;
                *out_edx = edx;
                {
                    l_1c.f_0 = 0xffffffffu;
                    (XI_AT(-48) CMoVuElem_Draw((struct o_10043f40_0 *)g_1047bbb0, 0u, (uint32_t)esi + 3u, ecx, 4u, (*out_ebx), &pnx_callee_ebx, out_ecx, out_edx));
                }
                t87 = (*out_edx);
                edx = t87;
            E_10040a0c:;
            }
        }
    }
L_10040a82:;
E_10040a82:;
    t105 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    t106 = *((uintptr_t *)t105);
    XI_CALL_AT(-24, (uintptr_t)((struct o_1003d9a0_v172 *)t106)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t106, (uintptr_t)0u, 4u, (uintptr_t)t105, (uintptr_t)1u, (uintptr_t)0x1cu, (uintptr_t)1u);
    t107 = (*out_ecx);
    ecx = t107;
E_10040a9c:;
    t108 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    *out_eax = t108;
    *out_edx = *((uintptr_t *)t108);
    t109 = *((uintptr_t *)t108);
    t110 = XI_CALL_AT(-24, (uintptr_t)((struct o_1003d9a0_v172 *)t109)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)t108, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
    t111 = (*out_edx);
    eax = t110;
    edx = t111;
E_10040ab6:;
    if ((((struct o_10040670_v838 *)ebx)->f_17b & 3u) == 0u)
    {
        goto L_100407cc;
    }
E_10040ac6:;
    t112 = g_1047cf7c + 0x810u;
    t113 = (uintptr_t)((struct o_1003d220_v238 *)g_1047bfa8)->f_dc8;
    KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)t113, 0x11u, t112, out_ecx, out_edx);
    t114 = (*out_ecx);
    ecx = t114;
E_10040ae4:;
    t115 = g_1047bfa8;
    arg_0x10 = 0u;
    t116 = ((struct o_1003d220_v238 *)t115)->f_ebc;
    arg_0xc = 0x18u;
    arg_0x8 = 1u;
    t117 = *((uintptr_t *)t116);
    arg_0x4 = t116;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t117;
    *out_eax = XI_CALL_AT(0, (uintptr_t)((struct o_1003d9a0_v172 *)t117)->f_fc, 0x17u, (uintptr_t)t116, (uintptr_t)ecx, (uintptr_t)t117, 4u, (uintptr_t)arg_0x4, (uintptr_t)((uint32_t)arg_0x8), (uintptr_t)((uint32_t)arg_0xc), (uintptr_t)arg_0x10);
    return;
L_10040a0e:;
E_10040a0e:;
    q88 = (int64_t)cow_muls(0x55555556u, (uint32_t)esi);
    t89 = self->f_36_2 - (cow_qhi(q88) + (cow_qhi(q88) >> 0x1fu));
    *out_edx = cow_qhi(q88) + (cow_qhi(q88) >> 0x1fu);
    {
        l_1c.f_0 = 0xffffffffu;
        (XI_AT(-48) CMoVuElem_Draw((struct o_10043f40_0 *)g_1047bbb0, 0u, esi, t89, 4u, (*out_ebx), &pnx_callee_ebx, out_ecx, out_edx));
    }
    t90 = (*out_edx);
    edx = t90;
E_10040a37:;
    goto L_10040a82;
L_10040b18:;
E_10040b18:;
    ebx = (uintptr_t)((struct o_10040670_16 *)arg_0xc);
L_10040b1c:;
E_10040b1c:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t99 = (YmScheduler_fn_1003fce0((uintptr_t)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t100 = (*out_ecx);
    eax = t99;
    ecx = t100;
E_10040b29:;
    t101 = ((uint16_t *)eax)[(int32_t)((uint32_t)edi)];
    *out_edx = t101;
    {
        pnx_callee_eax = (uintptr_t)((uint16_t *)eax);
        t102 = (YmElem_GetRgbInt((struct o_1003fcf0_0 *)((struct o_10040220_v683 *)ecx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t103 = (*out_edx);
    eax = t102;
    edx = t103;
    loc_28 = t101;
    loc_2c = esi;
E_10040b36:;
    *out_edx = edx;
    {
        l_1c.f_0 = 0xffffffffu;
        (XI_AT(-48) CMoVuElem_Draw((struct o_10043f40_0 *)((struct o_10040220_v562 *)eax)->f_4, 0u, loc_2c, loc_28, 4u, (*out_ebx), &pnx_callee_ebx, out_ecx, out_edx));
    }
    t104 = (*out_edx);
    edx = t104;
E_10040b3e:;
    goto L_10040a82;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDistModelElem_DrawMesh(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a13) CMoDistModelElem_DrawMesh(((a0) == 0x1004067cu ? 1u : (a0) == 0x10040687u ? 2u : (a0) == 0x1004068du ? 3u : (a0) == 0x100406a5u ? 4u : (a0) == 0x100406bdu ? 5u : (a0) == 0x100406d5u ? 6u : (a0) == 0x100406e6u ? 7u : (a0) == 0x100406f4u ? 8u : (a0) == 0x100406f9u ? 9u : (a0) == 0x100406ffu ? 10u : (a0) == 0x10040701u ? 11u : (a0) == 0x10040718u ? 12u : (a0) == 0x10040723u ? 13u : (a0) == 0x1004072fu ? 14u : (a0) == 0x10040738u ? 15u : (a0) == 0x1004074du ? 16u : (a0) == 0x10040757u ? 17u : (a0) == 0x1004075au ? 18u : (a0) == 0x10040769u ? 19u : (a0) == 0x10040772u ? 20u : (a0) == 0x1004077eu ? 21u : (a0) == 0x10040792u ? 22u : (a0) == 0x1004079cu ? 23u : (a0) == 0x1004079fu ? 24u : (a0) == 0x100407aeu ? 25u : (a0) == 0x100407c4u ? 26u : (a0) == 0x100407ccu ? 27u : (a0) == 0x100407d4u ? 28u : (a0) == 0x100407ddu ? 29u : (a0) == 0x100407f2u ? 30u : (a0) == 0x100407fcu ? 31u : (a0) == 0x100407ffu ? 32u : (a0) == 0x1004080eu ? 33u : (a0) == 0x10040817u ? 34u : (a0) == 0x10040823u ? 35u : (a0) == 0x10040837u ? 36u : (a0) == 0x10040841u ? 37u : (a0) == 0x10040844u ? 38u : (a0) == 0x10040853u ? 39u : (a0) == 0x10040863u ? 40u : (a0) == 0x10040883u ? 41u : (a0) == 0x100408afu ? 42u : (a0) == 0x100408c9u ? 43u : (a0) == 0x100408dcu ? 44u : (a0) == 0x100408f5u ? 45u : (a0) == 0x10040900u ? 46u : (a0) == 0x10040907u ? 47u : (a0) == 0x10040909u ? 48u : (a0) == 0x10040911u ? 49u : (a0) == 0x10040933u ? 50u : (a0) == 0x1004093au ? 51u : (a0) == 0x10040953u ? 52u : (a0) == 0x10040969u ? 53u : (a0) == 0x1004096du ? 54u : (a0) == 0x10040978u ? 55u : (a0) == 0x10040980u ? 56u : (a0) == 0x1004098cu ? 57u : (a0) == 0x100409a0u ? 58u : (a0) == 0x100409aau ? 59u : (a0) == 0x100409adu ? 60u : (a0) == 0x100409bcu ? 61u : (a0) == 0x100409c0u ? 62u : (a0) == 0x100409c8u ? 63u : (a0) == 0x100409ccu ? 64u : (a0) == 0x100409d3u ? 65u : (a0) == 0x100409d7u ? 66u : (a0) == 0x100409f6u ? 67u : (a0) == 0x10040a0cu ? 68u : (a0) == 0x10040a0eu ? 69u : (a0) == 0x10040a37u ? 70u : (a0) == 0x10040a39u ? 71u : (a0) == 0x10040a41u ? 72u : (a0) == 0x10040a48u ? 73u : (a0) == 0x10040a50u ? 74u : (a0) == 0x10040a57u ? 75u : (a0) == 0x10040a64u ? 76u : (a0) == 0x10040a76u ? 77u : (a0) == 0x10040a7eu ? 78u : (a0) == 0x10040a82u ? 79u : (a0) == 0x10040a9cu ? 80u : (a0) == 0x10040ab6u ? 81u : (a0) == 0x10040ac6u ? 82u : (a0) == 0x10040ae4u ? 83u : (a0) == 0x10040b18u ? 84u : (a0) == 0x10040b1cu ? 85u : (a0) == 0x10040b29u ? 86u : (a0) == 0x10040b36u ? 87u : (a0) == 0x10040b3eu ? 88u : 0u), (struct o_10040670_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10040670_1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
