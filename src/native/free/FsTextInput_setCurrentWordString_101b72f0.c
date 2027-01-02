/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b72f0 */
#define XI_TYPED
#include "FsTextInput_setCurrentWordString_101b72f0.h"
#include "FsPhraseConstructor_fn_1018fa80_1018fa80.h"
#include "FsPhraseConstructor_get_ptr_completionBuffer_101ad0c0.h"
#include "FsTextInput_getCurrentCompletedWord_101b6ec0.h"
#include "FsTextInput_getTextColor_101b7870.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"
#include "TextInputFiles_GetUsed_101bc9b0.h"
#include "menu_cnqframe_fn_1011c900_1011c900.h"

uintptr_t FsTextInput_setCurrentWordString(uint32_t pnx_entry, struct o_101b72f0_1 *self, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_101b72f0_1 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uint32_t arg_0xa, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101b72f0_1 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    uint32_t l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_101b72f0_1 *l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_4;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_100083d0_v160 *t12;
    uintptr_t t13;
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
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_100083d0_v160 *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_100083d0_v160 *t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uint32_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7316;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b731e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7323;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b733a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7347;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7355;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7359;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7362;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b736a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7372;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b737f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7387;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b738e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b739b;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b73a5;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b73af;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b73b6;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b73c0;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b73c7;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b73ce;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b73d8;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b73df;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b73e3;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b73ed;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7406;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7441;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7474;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b748c;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b74c7;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b74d2;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b74d8;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b74e2;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b756b;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7570;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7579;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7584;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7591;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b75a0;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b75ad;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b75b9;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b75c5;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b75d1;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = l_8;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b75d9;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = l_8;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b75ed;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = l_8;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b75f8;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = l_8;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7607;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = l_8;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b760c;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = l_8;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b762b;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b763e;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7644;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7650;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7658;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7668;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7681;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7696;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b76b8;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b76c0;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b76cf;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b76d3;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b76e0;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = l_8;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b76ee;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = l_8;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7708;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b771c;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7720;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b772a;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7731;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b773e;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7743;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b774d;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7755;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b775d;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7761;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b776d;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b777d;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            self = l_8;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7784;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b779b;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b77ac;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b77b0;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b77dc;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b783b;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b783d;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b7851;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101b785e;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_101b7316:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b756b;
    }
E_101b731e:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (FsTextInput_getCurrentCompletedWord((struct o_101b6ec0_0 *)((struct o_101b72f0_v583 *)ecx), &pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_101b7323:;
    if (((int32_t)arg_0x8) >= ((int32_t)((uint32_t)self->a_7e30[0].f_c70 + 0xeu)))
    {
        esi = eax;
        loc_4 = eax;
        eax = (uint32_t)self->a_7e30[0].f_c70 + 0xeu;
        goto L_101b7347;
    }
    eax = (uint32_t)self->a_7e30[0].f_c70 + 0xeu;
E_101b733a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_101b7347:;
E_101b7347:;
    t6 = ((struct o_100446a0_v234 *)esi)->f_14;
    arg_0x8 = t6;
    if (((uint8_t)t6) >= 7u)
    {
        ecx = t6;
        ebp = t6;
    E_101b7359:;
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((-(((uint8_t)ecx) < 0x13u)) & 0xf4u) + 0x13u));
    }
    else
    {
        ecx = t6;
        ebp = t6;
    E_101b7355:;
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ecx);
    }
E_101b7362:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b74c7;
    }
E_101b736a:;
    if (((uint8_t)((uint32_t)ecx >> 8u)) != 0u)
    {
        goto L_101b74c7;
    }
E_101b7372:;
    if (((uint8_t)((uint16_t)((uint32_t)arg_0x8 >> 16))) != 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)((uint32_t)arg_0x8 >> 16));
        goto L_101b74c7;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)((uint32_t)arg_0x8 >> 16));
E_101b737f:;
    if (((uint8_t)((uint32_t)eax >> 8u)) != 0u)
    {
        goto L_101b74c7;
    }
E_101b7387:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t7 = self->f_0;
    t8 = XI_CALL_AT(-40, (uintptr_t)((struct o_101b72f0_v616 *)t7)->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_101b738e:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (TextInputFiles_GetUsed((struct o_10145760_0 *)((struct x_CTkMyRoom2 *)esi), &pnx_callee_eax), pnx_callee_eax);
    }
    t11 = (*out_edx);
    edx = t11;
    ebx = eax;
    loc_14 = eax;
    eax = t10;
E_101b739b:;
    arg_0x8 = eax;
    if (((int32_t)ebx) >= 0)
    {
        ebp = eax;
        goto L_101b73af;
    }
    ebp = eax;
E_101b73a5:;
    loc_14 = 0u;
L_101b73df:;
E_101b73df:;
    ebx = loc_14;
L_101b73e3:;
E_101b73e3:;
    if (((int32_t)ebx) >= ((int32_t)ebp))
    {
        ecx = esi;
        goto L_101b7474;
    }
    ecx = esi;
E_101b73ed:;
    t26 = arg_0x4;
    ((struct o_101b72f0_14 *)t26)->f_0_1 = (uint8_t)0x7fu;
    ((struct o_101b72f0_14 *)t26)->f_1_1 = (uint8_t)0xfeu;
    ((struct o_101b72f0_14 *)t26)->f_2_1 = (uint8_t)0x7fu;
    ((struct o_101b72f0_14 *)t26)->f_3_1 = (uint8_t)0x66u;
    *out_eax = eax;
    t27 = XI_CALL_AT(-40, (uintptr_t)(*((struct o_100083d0_v160 **)esi))->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    eax = t27;
    ebp = t26;
E_101b7406:;
    esi = eax;
    edi = (uintptr_t)(&((struct o_101b72f0_v651 *)ebp)->a_4[0]);
    ecx = (uint32_t)ebx >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t28 = arg_0x8;
    ecx = (uint32_t)ebx & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    ((struct o_101b72f0_v651 *)ebp)->a_4[(int32_t)((uint32_t)ebx)] = (uint8_t)0x7fu;
    ((struct o_101b72f0_v651 *)ebp)->a_5[(int32_t)((uint32_t)ebx)] = (uint8_t)0xffu;
    t29 = *((struct o_100083d0_v160 **)loc_4);
    arg_0x4 = (uint32_t)t28 - (uint32_t)loc_14;
    *out_eax = (uint32_t)t28 - (uint32_t)loc_14;
    t30 = XI_CALL_AT(-40, (uintptr_t)t29->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100083d0_v160 **)loc_4), (uintptr_t)0u, 0u);
    eax = t30;
    ebx = (uint32_t)ebx + 6u;
    edi = loc_14;
E_101b7441:;
    t31 = arg_0x4;
    t32 = edi;
    esi = (uint32_t)eax + (uint32_t)t32;
    edi = (uint32_t)ebp + (uint32_t)ebx;
    ecx = (uint32_t)t31 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)t31 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *(uint8_t *)(ebp + ebx + t31) = (uint8_t)0x7fu;
    *(uint8_t *)(ebp + ebx + t31 + 1) = (uint8_t)0x64u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)ebx + (uint32_t)t31) + 2u;
L_101b73af:;
E_101b73af:;
    *out_eax = (uintptr_t)(*((struct o_100083d0_v160 **)esi));
    *out_edx = edx;
    t12 = *((struct o_100083d0_v160 **)esi);
    t13 = XI_CALL_AT(-40, (uintptr_t)t12->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100083d0_v160 **)esi), (uintptr_t)0u, 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_101b73b6:;
    t16 = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
    *out_eax = (uintptr_t)((uint8_t *)eax);
    *out_edx = edx;
    t17 = FsPhraseConstructor_fn_1018fa80(t16, 0u, (*out_edx), out_edx);
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_101b73c0:;
    if (((int32_t)ebx) >= ((int32_t)eax))
    {
        goto L_101b73e3;
    }
E_101b73c7:;
    *out_eax = eax;
    *out_edx = *((uintptr_t *)esi);
    t19 = *((uintptr_t *)esi);
    t20 = XI_CALL_AT(-40, (uintptr_t)((struct o_100083d0_v160 *)t19)->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)esi), (uintptr_t)0u, 0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_101b73ce:;
    t23 = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)eax));
    *out_eax = t23;
    *out_edx = edx;
    t24 = FsPhraseConstructor_fn_1018fa80(t23, 0u, (*out_edx), out_edx);
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
E_101b73d8:;
    loc_14 = eax;
    goto L_101b73df;
L_101b7474:;
E_101b7474:;
    t33 = arg_0x4;
    ((struct o_101b72f0_14 *)t33)->f_0_1 = (uint8_t)0x7fu;
    ((struct o_101b72f0_14 *)t33)->f_1_1 = (uint8_t)0xfeu;
    ((struct o_101b72f0_14 *)t33)->f_2_1 = (uint8_t)0x7fu;
    ((struct o_101b72f0_14 *)t33)->f_3_1 = (uint8_t)0x66u;
    *out_eax = (uintptr_t)(*((struct o_100083d0_v160 **)esi));
    t34 = *((struct o_100083d0_v160 **)esi);
    t35 = XI_CALL_AT(-40, (uintptr_t)t34->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    eax = t35;
    ebx = t33;
E_101b748c:;
    esi = eax;
    edi = (uintptr_t)(&((struct o_101b72f0_v775 *)ebx)->a_4[0]);
    ecx = (uint32_t)ebp >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)ebp & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    ((struct o_101b72f0_v775 *)ebx)->a_4[(int32_t)((uint32_t)ebp)] = (uint8_t)0x7fu;
    ((struct o_101b72f0_v775 *)ebx)->a_5[(int32_t)((uint32_t)ebp)] = (uint8_t)0xffu;
    ((struct o_101b72f0_v775 *)ebx)->a_6[(int32_t)((uint32_t)ebp)] = (uint8_t)0x7fu;
    ((struct o_101b72f0_v775 *)ebx)->a_7[(int32_t)((uint32_t)ebp)] = (uint8_t)0x64u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)ebp + 8u;
L_101b74c7:;
E_101b74c7:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t36 = (FsPhraseConstructor_get_ptr_completionBuffer((uintptr_t)(&self->a_7e30[0]), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
E_101b74d2:;
    t38 = arg_0x4;
    ecx = t38;
    ebx = t38;
L_101b74d8:;
E_101b74d8:;
    t39 = ((struct o_10001240_v247 *)eax)->f_0;
    ((struct o_10001240_v247 *)ebx)->f_0 = (uint8_t)((uint8_t)t39);
    if (((uint8_t)t39) != 0u)
    {
        eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
        edx = ((uint32_t)edx & 0xffffff00u) | t39;
        ebx = (uintptr_t)(&((struct o_10001240_v247 *)ebx)->p_1);
        goto L_101b74d8;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | t39;
    ebx = (uintptr_t)(&((struct o_10001240_v247 *)ebx)->p_1);
E_101b74e2:;
    t40 = self->a_7e30[0].f_c70;
    *(uint8_t *)(ecx + t40) = (uint8_t)0xfdu;
    *(uint32_t *)(ecx + t40 + 1) = 0x1010106u;
    *(uint8_t *)(ecx + t40 + 5) = (uint8_t)0xeu;
    *(uint8_t *)(ecx + t40 + 6) = (uint8_t)0x7fu;
    *(uint8_t *)(ecx + t40 + 7) = (uint8_t)0xffu;
    *(uint8_t *)(ecx + t40 + 8) = (uint8_t)0x7fu;
    *(uint8_t *)(ecx + t40 + 9) = (uint8_t)0x66u;
    *(uint8_t *)(ecx + t40 + 10) = (uint8_t)0xfdu;
    *(uintptr_t *)(ecx + t40 + 11) = ebp;
    *(uint8_t *)(ecx + t40 + 15) = (uint8_t)0xfdu;
    *(uint8_t *)(ecx + t40 + 16) = (uint8_t)0u;
    *(uint8_t *)(ecx + t40 + 16) = (uint8_t)0x7fu;
    *(uint8_t *)(ecx + t40 + 17) = (uint8_t)0x66u;
    *(uint8_t *)(ecx + t40 + 18) = (uint8_t)0x7fu;
    *(uint8_t *)(ecx + t40 + 19) = (uint8_t)0x66u;
    *(uint8_t *)(ecx + t40 + 20) = (uint8_t)0xfdu;
    t41 = ((struct o_10028cd0_v255 *)esi)->f_14;
    *(uint8_t *)(ecx + t40 + 21) = (uint8_t)0xfdu;
    *(uint32_t *)(ecx + t40 + 22) = t41;
    *(uint8_t *)(ecx + t40 + 26) = (uint8_t)0xfdu;
    *(uint8_t *)(ecx + t40 + 27) = (uint8_t)0u;
    *(uint8_t *)(ecx + t40 + 27) = (uint8_t)0x7fu;
    *(uint8_t *)(ecx + t40 + 28) = (uint8_t)0x64u;
    *(uint8_t *)(ecx + t40 + 29) = (uint8_t)0x7fu;
    *(uint8_t *)(ecx + t40 + 30) = (uint8_t)0xffu;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)t40 + 0x1fu;
L_101b756b:;
E_101b756b:;
    *out_eax = self->f_0;
    t42 = self->f_0;
    t43 = XI_CALL_AT(-40, (uintptr_t)((struct o_101b72f0_v616 *)t42)->f_68, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    eax = t43;
E_101b7570:;
    *out_eax = eax;
    *out_edx = self->f_0;
    t44 = self->f_0;
    t45 = XI_CALL_AT(-40, (uintptr_t)((struct o_101b72f0_v616 *)t44)->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t46 = (*out_edx);
    edx = t46;
    ebx = eax;
    eax = t45;
E_101b7579:;
    *out_eax = self->f_0;
    t47 = self->f_0;
    t48 = XI_CALL_AT(-40, (uintptr_t)((struct o_101b72f0_v616 *)t47)->f_6c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    loc_c = eax;
    eax = t48;
E_101b7584:;
    *out_eax = eax;
    t49 = XI_CALL_AT(-40, (uintptr_t)((struct o_101b72f0_v616 *)self->f_0)->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    loc_10 = eax;
    eax = t49;
E_101b7591:;
    if (((int32_t)arg_0x8) >= ((int32_t)((uint32_t)ebx + 2u)))
    {
        loc_14 = eax;
        goto L_101b75ad;
    }
E_101b75a0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_101b75ad:;
E_101b75ad:;
    if (((int32_t)ebx) <= 0)
    {
        ebp = arg_0x4;
        goto L_101b783b;
    }
    ebp = arg_0x4;
E_101b75b9:;
    if (loc_c == 0)
    {
        goto L_101b783b;
    }
    edx = loc_c;
E_101b75c5:;
    if (loc_10 == 0)
    {
        goto L_101b77ac;
    }
    ecx = loc_10;
E_101b75d1:;
    if (((int32_t)eax) < 0)
    {
        goto L_101b76b8;
    }
E_101b75d9:;
    *((uint8_t *)ebp) = (uint8_t)0x7fu;
    t50 = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)ecx));
    *out_eax = eax;
    *out_edx = t50;
    t51 = FsTextInput_getTextColor(t50);
    t52 = (uint32_t)(*out_edx);
    eax = t51;
    edx = t52;
    edi = (uintptr_t)((uint8_t *)ebp);
    ebp = (uintptr_t)((uint8_t *)ecx);
E_101b75ed:;
    ((struct o_1005e290_0 *)edi)->f_1 = (uint8_t)((uint8_t)eax);
    if (loc_14 != 0)
    {
        eax = loc_14;
    E_101b7607:;
        esi = 2u;
    }
    else
    {
        eax = loc_14;
    E_101b75f8:;
        ((struct o_101b72f0_v931 *)edi)->f_2 = (uint8_t)0x7fu;
        ((struct o_101b72f0_v931 *)edi)->f_3 = (uint8_t)0xffu;
        esi = 4u;
    }
E_101b760c:;
    t53 = *((uint8_t *)ebp);
    *(uint8_t *)(edi + esi) = (uint8_t)(*((uint8_t *)loc_c));
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t53))) << 0);
    arg_0x8 = 1u;
    if (((int32_t)ebx) <= 1)
    {
        esi = (uint32_t)esi + 1u;
    }
    else
    {
        ecx = loc_c;
        esi = (uint32_t)esi + 1u;
    E_101b762b:;
        eax = (uint32_t)loc_10 + 1u;
        edx = loc_10;
        ebp = 1u;
        loc_c = (uint32_t)ecx - (uint32_t)loc_10;
        ecx = (uint32_t)ecx - (uint32_t)loc_10;
        loc_4 = (uint32_t)loc_10 + 1u;
    L_101b763e:;
    E_101b763e:;
        if (ebp == loc_14)
        {
        E_101b7644:;
            *(uint8_t *)(edi + esi) = (uint8_t)0x7fu;
            *(uint8_t *)(edi + esi + 1) = (uint8_t)0xffu;
            esi = (uint32_t)esi + 2u;
        }
    E_101b7650:;
        t54 = *((uint8_t *)eax);
        if (((uint8_t)t54) == ((uint8_t)arg_0x4))
        {
            edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)arg_0x4);
        }
        else
        {
            edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)arg_0x4);
        E_101b7658:;
            *(uint8_t *)(edi + esi) = (uint8_t)0x7fu;
            t55 = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)eax));
            *out_eax = t55;
            *out_ecx = (uintptr_t)self;
            *out_edx = edx;
            t56 = FsTextInput_getTextColor(t55);
            t57 = (*out_ecx);
            t58 = (*out_edx);
            eax = t56;
            ecx = t57;
            edx = t58;
        E_101b7668:;
            t59 = arg_0x8;
            *(uint8_t *)(edi + esi + 1) = (uint8_t)((uint8_t)eax);
            arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)(*((uint8_t *)loc_4)))) << 0);
            eax = (uintptr_t)((uint8_t *)loc_4);
            ecx = (uint32_t)loc_c;
            ebp = t59;
            esi = (uint32_t)esi + 2u;
        }
    E_101b7681:;
        t60 = *(uint8_t *)(eax + ecx);
        *(uint8_t *)(edi + esi) = (uint8_t)((uint8_t)t60);
        arg_0x8 = (uint32_t)ebp + 1u;
        if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)ebx))
        {
            edx = ((uint32_t)edx & 0xffffff00u) | t60;
            ebp = (uint32_t)ebp + 1u;
            esi = (uint32_t)esi + 1u;
            loc_4 = (uint32_t)eax + 1u;
            eax = (uint32_t)eax + 1u;
            goto L_101b763e;
        }
        esi = (uint32_t)esi + 1u;
    }
E_101b7696:;
    *(uint8_t *)(edi + esi) = (uint8_t)0x7fu;
    *(uint8_t *)(edi + esi + 1) = (uint8_t)0xffu;
    *(uint8_t *)(edi + esi + 2) = (uint8_t)0x7fu;
    *(uint8_t *)(edi + esi + 3) = (uint8_t)0x64u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)esi + 4u;
L_101b76b8:;
E_101b76b8:;
    if (ecx == 0)
    {
        goto L_101b77ac;
    }
E_101b76c0:;
    t61 = *((uint8_t *)ecx);
    t62 = l_18;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t61))) << 0);
    if (((uint8_t)t61) == 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t61;
        loc_18 = t62 & 0xffffffu;
        goto L_101b76d3;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | t61;
    loc_18 = t62 & 0xffffffu;
E_101b76cf:;
    if (((uint8_t)eax) != 3u)
    {
        esi = 0u;
        goto L_101b76e0;
    }
L_101b76d3:;
E_101b76d3:;
    ((struct o_1000de20_2 *)ebp)->f_0 = (uint8_t)0x7fu;
    ((struct o_1000de20_2 *)ebp)->f_1 = (uint8_t)0xffu;
    esi = 2u;
L_101b76e0:;
E_101b76e0:;
    *(uint8_t *)(ebp + esi) = (uint8_t)0x7fu;
    t63 = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)ecx));
    *out_eax = t63;
    *out_ecx = (uintptr_t)self;
    t64 = FsTextInput_getTextColor(t63);
    t65 = (*out_ecx);
    eax = t64;
    ecx = t65;
E_101b76ee:;
    *(uint8_t *)(ebp + esi + 1) = (uint8_t)((uint8_t)eax);
    *(uint8_t *)(ebp + esi + 2) = (uint8_t)(*((uint8_t *)loc_c));
    if (((int32_t)ebx) <= 1)
    {
        esi = (uint32_t)esi + 3u;
    }
    else
    {
        eax = loc_c;
        esi = (uint32_t)esi + 3u;
    E_101b7708:;
        ecx = loc_10;
        edi = (uint32_t)loc_10 + 1u;
        loc_c = (uint32_t)eax - (uint32_t)loc_10;
        eax = (uint32_t)eax - (uint32_t)loc_10;
        loc_4 = (uint32_t)ebx - 1u;
    L_101b7720:;
    E_101b7720:;
        t66 = ((uint32_t)eax + (uint32_t)edi) - 1u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t66;
        {
            pnx_callee_eax = (*out_eax);
            t67 = (menu_cnqframe_fn_1011c900(t66, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t68 = (*out_ecx);
        t69 = (*out_edx);
        eax = t67;
        ecx = t68;
        edx = t69;
    E_101b772a:;
        if (((uint8_t)eax) != 0u)
        {
            goto L_101b773e;
        }
    E_101b7731:;
        if ((loc_18 >> 0x18u) != 1u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (loc_18 >> 0x18u);
            loc_18 = (loc_18 & 0xffffffu) | 0x1000000u;
            goto L_101b7743;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | (loc_18 >> 0x18u);
        loc_18 = (loc_18 & 0xffffffu) | 0x1000000u;
    L_101b773e:;
    E_101b773e:;
        loc_18 = loc_18 & 0xffffffu;
    L_101b7743:;
    E_101b7743:;
        if ((*((uint8_t *)edi)) != ((uint8_t)arg_0x4))
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edi));
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg_0x4);
        E_101b774d:;
            if ((loc_18 >> 0x18u) == 0u)
            {
            E_101b7755:;
                arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)eax))) << 0);
                if (((uint8_t)eax) == 1u)
                {
                    goto L_101b7761;
                }
            E_101b775d:;
                if (((uint8_t)eax) != 3u)
                {
                    goto L_101b776d;
                }
            L_101b7761:;
            E_101b7761:;
                *(uint8_t *)(ebp + esi) = (uint8_t)0x7fu;
                *(uint8_t *)(ebp + esi + 1) = (uint8_t)0xffu;
                esi = (uint32_t)esi + 2u;
            L_101b776d:;
            E_101b776d:;
                *(uint8_t *)(ebp + esi) = (uint8_t)0x7fu;
                t70 = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)edi));
                *out_eax = t70;
                *out_edx = edx;
                t71 = FsTextInput_getTextColor(t70);
                t72 = (*out_edx);
                eax = t71;
                edx = t72;
            E_101b777d:;
                *(uint8_t *)(ebp + esi + 1) = (uint8_t)((uint8_t)eax);
                esi = (uint32_t)esi + 2u;
            }
        }
    E_101b7784:;
        *(uint8_t *)(ebp + esi) = (uint8_t)(*(uint8_t *)(edi + loc_c));
        if (((uint32_t)loc_4) != 1u)
        {
            ecx = loc_c;
            esi = (uint32_t)esi + 1u;
            edi = (uint32_t)edi + 1u;
            loc_4 = ((uint32_t)loc_4) - 1u;
            goto L_101b771c;
        }
        esi = (uint32_t)esi + 1u;
    }
E_101b779b:;
    *(uint8_t *)(ebp + esi) = (uint8_t)0x7fu;
    *(uint8_t *)(ebp + esi + 1) = (uint8_t)0x64u;
    ebx = (uint32_t)esi + 2u;
L_101b783d:;
E_101b783d:;
    t74 = arg_0x8;
    *(uint8_t *)(ebp + ebx) = (uint8_t)0x7fu;
    *(uint8_t *)(ebp + ebx + 1) = (uint8_t)0xffu;
    if (((int32_t)((uint32_t)ebx + 2u)) <= ((int32_t)t74))
    {
        ebx = (uint32_t)ebx + 2u;
        goto L_101b785e;
    }
    eax = t74;
E_101b7851:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_101b771c:;
E_101b771c:;
    eax = loc_c;
    goto L_101b7720;
L_101b77ac:;
E_101b77ac:;
    if (((int32_t)eax) >= 0)
    {
        goto L_101b77dc;
    }
E_101b77b0:;
    ((struct o_101b72f0_v1139 *)ebp)->f_0 = (uint8_t)0x7fu;
    ((struct o_101b72f0_v1139 *)ebp)->f_1 = (uint8_t)0x66u;
    esi = edx;
    edi = (uintptr_t)(&((struct o_101b72f0_v1139 *)ebp)->a_2[0]);
    ecx = (uint32_t)ebx >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)ebx & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    ((struct o_101b72f0_v1139 *)ebp)->a_2[(int32_t)((uint32_t)ebx)] = (uint8_t)0x7fu;
    ((struct o_101b72f0_v1139 *)ebp)->a_3[(int32_t)((uint32_t)ebx)] = (uint8_t)0x64u;
    ebx = (uint32_t)ebx + 4u;
    goto L_101b783d;
L_101b77dc:;
E_101b77dc:;
    t73 = arg_0x4;
    ((struct o_101b72f0_14 *)t73)->f_0_1 = (uint8_t)0x7fu;
    ((struct o_101b72f0_14 *)t73)->f_1_1 = (uint8_t)0x66u;
    esi = loc_c;
    edi = t73 + 2u;
    ecx = (uint32_t)eax >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)eax & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *(uint8_t *)((unsigned char *)t73 + 2 + ((int32_t)((uint32_t)eax))) = (uint8_t)0x7fu;
    *(uint8_t *)((unsigned char *)t73 + 3 + ((int32_t)((uint32_t)eax))) = (uint8_t)0xffu;
    esi = (uint32_t)eax + (uint32_t)loc_c;
    edi = (uintptr_t)(&((struct o_101b72f0_14 *)t73)->a_4[(int32_t)((uint32_t)eax)]);
    ecx = ((uint32_t)ebx - (uint32_t)eax) >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = ((uint32_t)ebx - (uint32_t)eax) & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    ((struct o_101b72f0_14 *)t73)->a_4[(int32_t)((uint32_t)ebx)] = (uint8_t)0x7fu;
    ((struct o_101b72f0_14 *)t73)->a_5[(int32_t)((uint32_t)ebx)] = (uint8_t)0x64u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)ebx + 6u;
L_101b783b:;
E_101b783b:;
    ebx = 0u;
    goto L_101b783d;
L_101b785e:;
E_101b785e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ebx;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_setCurrentWordString(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a13) FsTextInput_setCurrentWordString(((a0) == 0x101b7316u ? 1u : (a0) == 0x101b731eu ? 2u : (a0) == 0x101b7323u ? 3u : (a0) == 0x101b733au ? 4u : (a0) == 0x101b7347u ? 5u : (a0) == 0x101b7355u ? 6u : (a0) == 0x101b7359u ? 7u : (a0) == 0x101b7362u ? 8u : (a0) == 0x101b736au ? 9u : (a0) == 0x101b7372u ? 10u : (a0) == 0x101b737fu ? 11u : (a0) == 0x101b7387u ? 12u : (a0) == 0x101b738eu ? 13u : (a0) == 0x101b739bu ? 14u : (a0) == 0x101b73a5u ? 15u : (a0) == 0x101b73afu ? 16u : (a0) == 0x101b73b6u ? 17u : (a0) == 0x101b73c0u ? 18u : (a0) == 0x101b73c7u ? 19u : (a0) == 0x101b73ceu ? 20u : (a0) == 0x101b73d8u ? 21u : (a0) == 0x101b73dfu ? 22u : (a0) == 0x101b73e3u ? 23u : (a0) == 0x101b73edu ? 24u : (a0) == 0x101b7406u ? 25u : (a0) == 0x101b7441u ? 26u : (a0) == 0x101b7474u ? 27u : (a0) == 0x101b748cu ? 28u : (a0) == 0x101b74c7u ? 29u : (a0) == 0x101b74d2u ? 30u : (a0) == 0x101b74d8u ? 31u : (a0) == 0x101b74e2u ? 32u : (a0) == 0x101b756bu ? 33u : (a0) == 0x101b7570u ? 34u : (a0) == 0x101b7579u ? 35u : (a0) == 0x101b7584u ? 36u : (a0) == 0x101b7591u ? 37u : (a0) == 0x101b75a0u ? 38u : (a0) == 0x101b75adu ? 39u : (a0) == 0x101b75b9u ? 40u : (a0) == 0x101b75c5u ? 41u : (a0) == 0x101b75d1u ? 42u : (a0) == 0x101b75d9u ? 43u : (a0) == 0x101b75edu ? 44u : (a0) == 0x101b75f8u ? 45u : (a0) == 0x101b7607u ? 46u : (a0) == 0x101b760cu ? 47u : (a0) == 0x101b762bu ? 48u : (a0) == 0x101b763eu ? 49u : (a0) == 0x101b7644u ? 50u : (a0) == 0x101b7650u ? 51u : (a0) == 0x101b7658u ? 52u : (a0) == 0x101b7668u ? 53u : (a0) == 0x101b7681u ? 54u : (a0) == 0x101b7696u ? 55u : (a0) == 0x101b76b8u ? 56u : (a0) == 0x101b76c0u ? 57u : (a0) == 0x101b76cfu ? 58u : (a0) == 0x101b76d3u ? 59u : (a0) == 0x101b76e0u ? 60u : (a0) == 0x101b76eeu ? 61u : (a0) == 0x101b7708u ? 62u : (a0) == 0x101b771cu ? 63u : (a0) == 0x101b7720u ? 64u : (a0) == 0x101b772au ? 65u : (a0) == 0x101b7731u ? 66u : (a0) == 0x101b773eu ? 67u : (a0) == 0x101b7743u ? 68u : (a0) == 0x101b774du ? 69u : (a0) == 0x101b7755u ? 70u : (a0) == 0x101b775du ? 71u : (a0) == 0x101b7761u ? 72u : (a0) == 0x101b776du ? 73u : (a0) == 0x101b777du ? 74u : (a0) == 0x101b7784u ? 75u : (a0) == 0x101b779bu ? 76u : (a0) == 0x101b77acu ? 77u : (a0) == 0x101b77b0u ? 78u : (a0) == 0x101b77dcu ? 79u : (a0) == 0x101b783bu ? 80u : (a0) == 0x101b783du ? 81u : (a0) == 0x101b7851u ? 82u : (a0) == 0x101b785eu ? 83u : 0u), (struct o_101b72f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_101b72f0_1 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
