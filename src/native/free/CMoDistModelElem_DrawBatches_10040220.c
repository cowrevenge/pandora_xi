/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10040220 */
#define XI_TYPED
#include "CMoDistModelElem_DrawBatches_10040220.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "CMoVuElem_Draw_10043f40.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "StateBlock_ApplyTSS_1006af90.h"
#include "TexRef_SetTexture_10075960.h"
#include "YmElem_GetRgbInt_1003fcf0.h"
#include "YmScheduler_fn_1003fce0_1003fce0.h"
#include "fn_103134c6_103134c6.h"

void CMoDistModelElem_DrawBatches(uint32_t pnx_entry, struct o_10040220_1 *self, struct o_10040220_2 *arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, struct o_10040220_1 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_1c;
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
    double d47;
    double d48;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_8;
    int64_t q88;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uintptr_t t67;
    uint32_t t68;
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
    uint32_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uintptr_t t86;
    uint32_t t87;
    uint32_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uint32_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_1004022d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_10040238;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_10040249;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_10040257;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_1004025c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_10040262;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_10040264;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_1004027b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_10040286;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_1004029e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_100402aa;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_100402be;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_100402c8;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_100402cb;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_100402da;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_100402e3;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_100402ef;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_10040303;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_1004030d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_10040310;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_1004031f;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_10040335;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_1004033d;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_10040346;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_10040353;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_1004035c;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_10040371;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_1004037b;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_1004037e;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_1004038a;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_10040396;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_100403aa;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_100403b4;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_100403b7;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_100403c1;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_100403c6;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_100403d1;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_100403f1;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1004041d;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_10040431;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1004044a;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_10040451;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1004045a;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1004046c;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_10040475;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1004048a;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_10040494;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_10040497;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_100404a6;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_100404c5;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_100404dd;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_100404f5;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_10040500;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_10040504;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1004050d;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_10040526;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1004052e;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1004054b;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            in_esi = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1004054f;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_10040557;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_10040563;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_10040577;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_10040581;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_10040584;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_10040593;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_100405ba;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_100405c2;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_100405cb;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_100405eb;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_18 = l_18.f_0;
            in_edi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            goto E_10040605;
        default:
            break;
    }
    {
        pnx_callee_eax = in_eax;
        t1 = (YmElem_GetRgbInt((struct o_1003fcf0_0 *)self, in_edx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    eax = t1;
E_1004022d:;
    if (((struct o_1000d400_0 *)eax)->f_4 == 0u)
    {
        goto L_10040605;
    }
E_10040238:;
    t2 = arg2->f_16c;
    if (((uint8_t)t2) != 0x44u)
    {
        edi = arg_0x4;
    E_10040262:;
        edx = ((struct o_10005a40_v6146 *)edi)->f_0;
    }
    else
    {
        edi = arg_0x4;
    E_10040249:;
        if (((uint32_t)((struct o_10005a40_v6146 *)edi)->f_0 >> 0x18u) < 0x7fu)
        {
            loc_8 = ((struct o_10005a40_v6146 *)edi)->f_0;
        }
        else
        {
            loc_8 = ((struct o_10005a40_v6146 *)edi)->f_0;
        E_10040257:;
            loc_8 = ((uint32_t)loc_8 & 0xffffffu) | 0xff000000u;
        }
    E_1004025c:;
        edx = loc_8;
    }
E_10040264:;
    t3 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    *out_eax = t3;
    *out_edx = edx;
    t4 = *((uintptr_t *)t3);
    t5 = XI_CALL_AT(-20, (uintptr_t)((struct o_1003d9a0_v172 *)t4)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 3u, (uintptr_t)t3, (uintptr_t)0x3cu, (uintptr_t)edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_1004027b:;
    if (self->f_34_1 != 0u)
    {
        goto L_10040346;
    }
E_10040286:;
    t8 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
    *out_eax = t8;
    *out_edx = edx;
    t9 = *((uintptr_t *)t8);
    t10 = XI_CALL_AT(-20, (uintptr_t)((struct o_1003d9a0_v172 *)t9)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 3u, (uintptr_t)t8, (uintptr_t)0u, (uintptr_t)0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_1004029e:;
    if (g_1047ba29 & 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | 1u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        ecx = ((uint32_t)ecx & 0xffffff00u) | g_1047ba29;
    E_100402aa:;
        g_1047ba29 = (uint8_t)((uint8_t)((uint32_t)ecx | (uint32_t)eax));
        *out_eax = eax;
        *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)ecx | (uint32_t)eax));
        t13 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047baa8));
        t14 = (*out_ecx);
        t15 = (uint32_t)(*out_edx);
        eax = t13;
        ecx = t14;
        edx = t15;
    E_100402be:;
        *out_eax = eax;
        *out_edx = edx;
        t16 = (XI_AT(-28) fn_103134c6((uintptr_t)c_10040660, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
        t17 = (uint32_t)(*out_edx);
        eax = t16;
        edx = t17;
    E_100402c8:;
    }
E_100402cb:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t18 = ((XI_AT(-28) StateBlock_ApplyTSS(0u, (struct o_100013c0_t3 *)(&g_1047baa8), (struct o_10023290_v211 *)(&g_10352348), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct o_100013c0_t3 *)(*out_edi), (struct o_10023290_v211 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
E_100402da:;
    t21 = arg2->f_16c;
    if (((uint8_t)t21) == 0x44u)
    {
    E_100402e3:;
        if ((g_1047ba29 & 2u) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | 2u;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | 2u;
            ecx = ((uint32_t)ecx & 0xffffff00u) | g_1047ba29;
        E_100402ef:;
            g_1047ba29 = (uint8_t)((uint8_t)((uint32_t)ecx | (uint32_t)eax));
            *out_eax = eax;
            *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)ecx | (uint32_t)eax));
            t22 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047ba00));
            t23 = (*out_ecx);
            t24 = (uint32_t)(*out_edx);
            eax = t22;
            ecx = t23;
            edx = t24;
        E_10040303:;
            *out_eax = eax;
            *out_edx = edx;
            t25 = (XI_AT(-28) fn_103134c6((uintptr_t)c_10040650, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
            t26 = (uint32_t)(*out_edx);
            eax = t25;
            edx = t26;
        E_1004030d:;
        }
    E_10040310:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t27 = ((XI_AT(-28) StateBlock_ApplyTSS(0u, (struct o_100013c0_t3 *)(&g_1047ba00), (struct o_10023290_v211 *)(&g_103523b4), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct o_100013c0_t3 *)(*out_edi), (struct o_10023290_v211 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        eax = t27;
    }
E_1004031f:;
    t28 = self->f_36_2;
    {
        pnx_callee_eax = eax;
        t29 = (YmElem_GetRgbInt((struct o_1003fcf0_0 *)self, t28, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
    loc_24 = t28;
E_10040335:;
    {
        l_18.f_0 = 0xffffffffu;
        (XI_AT(-44) CMoVuElem_Draw((struct o_10043f40_0 *)((struct o_10040220_v562 *)eax)->f_4, 0u, 0u, loc_24, 4u, (*out_ebx), &pnx_callee_ebx, out_ecx, out_edx));
    }
E_1004033d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10040346:;
E_10040346:;
    if (!((arg2->f_10c >> 0x1cu) & 1u))
    {
        eax = arg2->f_10c >> 0x1cu;
    E_1004038a:;
        if ((g_1047ba29 & 8u) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | 8u;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | 8u;
            ecx = ((uint32_t)ecx & 0xffffff00u) | g_1047ba29;
        E_10040396:;
            g_1047ba29 = (uint8_t)((uint8_t)((uint32_t)ecx | (uint32_t)eax));
            *out_eax = eax;
            *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)ecx | (uint32_t)eax));
            t36 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047ba68));
            t37 = (*out_ecx);
            t38 = (uint32_t)(*out_edx);
            eax = t36;
            ecx = t37;
            edx = t38;
        E_100403aa:;
            *out_eax = eax;
            *out_edx = edx;
            t39 = (XI_AT(-28) fn_103134c6((uintptr_t)c_10040630, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
            t40 = (uint32_t)(*out_edx);
            eax = t39;
            edx = t40;
        E_100403b4:;
        }
    E_100403b7:;
        ecx = (uintptr_t)(&g_1047ba68);
        loc_18 = (uintptr_t)(&g_103524a8);
    }
    else
    {
        eax = arg2->f_10c >> 0x1cu;
    E_10040353:;
        if ((g_1047ba29 & 4u) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | g_1047ba29;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | g_1047ba29;
        E_1004035c:;
            g_1047ba29 = (uint8_t)((uint8_t)((uint32_t)eax | 4u));
            *out_eax = eax;
            *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 4u));
            t31 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047ba5c));
            t32 = (*out_ecx);
            t33 = (uint32_t)(*out_edx);
            eax = t31;
            ecx = t32;
            edx = t33;
        E_10040371:;
            *out_eax = eax;
            *out_edx = edx;
            t34 = (XI_AT(-28) fn_103134c6((uintptr_t)c_10040640, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
            t35 = (uint32_t)(*out_edx);
            eax = t34;
            edx = t35;
        E_1004037b:;
        }
    E_1004037e:;
        ecx = (uintptr_t)(&g_1047ba5c);
        loc_18 = (uintptr_t)(&g_103523d0);
    }
E_100403c1:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t41 = ((XI_AT(-28) StateBlock_ApplyTSS(0u, (struct o_100013c0_t3 *)ecx, ((struct o_10023290_v211 *)loc_18), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct o_100013c0_t3 *)(*out_edi), (struct o_10023290_v211 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
E_100403c6:;
    if ((arg2->f_17b & 3u) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | arg2->f_17b;
    }
    else
    {
    E_100403d1:;
        t43 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
        t44 = g_1047cf7c;
        t45 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
        ((struct o_10027de0_v40 *)t44)->f_a90 = t43;
        *out_edx = edx;
        {
            *out_ecx = t45;
            BeginEffectOffscreenPass_shared_step((*out_eax), out_ecx, out_edx);
        }
        t46 = (*out_edx);
        edx = t46;
        esi = t45;
    E_100403f1:;
        d47 = (double)arg2->f_120;
        ((struct o_10040220_v651 *)esi)->f_20 = (float)((float)d47);
        d48 = (double)arg2->f_124;
        ((struct o_10040220_v651 *)esi)->f_24 = (float)((float)d48);
        t49 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        *out_eax = t49;
        t50 = XI_CALL_AT(-24, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t49)))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t49)), (uintptr_t)0u, 4u, (uintptr_t)t49, (uintptr_t)0u, (uintptr_t)0x18u, (uintptr_t)2u);
        eax = t50;
    E_1004041d:;
        *out_edx = g_1047bfa8;
        t51 = g_1047bfa8;
        KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)((struct o_1003d220_v238 *)t51)->f_dc8, 0x10u, esi, out_ecx, out_edx);
        t52 = (*out_edx);
        edx = t52;
    E_10040431:;
        t53 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
        t54 = g_1047cf7c;
        ((struct o_10027de0_v40 *)t54)->f_a90 = t53;
        ((struct o_10027de0_v40 *)t54)->a_a10[(int32_t)((uint32_t)t53)].f_0 = esi;
        eax = t54;
    }
E_1004044a:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t55 = (YmScheduler_fn_1003fce0((uintptr_t)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t56 = (*out_ecx);
    t57 = (*out_edx);
    eax = t55;
    ecx = t56;
    edx = t57;
E_10040451:;
    arg_0x4 = eax;
    {
        pnx_callee_eax = eax;
        t58 = (YmElem_GetRgbInt((struct o_1003fcf0_0 *)((struct o_10040220_v683 *)ecx), edx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t59 = (*out_ecx);
    t60 = (*out_edx);
    eax = t58;
    ecx = t59;
    edx = t60;
E_1004045a:;
    if (arg2->f_16c != 0x49u)
    {
        loc_8 = eax;
        eax = ((uint32_t)eax & 0xffffff00u) | arg2->f_16c;
    }
    else
    {
        loc_8 = eax;
        eax = ((uint32_t)eax & 0xffffff00u) | arg2->f_16c;
    E_1004046c:;
        if ((g_1047ba29 & 0x10u) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | g_1047ba29;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | g_1047ba29;
        E_10040475:;
            g_1047ba29 = (uint8_t)((uint8_t)((uint32_t)eax | 0x10u));
            *out_eax = eax;
            *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0x10u));
            t61 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047ba50));
            t62 = (*out_ecx);
            t63 = (uint32_t)(*out_edx);
            eax = t61;
            ecx = t62;
            edx = t63;
        E_1004048a:;
            *out_eax = eax;
            *out_edx = edx;
            t64 = (XI_AT(-32) fn_103134c6((uintptr_t)c_10040620, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
            t65 = (uint32_t)(*out_edx);
            eax = t64;
            edx = t65;
        E_10040494:;
        }
    E_10040497:;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-32) StateBlock_ApplyTSS(0u, (struct o_100013c0_t3 *)(&g_1047ba50), (struct o_10023290_v211 *)(&g_10352590), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct o_100013c0_t3 *)(*out_edi), (struct o_10023290_v211 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
    E_100404a6:;
        t66 = (*((uint32_t *)edi)) | 0xffffffu;
        t67 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        *out_edx = t66;
        XI_CALL_AT(-24, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t67)))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t67)), (uintptr_t)0u, 3u, (uintptr_t)t67, (uintptr_t)0x3cu, (uintptr_t)t66);
        t68 = (uint32_t)(*out_edx);
        edx = t68;
    E_100404c5:;
        t69 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        t70 = *((uintptr_t *)t69);
        XI_CALL_AT(-24, (uintptr_t)((struct o_1003d9a0_v172 *)t70)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t70, (uintptr_t)0u, 3u, (uintptr_t)t69, (uintptr_t)0x13u, (uintptr_t)9u);
        t71 = (*out_ecx);
        ecx = t71;
    E_100404dd:;
        t72 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        *out_eax = t72;
        *out_edx = *((uintptr_t *)t72);
        t73 = *((uintptr_t *)t72);
        t74 = XI_CALL_AT(-24, (uintptr_t)((struct o_1003d9a0_v172 *)t73)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t72, (uintptr_t)0x14u, (uintptr_t)5u);
        t75 = (*out_ecx);
        t76 = (*out_edx);
        eax = t74;
        ecx = t75;
        edx = t76;
    }
E_100404f5:;
    if (self->f_34_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_34_1;
        edi = 0u;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_34_1;
    E_10040500:;
        ebp = loc_8;
        esi = 0u;
        edi = 0u;
    L_10040504:;
    E_10040504:;
        *out_edx = edx;
        (XI_AT(-32) TexRef_SetTexture(((struct o_10025860_0 **)ebp), 0u));
        t77 = (*out_edx);
        edx = t77;
    E_1004050d:;
        t78 = ((uint16_t *)arg_0x4)[(int32_t)((uint32_t)esi)];
        {
            pnx_callee_eax = t78;
            t79 = (YmElem_GetRgbInt((struct o_1003fcf0_0 *)self, edx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t80 = (*out_edx);
        eax = t79;
        edx = t80;
        loc_28 = t78;
        loc_2c = edi;
    E_10040526:;
        {
            l_1c.f_0 = 0xffffffffu;
            (XI_AT(-48) CMoVuElem_Draw((struct o_10043f40_0 *)((struct o_10040220_v562 *)eax)->f_4, 0u, loc_2c, loc_28, 4u, (*out_ebx), &pnx_callee_ebx, out_ecx, out_edx));
        }
    E_1004052e:;
        if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)self->f_34_1))
        {
            eax = ((uint16_t *)arg_0x4)[(int32_t)((uint32_t)esi)];
            edx = self->f_34_1;
            ebp = (uint32_t)ebp + 0x10u;
            edi = (uint32_t)edi + (((uint16_t *)arg_0x4)[(int32_t)((uint32_t)esi)] * 3u);
            esi = (uint32_t)esi + 1u;
            goto L_10040504;
        }
        eax = ((uint16_t *)arg_0x4)[(int32_t)((uint32_t)esi)];
        ecx = (uint32_t)edi + ((uint16_t *)arg_0x4)[(int32_t)((uint32_t)esi)];
        edx = self->f_34_1;
        edi = (uint32_t)edi + (((uint16_t *)arg_0x4)[(int32_t)((uint32_t)esi)] * 3u);
    E_1004054b:;
    }
E_1004054f:;
    if (self->f_35_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_35_1;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_35_1;
    E_10040557:;
        if ((g_1047ba29 & 0x20u) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | 0x20u;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | 0x20u;
            ecx = ((uint32_t)ecx & 0xffffff00u) | g_1047ba29;
        E_10040563:;
            g_1047ba29 = (uint8_t)((uint8_t)((uint32_t)ecx | (uint32_t)eax));
            *out_eax = eax;
            *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)ecx | (uint32_t)eax));
            t81 = MoDX_SetInvalid((struct o_1000d950_0 *)(&g_1047b9f4));
            t82 = (*out_ecx);
            t83 = (uint32_t)(*out_edx);
            eax = t81;
            ecx = t82;
            edx = t83;
        E_10040577:;
            *out_eax = eax;
            *out_edx = edx;
            t84 = (XI_AT(-28) fn_103134c6((uintptr_t)c_10040610, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
            t85 = (uint32_t)(*out_edx);
            eax = t84;
            edx = t85;
        E_10040581:;
        }
    E_10040584:;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-28) StateBlock_ApplyTSS(0u, (struct o_100013c0_t3 *)(&g_1047b9f4), (struct o_10023290_v211 *)(&g_10352648), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct o_100013c0_t3 *)(*out_edi), (struct o_10023290_v211 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t86 = (*out_edx);
        edx = t86;
    E_10040593:;
        t87 = self->f_36_2;
        q88 = (int64_t)cow_muls(0x55555556u, (uint32_t)edi);
        t89 = t87 - (cow_qhi(q88) + (cow_qhi(q88) >> 0x1fu));
        {
            pnx_callee_eax = cow_qhi(q88) >> 0x1fu;
            t90 = (YmElem_GetRgbInt((struct o_1003fcf0_0 *)self, cow_qhi(q88) + (cow_qhi(q88) >> 0x1fu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t91 = (*out_edx);
        eax = t90;
        edx = t91;
        loc_24 = t89;
        loc_28 = edi;
    E_100405ba:;
        *out_eax = (uintptr_t)((struct o_10040220_v562 *)eax);
        {
            l_18.f_0 = 0xffffffffu;
            t92 = (XI_AT(-44) CMoVuElem_Draw((struct o_10043f40_0 *)((struct o_10040220_v562 *)eax)->f_4, 0u, loc_28, loc_24, 4u, (*out_ebx), &pnx_callee_ebx, out_ecx, out_edx));
        }
        eax = t92;
    }
E_100405c2:;
    t93 = arg2->f_17b;
    if ((t93 & 3u) != 0u)
    {
    E_100405cb:;
        t94 = g_1047cf7c + 0x810u;
        *out_edx = g_1047bfa8;
        t95 = g_1047bfa8;
        KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)((struct o_1003d220_v238 *)t95)->f_dc8, 0x10u, t94, out_ecx, out_edx);
        t96 = (*out_edx);
        edx = t96;
    E_100405eb:;
        t97 = ((struct o_1003d220_v238 *)g_1047bfa8)->f_ebc;
        XI_CALL_AT(-20, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t97)))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)t97)), (uintptr_t)0u, 4u, (uintptr_t)t97, (uintptr_t)0u, (uintptr_t)0x18u, (uintptr_t)0u);
    }
L_10040605:;
E_10040605:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_24
#undef l_28
#undef l_2c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDistModelElem_DrawBatches(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a13) CMoDistModelElem_DrawBatches(((a0) == 0x1004022du ? 1u : (a0) == 0x10040238u ? 2u : (a0) == 0x10040249u ? 3u : (a0) == 0x10040257u ? 4u : (a0) == 0x1004025cu ? 5u : (a0) == 0x10040262u ? 6u : (a0) == 0x10040264u ? 7u : (a0) == 0x1004027bu ? 8u : (a0) == 0x10040286u ? 9u : (a0) == 0x1004029eu ? 10u : (a0) == 0x100402aau ? 11u : (a0) == 0x100402beu ? 12u : (a0) == 0x100402c8u ? 13u : (a0) == 0x100402cbu ? 14u : (a0) == 0x100402dau ? 15u : (a0) == 0x100402e3u ? 16u : (a0) == 0x100402efu ? 17u : (a0) == 0x10040303u ? 18u : (a0) == 0x1004030du ? 19u : (a0) == 0x10040310u ? 20u : (a0) == 0x1004031fu ? 21u : (a0) == 0x10040335u ? 22u : (a0) == 0x1004033du ? 23u : (a0) == 0x10040346u ? 24u : (a0) == 0x10040353u ? 25u : (a0) == 0x1004035cu ? 26u : (a0) == 0x10040371u ? 27u : (a0) == 0x1004037bu ? 28u : (a0) == 0x1004037eu ? 29u : (a0) == 0x1004038au ? 30u : (a0) == 0x10040396u ? 31u : (a0) == 0x100403aau ? 32u : (a0) == 0x100403b4u ? 33u : (a0) == 0x100403b7u ? 34u : (a0) == 0x100403c1u ? 35u : (a0) == 0x100403c6u ? 36u : (a0) == 0x100403d1u ? 37u : (a0) == 0x100403f1u ? 38u : (a0) == 0x1004041du ? 39u : (a0) == 0x10040431u ? 40u : (a0) == 0x1004044au ? 41u : (a0) == 0x10040451u ? 42u : (a0) == 0x1004045au ? 43u : (a0) == 0x1004046cu ? 44u : (a0) == 0x10040475u ? 45u : (a0) == 0x1004048au ? 46u : (a0) == 0x10040494u ? 47u : (a0) == 0x10040497u ? 48u : (a0) == 0x100404a6u ? 49u : (a0) == 0x100404c5u ? 50u : (a0) == 0x100404ddu ? 51u : (a0) == 0x100404f5u ? 52u : (a0) == 0x10040500u ? 53u : (a0) == 0x10040504u ? 54u : (a0) == 0x1004050du ? 55u : (a0) == 0x10040526u ? 56u : (a0) == 0x1004052eu ? 57u : (a0) == 0x1004054bu ? 58u : (a0) == 0x1004054fu ? 59u : (a0) == 0x10040557u ? 60u : (a0) == 0x10040563u ? 61u : (a0) == 0x10040577u ? 62u : (a0) == 0x10040581u ? 63u : (a0) == 0x10040584u ? 64u : (a0) == 0x10040593u ? 65u : (a0) == 0x100405bau ? 66u : (a0) == 0x100405c2u ? 67u : (a0) == 0x100405cbu ? 68u : (a0) == 0x100405ebu ? 69u : (a0) == 0x10040605u ? 70u : 0u), (struct o_10040220_1 *)(uintptr_t)(a1), (struct o_10040220_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10040220_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
