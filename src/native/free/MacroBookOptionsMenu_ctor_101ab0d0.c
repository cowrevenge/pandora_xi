/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ab0d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MacroBookOptionsMenu_ctor_101ab0d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "EquipSetMenu_ctor_101a6c10.h"
#include "FsMacroController_fn_101a2e60_101a2e60.h"
#include "FsMacroEditMenu_ctor_101a54f0.h"
#include "MacroBookOptionsMenu_ctor_inner_step_101a8750.h"
#include "MacroBookOptionsMenu_ctor_inner_step_a_101a4440.h"
#include "MacroBookOptionsMenu_ctor_inner_step_b_101a2e00.h"
#include "MacroBookOptionsMenu_ctor_step_ClearWords_101a4d70.h"
#include "MacroBookOptionsMenu_ctor_step_ClearWords_a_101a46c0.h"
#include "MacroBookOptionsMenu_ctor_step_ClearWords_b_101a3dc0.h"
#include "MacroBookOptionsMenu_ctor_step_ClearWords_c_101a36f0.h"
#include "MacroBookOptionsMenu_wraps_BuildSlotLinks_101a83c0.h"
#include "MacroBookOptionsMenu_wraps_ClearWords_101a7280.h"
#include "MacroBookOptionsMenu_wraps_ClearWords_a_101a6430.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "menu_mcrselop_fn_101a19b0_101a19b0.h"

uintptr_t MacroBookOptionsMenu_ctor(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uint32_t t107;
    uintptr_t t108;
    uint32_t t109;
    uint32_t t11;
    uintptr_t t110;
    uint32_t t12;
    struct o_101ab0d0_v555 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    struct o_101ab0d0_v555 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    struct o_101ab0d0_v639 *t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t56;
    uint32_t t57;
    uintptr_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uintptr_t t63;
    uint32_t t64;
    uintptr_t t65;
    uint32_t t66;
    uintptr_t t67;
    uint32_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t71;
    uintptr_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uintptr_t t76;
    uint32_t t77;
    uintptr_t t78;
    uint32_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uint32_t t92;
    uintptr_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab0d6;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab0e2;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab0eb;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab0f9;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab100;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab106;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab10d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab114;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab129;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab130;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab136;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab13d;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab144;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab159;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab15b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab15d;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab175;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab17c;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab183;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab191;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab198;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab19e;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab1a5;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab1ac;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab1c1;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab1c8;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab1ce;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab1d5;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab1dc;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab1f1;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab1f8;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab1fe;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab205;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab20c;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab221;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab228;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab22e;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab23d;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab244;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab24d;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab25b;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab277;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab27d;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab285;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab28c;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab295;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab29d;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab2bc;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab2c2;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab2ca;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab2d1;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab2d8;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab2df;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab2e6;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab2ec;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab2f4;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab2fb;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab304;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab312;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab33a;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab340;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab348;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab34f;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab358;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab366;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab382;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101ab388;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab394;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab39e;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab3a5;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab3ac;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab3b3;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab3b9;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab3c1;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab3c8;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab3cf;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab3dd;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab3e4;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab3ea;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab3f2;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab3f9;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab400;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab40e;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab415;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab41b;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab423;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab42a;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab431;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab43f;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab446;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_101ab44c;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) menu_mcrselop_fn_101a19b0(((void *)(*out_ecx)), (*out_eax), (uint32_t)(*out_edx), out_edx));
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_101ab0d6:;
    g_10662794 = (struct o_10077a00_v1 *)eax;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t4 = (uint32_t)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x24u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_101ab0e2:;
    if (eax == 0)
    {
    E_101ab100:;
        g_1066279c = 0;
    }
    else
    {
    E_101ab0eb:;
        *out_eax = (uintptr_t)((struct o_101ab0d0_v535 *)eax);
        *out_edx = (uint32_t)edx;
        t7 = MacroBookOptionsMenu_ctor_inner_step_b((struct o_101a2e00_0 *)((struct o_101ab0d0_v535 *)eax), (uintptr_t)g_10662794);
        t8 = (*out_ecx);
        t9 = (uint32_t)(*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    E_101ab0f9:;
        g_1066279c = (struct o_101ab0d0_v555 *)eax;
    }
E_101ab106:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t10 = (uint32_t)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x50u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t11 = (uint32_t)(*out_ecx);
    t12 = (uint32_t)(*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_101ab10d:;
    if (eax == 0)
    {
    E_101ab130:;
        g_106627a0 = 0;
    }
    else
    {
    E_101ab114:;
        *out_eax = (uintptr_t)((struct o_101ab0d0_v553 *)eax);
        *out_edx = (uintptr_t)g_1066279c;
        t13 = g_1066279c;
        t14 = (XI_AT(-16) MacroBookOptionsMenu_ctor_step_ClearWords_c((struct o_101a36f0_0 *)((struct o_101ab0d0_v553 *)eax), (struct o_101a36f0_1 *)g_10662794, (struct o_101a36f0_2 *)t13, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t15 = (*out_ecx);
        t16 = (*out_edx);
        eax = t14;
        ecx = t15;
        edx = t16;
    E_101ab129:;
        g_106627a0 = (struct o_101a3550_v215 *)eax;
    }
E_101ab136:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t17 = (uint32_t)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x50u), &pnx_callee_eax, out_ecx, out_edx));
    }
    eax = t17;
E_101ab13d:;
    if (eax == 0)
    {
    E_101ab15b:;
        eax = 0u;
    }
    else
    {
    E_101ab144:;
        *out_eax = (uintptr_t)((struct o_101ab0d0_v553 *)eax);
        t18 = (XI_AT(-16) MacroBookOptionsMenu_ctor_step_ClearWords_b((struct o_101a3dc0_0 *)((struct o_101ab0d0_v553 *)eax), (struct o_101a36f0_1 *)g_10662794, (struct o_101a36f0_2 *)g_1066279c, (uint32_t)(*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        eax = t18;
    E_101ab159:;
    }
E_101ab15d:;
    t19 = g_1066279c;
    t20 = (uintptr_t)g_106627a0;
    g_106627a4 = (struct o_101ab520_v21 *)eax;
    *out_eax = eax;
    *out_edx = t20;
    t21 = FsMacroController_fn_101a2e60((struct o_101a2e60_0 *)t19, t20, eax);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
E_101ab175:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t24 = (uint32_t)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x10u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t25 = (uint32_t)(*out_ecx);
    t26 = (uint32_t)(*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
E_101ab17c:;
    if (eax == 0)
    {
    E_101ab198:;
        g_106627a8 = 0;
    }
    else
    {
    E_101ab183:;
        *out_eax = (uintptr_t)((struct o_101ab0d0_v598 *)eax);
        *out_edx = (uint32_t)edx;
        t27 = MacroBookOptionsMenu_ctor_inner_step_a((struct o_101a4440_0 *)((struct o_101ab0d0_v598 *)eax), (uintptr_t)g_10662794);
        t28 = (*out_ecx);
        t29 = (uint32_t)(*out_edx);
        eax = t27;
        ecx = t28;
        edx = t29;
    E_101ab191:;
        g_106627a8 = (struct o_101ab0d0_v639 *)eax;
    }
E_101ab19e:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t30 = (uint32_t)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x4cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t31 = (uint32_t)(*out_ecx);
    t32 = (uint32_t)(*out_edx);
    eax = t30;
    ecx = t31;
    edx = t32;
E_101ab1a5:;
    if (eax == 0)
    {
    E_101ab1c8:;
        g_106627ac = 0;
    }
    else
    {
    E_101ab1ac:;
        *out_eax = (uintptr_t)((struct o_101ab0d0_v615 *)eax);
        *out_edx = (uintptr_t)g_106627a8;
        t33 = (uintptr_t)g_106627a8;
        t34 = (XI_AT(-16) MacroBookOptionsMenu_ctor_step_ClearWords_a((struct o_101a46c0_0 *)((struct o_101ab0d0_v615 *)eax), (uintptr_t)g_10662794, t33, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        eax = t34;
        ecx = t35;
        edx = t36;
    E_101ab1c1:;
        g_106627ac = (struct o_101ab520_v37 *)eax;
    }
E_101ab1ce:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t37 = (uint32_t)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x4cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t38 = (uint32_t)(*out_ecx);
    t39 = (uint32_t)(*out_edx);
    eax = t37;
    ecx = t38;
    edx = t39;
E_101ab1d5:;
    if (eax == 0)
    {
    E_101ab1f8:;
        g_106627b0 = 0;
    }
    else
    {
    E_101ab1dc:;
        *out_eax = (uintptr_t)((struct o_101ab0d0_v637 *)eax);
        *out_edx = (uintptr_t)g_106627a8;
        t40 = g_106627a8;
        t41 = (XI_AT(-16) MacroBookOptionsMenu_ctor_step_ClearWords((struct o_101a4d70_0 *)((struct o_101ab0d0_v637 *)eax), (struct o_101a36f0_1 *)g_10662794, (struct o_101a4d70_2 *)t40, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t42 = (*out_ecx);
        t43 = (*out_edx);
        eax = t41;
        ecx = t42;
        edx = t43;
    E_101ab1f1:;
        g_106627b0 = (struct o_101ab520_v44 *)eax;
    }
E_101ab1fe:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t44 = (uint32_t)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x48u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t45 = (uint32_t)(*out_ecx);
    t46 = (uint32_t)(*out_edx);
    eax = t44;
    ecx = t45;
    edx = t46;
E_101ab205:;
    if (eax == 0)
    {
    E_101ab228:;
        g_106627b4 = 0;
    }
    else
    {
    E_101ab20c:;
        *out_eax = (uintptr_t)((struct o_101ab0d0_v659 *)eax);
        *out_edx = (uintptr_t)g_106627a8;
        t47 = (uintptr_t)g_106627a8;
        t48 = (XI_AT(-16) FsMacroEditMenu_ctor((struct o_101a54f0_0 *)((struct o_101ab0d0_v659 *)eax), (uintptr_t)g_10662794, t47, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
        t49 = (*out_ecx);
        t50 = (uint32_t)(*out_edx);
        eax = t48;
        ecx = t49;
        edx = t50;
    E_101ab221:;
        g_106627b4 = (struct o_10079f10_v21 *)eax;
    }
E_101ab22e:;
    if (g_106627b8 != 0)
    {
        eax = (uintptr_t)g_106627b8;
    }
    else
    {
        eax = (uintptr_t)g_106627b8;
    E_101ab23d:;
        *out_eax = eax;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = (uint32_t)edx;
            t51 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t52 = (uint32_t)(*out_ecx);
        t53 = (uint32_t)(*out_edx);
        eax = t51;
        ecx = t52;
        edx = t53;
    E_101ab244:;
        if (eax == 0)
        {
        E_101ab277:;
            g_106627b8 = 0;
        }
        else
        {
            esi = eax;
        E_101ab24d:;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            t54 = (uintptr_t)g_10662794;
            t55 = (uint32_t)NetCellFont_ClearWords((struct o_100224d0_v747 *)(esi + 4));
            t56 = (*out_ecx);
            t57 = (uint32_t)(*out_edx);
            eax = t55;
            ecx = t56;
            edx = t57;
            edi = t54;
        E_101ab25b:;
            ((struct o_101ab0d0_v694 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_101ab0d0_v694 *)esi)->f_8 = 0;
            ((struct o_101ab0d0_v694 *)esi)->f_c = (uint8_t)1u;
            ((struct o_101ab0d0_v694 *)esi)->f_14 = (struct o_101a5ef0_v0 *)edi;
            ((struct o_101ab0d0_v694 *)esi)->f_0 = (struct o_100013c0_v172 *)c_103378b8;
            g_106627b8 = (struct o_101a4950_v115 *)((struct o_101ab0d0_v694 *)esi);
        }
    }
E_101ab27d:;
    t58 = (uintptr_t)g_106627bc;
    if (t58 == 0)
    {
    E_101ab285:;
        *out_eax = eax;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = (uint32_t)edx;
            t59 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x58u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t60 = (uint32_t)(*out_ecx);
        t61 = (uint32_t)(*out_edx);
        eax = t59;
        ecx = t60;
        edx = t61;
    E_101ab28c:;
        if (eax == 0)
        {
        E_101ab2bc:;
            g_106627bc = 0;
        }
        else
        {
            esi = eax;
        E_101ab295:;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            t62 = (uint32_t)NetCellFont_ClearWords((struct o_100224d0_v747 *)(esi + 4));
            t63 = (*out_ecx);
            t64 = (uint32_t)(*out_edx);
            eax = t62;
            ecx = t63;
            edx = t64;
        E_101ab29d:;
            ((struct o_101ab0d0_v722 *)esi)->f_e = (uint16_t)0xffffu;
            ((struct o_101ab0d0_v722 *)esi)->f_8 = 0u;
            ((struct o_101ab0d0_v722 *)esi)->f_c = (uint8_t)1u;
            ((struct o_101ab0d0_v722 *)esi)->f_0 = (struct o_100013c0_v172 *)c_10337870;
            ((struct o_101ab0d0_v722 *)esi)->f_51 = (uint8_t)0u;
            ((struct o_101ab0d0_v722 *)esi)->f_54 = 0;
            g_106627bc = (struct o_101a5690_v1268 *)((struct o_101ab0d0_v722 *)esi);
        }
    }
E_101ab2c2:;
    t65 = (uintptr_t)g_106627c0;
    if (t65 == 0)
    {
    E_101ab2ca:;
        *out_eax = eax;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = (uint32_t)edx;
            t66 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t67 = (*out_ecx);
        t68 = (uint32_t)(*out_edx);
        eax = t66;
        ecx = t67;
        edx = t68;
    E_101ab2d1:;
        if (eax == 0)
        {
        E_101ab2e6:;
            g_106627c0 = 0;
        }
        else
        {
        E_101ab2d8:;
            *out_eax = (uintptr_t)((struct x_menu_album *)eax);
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                pnx_callee_esi = (*out_esi);
                t69 = (MacroBookOptionsMenu_wraps_ClearWords_a((struct o_1013a930_0 *)((struct x_menu_album *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
            }
            t70 = (*out_ecx);
            t71 = (uint32_t)(*out_edx);
            eax = t69;
            ecx = t70;
            edx = t71;
        E_101ab2df:;
            g_106627c0 = (struct o_100013c0_v109 *)eax;
        }
    }
E_101ab2ec:;
    t72 = (uintptr_t)g_106627c4;
    if (t72 == 0)
    {
    E_101ab2f4:;
        *out_eax = eax;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = (uint32_t)edx;
            t73 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x70u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t74 = (uint32_t)(*out_ecx);
        t75 = (uint32_t)(*out_edx);
        eax = t73;
        ecx = t74;
        edx = t75;
    E_101ab2fb:;
        if (eax == 0)
        {
        E_101ab33a:;
            g_106627c4 = 0;
        }
        else
        {
            esi = eax;
        E_101ab304:;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            t76 = (uintptr_t)g_10662794;
            t77 = (uint32_t)NetCellFont_ClearWords((struct o_100224d0_v747 *)(esi + 4));
            t78 = (*out_ecx);
            t79 = (uint32_t)(*out_edx);
            eax = t77;
            ecx = t78;
            edx = t79;
            edi = t76;
        E_101ab312:;
            ((struct o_101ab0d0_v779 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            *(struct o_101a6580_v37 **)((unsigned char *)((struct o_101ab0d0_v779 *)esi) + XI_BY(0x8, 0x10)) = 0;
            ((struct o_101ab0d0_v779 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
            *(struct o_n22350 **)((unsigned char *)((struct o_101ab0d0_v779 *)esi) + XI_BY(0x14, 0x28)) = (struct o_n22350 *)edi;
            *(struct o_101a36f0_t3 **)((unsigned char *)((struct o_101ab0d0_v779 *)esi) + XI_BY(0x18, 0x30)) = 0;
            *(struct o_1012d7f0_v71 **)((unsigned char *)((struct o_101ab0d0_v779 *)esi) + XI_BY(0x20, 0x40)) = 0;
            ((struct o_101ab0d0_v779 *)esi)->a_0[0].f_68_4 = 0u;
            ((struct o_101ab0d0_v779 *)esi)->a_0[0].f_6c_1 = (uint8_t)0u;
            ((struct o_101ab0d0_v779 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_10337828;
            g_106627c4 = (struct o_101a6b10_v7 *)((struct o_101ab0d0_v779 *)esi);
        }
    }
E_101ab340:;
    t80 = (uintptr_t)g_106627c8;
    if (t80 == 0)
    {
    E_101ab348:;
        *out_eax = eax;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = (uint32_t)edx;
            t81 = (uint32_t)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t82 = (uint32_t)(*out_ecx);
        t83 = (uint32_t)(*out_edx);
        eax = t81;
        ecx = t82;
        edx = t83;
    E_101ab34f:;
        if (eax == 0)
        {
        E_101ab382:;
            g_106627c8 = 0;
        }
        else
        {
            esi = eax;
        E_101ab358:;
            *out_edx = (uint32_t)edx;
            t84 = (uintptr_t)g_10662794;
            NetCellFont_ClearWords((struct o_100224d0_v747 *)(esi + 4));
            t85 = (*out_ecx);
            t86 = (uint32_t)(*out_edx);
            ecx = t85;
            edx = t86;
            edi = t84;
        E_101ab366:;
            ((struct o_101ab0d0_v810 *)esi)->a_0[0].f_e_2 = (uint16_t)0xffffu;
            *(struct o_1012bf60_v5 **)((unsigned char *)((struct o_101ab0d0_v810 *)esi) + XI_BY(0x8, 0x10)) = 0;
            ((struct o_101ab0d0_v810 *)esi)->a_0[0].f_c_1 = (uint8_t)1u;
            *(struct o_101a6b10_v48 **)((unsigned char *)((struct o_101ab0d0_v810 *)esi) + XI_BY(0x14, 0x28)) = (struct o_101a6b10_v48 *)edi;
            ((struct o_101ab0d0_v810 *)esi)->a_0[0].f_0_4 = (uintptr_t)c_103377e0;
            g_106627c8 = (struct o_100013c0_v109 *)((struct o_101ab0d0_v810 *)esi);
        }
    }
E_101ab388:;
    if (g_106627d8 != 0)
    {
        eax = (uintptr_t)g_106627d8;
    }
    else
    {
        eax = (uintptr_t)g_106627d8;
    E_101ab394:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = (uint32_t)edx;
            t87 = (uint32_t)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x670u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t88 = (uint32_t)(*out_ecx);
        t89 = (uint32_t)(*out_edx);
        eax = t87;
        ecx = t88;
        edx = t89;
    E_101ab39e:;
        if (eax == 0)
        {
        E_101ab3b3:;
            g_106627d8 = 0;
        }
        else
        {
        E_101ab3a5:;
            *out_eax = (uintptr_t)((struct o_101ab0d0_v826 *)eax);
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                pnx_callee_esi = (*out_esi);
                t90 = (MacroBookOptionsMenu_wraps_BuildSlotLinks((struct o_101a83c0_0 *)((struct o_101ab0d0_v826 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
            }
            t91 = (*out_ecx);
            t92 = (uint32_t)(*out_edx);
            eax = t90;
            ecx = t91;
            edx = t92;
        E_101ab3ac:;
            g_106627d8 = (struct o_100013c0_v109 *)eax;
        }
    }
E_101ab3b9:;
    t93 = (uintptr_t)g_106627d4;
    if (t93 == 0)
    {
    E_101ab3c1:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = (uint32_t)edx;
            t94 = (uint32_t)(XI_AT(-12) Allocator_Generic(XI_ROOM(8u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t95 = (uint32_t)(*out_ecx);
        t96 = (uint32_t)(*out_edx);
        eax = t94;
        ecx = t95;
        edx = t96;
    E_101ab3c8:;
        if (eax == 0)
        {
        E_101ab3e4:;
            g_106627d4 = 0;
        }
        else
        {
        E_101ab3cf:;
            *out_eax = (uintptr_t)((struct o_100141c0_0 *)eax);
            *out_edx = (uintptr_t)g_106627d8;
            t97 = (uintptr_t)g_106627d8;
            t98 = MacroBookOptionsMenu_ctor_inner_step((struct o_10119550_v414 *)((struct o_100141c0_0 *)eax), t97);
            t99 = (*out_ecx);
            t100 = (*out_edx);
            eax = t98;
            ecx = t99;
            edx = t100;
        E_101ab3dd:;
            g_106627d4 = (struct o_101ab520_v115 *)eax;
        }
    }
E_101ab3ea:;
    t101 = (uintptr_t)g_106627cc;
    if (t101 == 0)
    {
    E_101ab3f2:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t102 = (uint32_t)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x48u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t103 = (uint32_t)(*out_ecx);
        t104 = (uint32_t)(*out_edx);
        eax = t102;
        ecx = t103;
        edx = t104;
    E_101ab3f9:;
        if (eax == 0)
        {
        E_101ab415:;
            g_106627cc = 0;
        }
        else
        {
        E_101ab400:;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                pnx_callee_esi = (*out_esi);
                t105 = (EquipSetMenu_ctor((struct o_101a6c10_0 *)eax, (struct o_100141c0_0 *)g_106627d4, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
            }
            t106 = (*out_ecx);
            t107 = (uint32_t)(*out_edx);
            eax = t105;
            ecx = t106;
            edx = t107;
        E_101ab40e:;
            g_106627cc = (struct o_101a7690_v19 *)eax;
        }
    }
E_101ab41b:;
    t108 = (uintptr_t)g_106627d0;
    if (t108 != 0)
    {
        goto L_101ab44c;
    }
E_101ab423:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t109 = (uint32_t)(XI_AT(-12) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx));
    }
    eax = t109;
E_101ab42a:;
    if (eax == 0)
    {
        goto L_101ab446;
    }
E_101ab431:;
    *out_eax = (uintptr_t)((struct o_101ab0d0_v893 *)eax);
    t110 = (MacroBookOptionsMenu_wraps_ClearWords((struct o_101a7280_0 *)((struct o_101ab0d0_v893 *)eax), (struct o_101a7280_1 *)g_106627d4, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    eax = t110;
E_101ab43f:;
    g_106627d0 = (struct o_100013c0_v109 *)eax;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_101ab446:;
E_101ab446:;
    g_106627d0 = 0;
L_101ab44c:;
E_101ab44c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MacroBookOptionsMenu_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a10) MacroBookOptionsMenu_ctor(((a0) == 0x101ab0d6u ? 1u : (a0) == 0x101ab0e2u ? 2u : (a0) == 0x101ab0ebu ? 3u : (a0) == 0x101ab0f9u ? 4u : (a0) == 0x101ab100u ? 5u : (a0) == 0x101ab106u ? 6u : (a0) == 0x101ab10du ? 7u : (a0) == 0x101ab114u ? 8u : (a0) == 0x101ab129u ? 9u : (a0) == 0x101ab130u ? 10u : (a0) == 0x101ab136u ? 11u : (a0) == 0x101ab13du ? 12u : (a0) == 0x101ab144u ? 13u : (a0) == 0x101ab159u ? 14u : (a0) == 0x101ab15bu ? 15u : (a0) == 0x101ab15du ? 16u : (a0) == 0x101ab175u ? 17u : (a0) == 0x101ab17cu ? 18u : (a0) == 0x101ab183u ? 19u : (a0) == 0x101ab191u ? 20u : (a0) == 0x101ab198u ? 21u : (a0) == 0x101ab19eu ? 22u : (a0) == 0x101ab1a5u ? 23u : (a0) == 0x101ab1acu ? 24u : (a0) == 0x101ab1c1u ? 25u : (a0) == 0x101ab1c8u ? 26u : (a0) == 0x101ab1ceu ? 27u : (a0) == 0x101ab1d5u ? 28u : (a0) == 0x101ab1dcu ? 29u : (a0) == 0x101ab1f1u ? 30u : (a0) == 0x101ab1f8u ? 31u : (a0) == 0x101ab1feu ? 32u : (a0) == 0x101ab205u ? 33u : (a0) == 0x101ab20cu ? 34u : (a0) == 0x101ab221u ? 35u : (a0) == 0x101ab228u ? 36u : (a0) == 0x101ab22eu ? 37u : (a0) == 0x101ab23du ? 38u : (a0) == 0x101ab244u ? 39u : (a0) == 0x101ab24du ? 40u : (a0) == 0x101ab25bu ? 41u : (a0) == 0x101ab277u ? 42u : (a0) == 0x101ab27du ? 43u : (a0) == 0x101ab285u ? 44u : (a0) == 0x101ab28cu ? 45u : (a0) == 0x101ab295u ? 46u : (a0) == 0x101ab29du ? 47u : (a0) == 0x101ab2bcu ? 48u : (a0) == 0x101ab2c2u ? 49u : (a0) == 0x101ab2cau ? 50u : (a0) == 0x101ab2d1u ? 51u : (a0) == 0x101ab2d8u ? 52u : (a0) == 0x101ab2dfu ? 53u : (a0) == 0x101ab2e6u ? 54u : (a0) == 0x101ab2ecu ? 55u : (a0) == 0x101ab2f4u ? 56u : (a0) == 0x101ab2fbu ? 57u : (a0) == 0x101ab304u ? 58u : (a0) == 0x101ab312u ? 59u : (a0) == 0x101ab33au ? 60u : (a0) == 0x101ab340u ? 61u : (a0) == 0x101ab348u ? 62u : (a0) == 0x101ab34fu ? 63u : (a0) == 0x101ab358u ? 64u : (a0) == 0x101ab366u ? 65u : (a0) == 0x101ab382u ? 66u : (a0) == 0x101ab388u ? 67u : (a0) == 0x101ab394u ? 68u : (a0) == 0x101ab39eu ? 69u : (a0) == 0x101ab3a5u ? 70u : (a0) == 0x101ab3acu ? 71u : (a0) == 0x101ab3b3u ? 72u : (a0) == 0x101ab3b9u ? 73u : (a0) == 0x101ab3c1u ? 74u : (a0) == 0x101ab3c8u ? 75u : (a0) == 0x101ab3cfu ? 76u : (a0) == 0x101ab3ddu ? 77u : (a0) == 0x101ab3e4u ? 78u : (a0) == 0x101ab3eau ? 79u : (a0) == 0x101ab3f2u ? 80u : (a0) == 0x101ab3f9u ? 81u : (a0) == 0x101ab400u ? 82u : (a0) == 0x101ab40eu ? 83u : (a0) == 0x101ab415u ? 84u : (a0) == 0x101ab41bu ? 85u : (a0) == 0x101ab423u ? 86u : (a0) == 0x101ab42au ? 87u : (a0) == 0x101ab431u ? 88u : (a0) == 0x101ab43fu ? 89u : (a0) == 0x101ab446u ? 90u : (a0) == 0x101ab44cu ? 91u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
