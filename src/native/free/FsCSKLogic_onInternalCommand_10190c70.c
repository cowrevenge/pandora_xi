/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10190c70 */
#define XI_TYPED
#include "FsCSKLogic_onInternalCommand_10190c70.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "FsCSKLogic_FsCSKLogic_touch_globals_for_onInternalCommand_10191190.h"
#include "FsCSKLogic__getAscii_10191880.h"
#include "FsCSKLogic__getNextKeyboardType_101917a0.h"
#include "FsCSKLogic__getSJIS_101918a0.h"
#include "FsCSKLogic__getSelectPage_10191560.h"
#include "FsCSKLogic__getSelectionNum_10191450.h"
#include "FsCSKLogic__handleToolButton_101911f0.h"
#include "FsCSKLogic_resetMode_101911a0.h"
#include "FsCSKLogic_sjis_to_key_char_101b4520.h"
#include "YmSePlayBeep_10037c50.h"

void FsCSKLogic_onInternalCommand(uint32_t pnx_entry, struct o_10190c70_1 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_edi, struct o_10190c70_1 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uint32_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_10 (*(void **)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    void *l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uint32_t t1;
    struct o_10190c70_v592 *t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_10190c70_v592 *t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_10190c70_v592 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_10190c70_v592 *t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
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
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    struct o_10190c70_v592 *t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190c82;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190c8f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190c96;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190ca2;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190ca8;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190cb4;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190cc3;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190cd3;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190ce2;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190cfe;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190d04;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190d1b;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190d28;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190d2e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190d37;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190d40;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190d45;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190d4e;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190d53;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190d5c;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190d61;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190d68;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190d77;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190d86;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190d97;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190da4;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190db7;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190dbc;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190dc3;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190dc8;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190dcd;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190dd2;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190dd7;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190ddc;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190de8;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190df0;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190dfd;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190e06;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190e0b;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190e17;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190e23;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190e2a;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190e2f;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190e38;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190e3d;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190e42;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190e49;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190e4f;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190e58;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190e5d;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190e68;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190e6d;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190e71;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190e7c;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190e8d;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190e93;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190e9b;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190eac;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190eb2;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190eb7;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190ebd;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190ec6;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190ecc;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190eda;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190ee6;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190eec;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190ef4;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190ef9;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190f09;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190f0f;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190f1f;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190f25;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190f33;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190f3a;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190f47;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190f4d;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190f5a;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190f60;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190f6d;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190f77;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190f97;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190fa4;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190faa;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190fb7;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190fc5;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190fe5;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190fee;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10190ff5;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10191002;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10191008;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10191015;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019101b;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10191022;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019102f;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10191035;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019103f;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10191045;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10191054;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019105a;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019105f;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10191063;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10191069;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10191076;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1019107c;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10191088;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10191097;
        case 107:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101910a9;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101910ae;
        case 109:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101910b4;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101910b9;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            goto E_101910bd;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101910cf;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101910d5;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101910e0;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101910e6;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101910f3;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101910f9;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = (uintptr_t)l_10;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10191106;
        default:
            break;
    }
    if (self->f_18 == 0)
    {
        goto L_10191106;
    }
    ecx = self->f_18;
E_10190c82:;
    if ((uint32_t)arg_0x4 > 0x12u)
    {
        goto L_10191106;
    }
    eax = arg_0x4;
E_10190c8f:;
    switch ((uint32_t)eax)
    {
        case 15:
            goto L_10190c96;
        case 0:
            goto L_10190ca8;
        case 1:
            goto L_10190da4;
        case 2:
            goto L_10190e5d;
        case 4:
            goto L_10190e68;
        case 5:
            goto L_10190e93;
        case 6:
            goto L_10190ebd;
        case 7:
            goto L_10190ecc;
        case 8:
            goto L_10190eec;
        case 9:
            goto L_10190f25;
        case 10:
            goto L_10190fe5;
        case 11:
            goto L_1019101b;
        case 12:
            goto L_10191035;
        case 13:
            goto L_10191045;
        case 14:
            goto L_1019105a;
        case 16:
            goto L_1019107c;
        case 17:
            goto L_101910e6;
        case 18:
            edx = in_edx;
            goto L_101910f9;
        case 3:
            goto L_10191106;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10190c96:;
E_10190c96:;
    t65 = arg_0x8;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-20) FsCSKLogic__handleToolButton(0u, (struct o_101911f0_1 *)self, t65, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, (struct o_101911f0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
E_10190ca2:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10190ca8:;
E_10190ca8:;
    t51 = arg_0x8;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t52 = ((XI_AT(-20) FsCSKLogic__getSelectionNum(t51, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t53 = (*out_edx);
    eax = t52;
    edx = t53;
    edi = t51;
E_10190cb4:;
    t54 = self->f_14;
    self->f_10 = eax;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t55 = ((XI_AT(-24) FsCSKLogic__getSelectPage(edi, t54, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t55;
E_10190cc3:;
    t56 = self->f_10;
    self->f_14 = eax;
    if (((uint32_t)t56 - 1u) > 0xcu)
    {
        goto L_10191106;
    }
    ecx = (uint32_t)t56 - 1u;
E_10190cd3:;
    t57 = g_10191158[g_10191164[(int32_t)((uint32_t)ecx)]];
    edx = g_10191164[(int32_t)((uint32_t)ecx)];
    switch (t57 - 0)
    {
        case 0x10190ce2u:
            goto L_10190ce2;
        case 0x10190d04u:
            goto L_10190d04;
        case 0x10190d2eu:
            goto L_10190d2e;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10190ce2:;
E_10190ce2:;
    self->f_8 = 1u;
    self->f_20 = 1u;
    *out_ebx = 0u;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_103798a4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
E_10190cfe:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10190d04:;
E_10190d04:;
    t62 = self->f_18;
    self->f_8 = 0u;
    self->f_20 = 0u;
    self->f_1c = (uint8_t)1u;
    *out_eax = (uintptr_t)((struct o_10190c70_v590 *)t62)->f_0;
    t63 = ((struct o_10190c70_v590 *)t62)->f_0;
    t64 = XI_CALL_AT(-12, (uintptr_t)t63->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t62, (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)0x39u, (uintptr_t)0u);
    eax = t64;
E_10190d1b:;
    XI_CALL_AT(-12, (uintptr_t)((struct o_10190c70_v590 *)self->f_18)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_18, (uintptr_t)0u, 3u, (uintptr_t)0xbu, (uintptr_t)0x20u, (uintptr_t)0u);
E_10190d28:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10190d2e:;
E_10190d2e:;
    if (eax != 1u)
    {
    E_10190d40:;
        if (eax != 4u)
        {
        E_10190d4e:;
            if (eax != 7u)
            {
            E_10190d5c:;
                if (eax == 0xau)
                {
                E_10190d61:;
                    self->f_24 = 0xcu;
                }
            }
            else
            {
            E_10190d53:;
                self->f_24 = 9u;
            }
        }
        else
        {
        E_10190d45:;
            self->f_24 = 6u;
        }
    }
    else
    {
    E_10190d37:;
        self->f_24 = 3u;
    }
E_10190d68:;
    *out_eax = eax;
    *out_edx = edx;
    t58 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103798a4), (*out_esi), out_edx));
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
E_10190d77:;
    *out_eax = eax;
    *out_edx = edx;
    t60 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103798f4), (*out_esi), out_edx));
    t61 = (*out_edx);
    eax = t60;
    edx = t61;
E_10190d86:;
    *out_ebx = 0u;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10379908), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
E_10190d97:;
    self->f_20 = 2u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10190da4:;
E_10190da4:;
    t26 = self->f_4;
    self->f_8 = 0u;
    self->f_20 = 0u;
    if (t26 != 0xfu)
    {
        eax = t26;
        goto L_10190dc3;
    }
    eax = t26;
E_10190db7:;
    if (self->f_c != 1u)
    {
        goto L_10190dc3;
    }
E_10190dbc:;
    t27 = arg_0x8;
    eax = t27;
    loc_10 = t27;
L_10190e42:;
E_10190e42:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t45 = (FsCSKLogic__getAscii((struct o_10191880_0 *)self, (struct o_100ed590_v62 *)((void *)loc_10), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    eax = t45;
E_10190e49:;
    ecx = self->f_18;
    edx = (uintptr_t)((struct o_10190c70_v590 *)self->f_18)->f_0;
L_10190e4f:;
E_10190e4f:;
    *out_eax = (uint32_t)((int8_t)eax);
    *out_edx = edx;
    t46 = XI_CALL_AT(-12, (uintptr_t)((struct o_1000d400_0 *)edx)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)5u, (uintptr_t)((uint32_t)((int8_t)eax)), (uintptr_t)0u);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    eax = t46;
    ecx = t47;
    edx = t48;
E_10190e58:;
L_101910cf:;
E_101910cf:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t49 = (FsCSKLogic_FsCSKLogic_touch_globals_for_onInternalCommand(&pnx_callee_eax), pnx_callee_eax);
    }
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
E_101910d5:;
    CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), eax, 0u, edx, out_edx);
E_101910e0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10190dc3:;
E_10190dc3:;
    if (eax == 0x20u)
    {
        goto L_10190e3d;
    }
E_10190dc8:;
    if (eax == 0x22u)
    {
        goto L_10190e3d;
    }
E_10190dcd:;
    if (eax == 0x21u)
    {
        goto L_10190e3d;
    }
E_10190dd2:;
    if (eax != 0x10u)
    {
        goto L_10190e0b;
    }
E_10190dd7:;
    if (self->f_c != 1u)
    {
        goto L_10190e0b;
    }
E_10190ddc:;
    t28 = arg_0x8;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t29 = (FsCSKLogic__getSJIS((struct o_10191880_0 *)self, t28, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_10190de8:;
    *out_eax = eax;
    t32 = FsCSKLogic_sjis_to_key_char(eax);
    edi = eax;
    eax = t32;
E_10190df0:;
    if (((uint8_t)eax) != 0u)
    {
        ecx = self->f_18;
        edx = (uintptr_t)((struct o_10190c70_v590 *)self->f_18)->f_0;
        goto L_10190e4f;
    }
    ecx = self->f_18;
    edx = (uintptr_t)((struct o_10190c70_v590 *)self->f_18)->f_0;
E_10190dfd:;
    *out_eax = (uint32_t)((int16_t)edi);
    *out_edx = edx;
    t33 = XI_CALL_AT(-12, (uintptr_t)((struct o_1000d400_0 *)edx)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)6u, (uintptr_t)((uint32_t)((int16_t)edi)), (uintptr_t)0u);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    eax = t33;
    ecx = t34;
    edx = t35;
E_10190e06:;
    goto L_101910cf;
L_10190e0b:;
E_10190e0b:;
    t36 = arg_0x8;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t37 = (FsCSKLogic__getSJIS((struct o_10191880_0 *)self, t36, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    eax = t37;
E_10190e17:;
    if (((uint16_t)eax) != 0x4081u)
    {
        ecx = self->f_18;
        edx = (uintptr_t)((struct o_10190c70_v590 *)self->f_18)->f_0;
    E_10190e2f:;
        *out_eax = (uint32_t)((int16_t)eax);
        *out_edx = edx;
        t41 = XI_CALL_AT(-12, (uintptr_t)((struct o_1000d400_0 *)edx)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)6u, (uintptr_t)((uint32_t)((int16_t)eax)), (uintptr_t)0u);
        t42 = (*out_ecx);
        t43 = (*out_edx);
        eax = t41;
        ecx = t42;
        edx = t43;
    E_10190e38:;
    }
    else
    {
        ecx = self->f_18;
        edx = (uintptr_t)((struct o_10190c70_v590 *)self->f_18)->f_0;
    E_10190e23:;
        *out_eax = eax;
        *out_edx = edx;
        t38 = XI_CALL_AT(-12, (uintptr_t)((struct o_1000d400_0 *)edx)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)5u, (uintptr_t)0x20u, (uintptr_t)0u);
        t39 = (*out_ecx);
        t40 = (*out_edx);
        eax = t38;
        ecx = t39;
        edx = t40;
    E_10190e2a:;
    }
    goto L_101910cf;
L_10190e3d:;
E_10190e3d:;
    t44 = arg_0x8;
    loc_10 = t44;
    goto L_10190e42;
L_10190e5d:;
E_10190e5d:;
    self->f_8 = 0u;
    self->f_20 = 0u;
    edx = in_edx;
    goto L_101910cf;
L_10190e68:;
E_10190e68:;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_10190c70_v734 *)ecx)->f_0;
    t22 = ((struct o_10190c70_v734 *)ecx)->f_0;
    t23 = XI_CALL_AT(-12, (uintptr_t)t22->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10190c70_v734 *)ecx), (uintptr_t)0u, 0u);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_10190e6d:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10190eb2;
    }
E_10190e71:;
    if (((struct o_10190c70_v590 *)self->f_18)->f_f10c != 0)
    {
        ecx = self->f_18;
        goto L_10190eb2;
    }
    ecx = self->f_18;
E_10190e7c:;
    self->f_8 = 2u;
    XI_CALL_AT(-12, (uintptr_t)((struct o_10190c70_v734 *)ecx)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10190c70_v734 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)0x79u, (uintptr_t)0u);
E_10190e8d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10190e93:;
E_10190e93:;
    if (((struct o_10190c70_v749 *)ecx)->f_f10c != 0)
    {
        edx = in_edx;
        goto L_10190eb2;
    }
E_10190e9b:;
    self->f_8 = 3u;
    XI_CALL_AT(-12, (uintptr_t)((struct o_10190c70_v734 *)ecx)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10190c70_v734 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)0xfu, (uintptr_t)0u);
E_10190eac:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10190eb2:;
E_10190eb2:;
    (XI_AT(-16) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
E_10190eb7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10190ebd:;
E_10190ebd:;
    XI_CALL_AT(-12, (uintptr_t)((struct o_10190c70_v734 *)ecx)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10190c70_v734 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)8u, (uintptr_t)0u, (uintptr_t)0u);
E_10190ec6:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10190ecc:;
E_10190ecc:;
    t20 = ((struct o_10190c70_v769 *)ecx)->f_f10c;
    *out_eax = eax;
    t21 = FsCSKLogic__getNextKeyboardType((struct o_101917a0_0 *)self, t20);
    eax = t21;
E_10190eda:;
    XI_CALL_AT(-12, (uintptr_t)((struct o_10190c70_v590 *)self->f_18)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_18, (uintptr_t)0u, 3u, (uintptr_t)2u, (uintptr_t)0u, (uintptr_t)0u);
E_10190ee6:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10190eec:;
E_10190eec:;
    if (self->f_8 == 2u)
    {
        eax = self->f_8;
        goto L_10190f0f;
    }
    eax = self->f_8;
E_10190ef4:;
    if (eax == 3u)
    {
        goto L_10190f0f;
    }
E_10190ef9:;
    self->f_8 = 0u;
    self->f_20 = 0u;
    XI_CALL_AT(-12, (uintptr_t)((struct o_10190c70_v734 *)ecx)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10190c70_v734 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)0x1cu, (uintptr_t)0u);
E_10190f09:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10190f0f:;
E_10190f0f:;
    self->f_8 = 0u;
    self->f_20 = 0u;
    XI_CALL_AT(-12, (uintptr_t)((struct o_10190c70_v734 *)ecx)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10190c70_v734 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)0x1cu, (uintptr_t)0u);
E_10190f1f:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10190f25:;
E_10190f25:;
    if ((uint32_t)(arg_0x8 - 1u) > 3u)
    {
        goto L_10191106;
    }
    eax = arg_0x8 - 1u;
E_10190f33:;
    switch ((uint32_t)eax)
    {
        case 1:
            goto L_10190f3a;
        case 0:
            goto L_10190f4d;
        case 3:
            goto L_10190f60;
        case 2:
            goto L_10190faa;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10190f3a:;
E_10190f3a:;
    XI_CALL_AT(-12, (uintptr_t)((struct o_10190c70_v734 *)ecx)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10190c70_v734 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)0xc8u, (uintptr_t)0u);
E_10190f47:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10190f4d:;
E_10190f4d:;
    XI_CALL_AT(-12, (uintptr_t)((struct o_10190c70_v734 *)ecx)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10190c70_v734 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)0xd0u, (uintptr_t)0u);
E_10190f5a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10190f60:;
E_10190f60:;
    *out_ebx = 0u;
    *out_edx = in_edx;
    {
        l_1c.f_0 = 0x3eu;
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t17 = (XI_AT(-32) CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), 0x35u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_10190f6d:;
    if (((uint8_t)eax) == 0u)
    {
        ecx = self->f_18;
        goto L_10190f97;
    }
    ecx = self->f_18;
E_10190f77:;
    t19 = ((struct o_10190c70_v734 *)ecx)->f_0;
    arg_0xc = 1u;
    arg_0x8 = 0xcbu;
    arg_0x4 = 3u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uintptr_t)t19;
    *out_eax = XI_CALL_AT(0, (uintptr_t)t19->f_4, 0x17u, (uintptr_t)eax, (uintptr_t)((struct o_10190c70_v734 *)ecx), (uintptr_t)t19, 3u, (uintptr_t)((uint32_t)arg_0x4), (uintptr_t)((uint32_t)arg_0x8), (uintptr_t)arg_0xc);
    return;
L_10190f97:;
E_10190f97:;
    XI_CALL_AT(-12, (uintptr_t)((struct o_10190c70_v734 *)ecx)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10190c70_v734 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)0xcbu, (uintptr_t)0u);
E_10190fa4:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10190faa:;
E_10190faa:;
    *out_ebx = 0u;
    *out_edx = in_edx;
    {
        l_1c.f_0 = 0x3eu;
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t14 = (XI_AT(-32) CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), 0x35u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_10190fb7:;
    if (((uint8_t)eax) == 0u)
    {
        ecx = self->f_18;
        goto L_101910f9;
    }
    ecx = self->f_18;
E_10190fc5:;
    t16 = ((struct o_10190c70_v734 *)ecx)->f_0;
    arg_0xc = 1u;
    arg_0x8 = 0xcdu;
    arg_0x4 = 3u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uintptr_t)t16;
    *out_eax = XI_CALL_AT(0, (uintptr_t)t16->f_4, 0x17u, (uintptr_t)eax, (uintptr_t)((struct o_10190c70_v734 *)ecx), (uintptr_t)t16, 3u, (uintptr_t)((uint32_t)arg_0x4), (uintptr_t)((uint32_t)arg_0x8), (uintptr_t)arg_0xc);
    return;
L_10190fe5:;
E_10190fe5:;
    if (arg_0x8 == 3u)
    {
        goto L_10191008;
    }
    eax = arg_0x8 - 3u;
E_10190fee:;
    if (eax != 1u)
    {
        goto L_10191106;
    }
    eax = (uint32_t)eax - 1u;
E_10190ff5:;
    XI_CALL_AT(-12, (uintptr_t)((struct o_10190c70_v734 *)ecx)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10190c70_v734 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)4u, (uintptr_t)0xcbu, (uintptr_t)0u);
E_10191002:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10191008:;
E_10191008:;
    XI_CALL_AT(-12, (uintptr_t)((struct o_10190c70_v734 *)ecx)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10190c70_v734 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)4u, (uintptr_t)0xcdu, (uintptr_t)0u);
E_10191015:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1019101b:;
E_1019101b:;
    *out_eax = eax;
    {
        pnx_callee_esi = (*out_esi);
        t12 = (uint32_t)(XI_AT(-16) FsCSKLogic_resetMode((struct o_101911a0_0 *)self, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    eax = t12;
E_10191022:;
    XI_CALL_AT(-12, (uintptr_t)((struct o_10190c70_v590 *)self->f_18)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_18, (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)1u, (uintptr_t)0u);
E_1019102f:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10191035:;
E_10191035:;
    XI_CALL_AT(-12, (uintptr_t)((struct o_10190c70_v734 *)ecx)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10190c70_v734 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)0xeu, (uintptr_t)0u);
E_1019103f:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10191045:;
E_10191045:;
    self->f_8 = 0u;
    self->f_20 = 0u;
    XI_CALL_AT(-12, (uintptr_t)((struct o_10190c70_v734 *)ecx)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10190c70_v734 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)8u, (uintptr_t)0u, (uintptr_t)0u);
E_10191054:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1019105a:;
E_1019105a:;
    *out_eax = (uintptr_t)((struct o_10190c70_v734 *)ecx)->f_0;
    t10 = ((struct o_10190c70_v734 *)ecx)->f_0;
    t11 = XI_CALL_AT(-12, (uintptr_t)t10->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10190c70_v734 *)ecx), (uintptr_t)0u, 0u);
    eax = t11;
E_1019105f:;
    if (((uint8_t)eax) == 0u)
    {
    E_10191063:;
        self->f_8 = 0u;
        self->f_20 = 0u;
    }
E_10191069:;
    XI_CALL_AT(-12, (uintptr_t)((struct o_10190c70_v590 *)self->f_18)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_18, (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)1u, (uintptr_t)0u);
E_10191076:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1019107c:;
E_1019107c:;
    t2 = arg_0x8;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t3 = ((XI_AT(-20) FsCSKLogic__getSelectionNum(t2, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    edi = t2;
E_10191088:;
    self->f_10 = eax;
    t5 = self->f_14;
    *out_eax = t5;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t6 = ((XI_AT(-24) FsCSKLogic__getSelectPage(edi, t5, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_10191097:;
    self->f_14 = eax;
    if (eax != 0xau)
    {
        goto L_101910b4;
    }
E_101910a9:;
    (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_103798a4), (*out_esi), out_edx));
E_101910ae:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_101910b4:;
E_101910b4:;
    *out_eax = eax;
    *out_edx = edx;
    t8 = (XI_AT(-20) CTkMenuMng_IsDrawWindow((void *)(&g_10621838), (uintptr_t)(&g_103798a4), (*out_edi), (*out_edx), (*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_101910b9:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_10191106;
    }
E_101910bd:;
    *out_ebx = 0u;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_103798a4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    XI_TRAP(0u, "switch");
L_101910e6:;
E_101910e6:;
    XI_CALL_AT(-12, (uintptr_t)((struct o_10190c70_v734 *)ecx)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10190c70_v734 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)0xcbu, (uintptr_t)0u);
E_101910f3:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_101910f9:;
E_101910f9:;
    XI_CALL_AT(-12, (uintptr_t)((struct o_10190c70_v734 *)ecx)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10190c70_v734 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)3u, (uintptr_t)0xcdu, (uintptr_t)0u);
L_10191106:;
E_10191106:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_10
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKLogic_onInternalCommand(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a9) FsCSKLogic_onInternalCommand(((a0) == 0x10190c82u ? 1u : (a0) == 0x10190c8fu ? 2u : (a0) == 0x10190c96u ? 3u : (a0) == 0x10190ca2u ? 4u : (a0) == 0x10190ca8u ? 5u : (a0) == 0x10190cb4u ? 6u : (a0) == 0x10190cc3u ? 7u : (a0) == 0x10190cd3u ? 8u : (a0) == 0x10190ce2u ? 9u : (a0) == 0x10190cfeu ? 10u : (a0) == 0x10190d04u ? 11u : (a0) == 0x10190d1bu ? 12u : (a0) == 0x10190d28u ? 13u : (a0) == 0x10190d2eu ? 14u : (a0) == 0x10190d37u ? 15u : (a0) == 0x10190d40u ? 16u : (a0) == 0x10190d45u ? 17u : (a0) == 0x10190d4eu ? 18u : (a0) == 0x10190d53u ? 19u : (a0) == 0x10190d5cu ? 20u : (a0) == 0x10190d61u ? 21u : (a0) == 0x10190d68u ? 22u : (a0) == 0x10190d77u ? 23u : (a0) == 0x10190d86u ? 24u : (a0) == 0x10190d97u ? 25u : (a0) == 0x10190da4u ? 26u : (a0) == 0x10190db7u ? 27u : (a0) == 0x10190dbcu ? 28u : (a0) == 0x10190dc3u ? 29u : (a0) == 0x10190dc8u ? 30u : (a0) == 0x10190dcdu ? 31u : (a0) == 0x10190dd2u ? 32u : (a0) == 0x10190dd7u ? 33u : (a0) == 0x10190ddcu ? 34u : (a0) == 0x10190de8u ? 35u : (a0) == 0x10190df0u ? 36u : (a0) == 0x10190dfdu ? 37u : (a0) == 0x10190e06u ? 38u : (a0) == 0x10190e0bu ? 39u : (a0) == 0x10190e17u ? 40u : (a0) == 0x10190e23u ? 41u : (a0) == 0x10190e2au ? 42u : (a0) == 0x10190e2fu ? 43u : (a0) == 0x10190e38u ? 44u : (a0) == 0x10190e3du ? 45u : (a0) == 0x10190e42u ? 46u : (a0) == 0x10190e49u ? 47u : (a0) == 0x10190e4fu ? 48u : (a0) == 0x10190e58u ? 49u : (a0) == 0x10190e5du ? 50u : (a0) == 0x10190e68u ? 51u : (a0) == 0x10190e6du ? 52u : (a0) == 0x10190e71u ? 53u : (a0) == 0x10190e7cu ? 54u : (a0) == 0x10190e8du ? 55u : (a0) == 0x10190e93u ? 56u : (a0) == 0x10190e9bu ? 57u : (a0) == 0x10190eacu ? 58u : (a0) == 0x10190eb2u ? 59u : (a0) == 0x10190eb7u ? 60u : (a0) == 0x10190ebdu ? 61u : (a0) == 0x10190ec6u ? 62u : (a0) == 0x10190eccu ? 63u : (a0) == 0x10190edau ? 64u : (a0) == 0x10190ee6u ? 65u : (a0) == 0x10190eecu ? 66u : (a0) == 0x10190ef4u ? 67u : (a0) == 0x10190ef9u ? 68u : (a0) == 0x10190f09u ? 69u : (a0) == 0x10190f0fu ? 70u : (a0) == 0x10190f1fu ? 71u : (a0) == 0x10190f25u ? 72u : (a0) == 0x10190f33u ? 73u : (a0) == 0x10190f3au ? 74u : (a0) == 0x10190f47u ? 75u : (a0) == 0x10190f4du ? 76u : (a0) == 0x10190f5au ? 77u : (a0) == 0x10190f60u ? 78u : (a0) == 0x10190f6du ? 79u : (a0) == 0x10190f77u ? 80u : (a0) == 0x10190f97u ? 81u : (a0) == 0x10190fa4u ? 82u : (a0) == 0x10190faau ? 83u : (a0) == 0x10190fb7u ? 84u : (a0) == 0x10190fc5u ? 85u : (a0) == 0x10190fe5u ? 86u : (a0) == 0x10190feeu ? 87u : (a0) == 0x10190ff5u ? 88u : (a0) == 0x10191002u ? 89u : (a0) == 0x10191008u ? 90u : (a0) == 0x10191015u ? 91u : (a0) == 0x1019101bu ? 92u : (a0) == 0x10191022u ? 93u : (a0) == 0x1019102fu ? 94u : (a0) == 0x10191035u ? 95u : (a0) == 0x1019103fu ? 96u : (a0) == 0x10191045u ? 97u : (a0) == 0x10191054u ? 98u : (a0) == 0x1019105au ? 99u : (a0) == 0x1019105fu ? 100u : (a0) == 0x10191063u ? 101u : (a0) == 0x10191069u ? 102u : (a0) == 0x10191076u ? 103u : (a0) == 0x1019107cu ? 104u : (a0) == 0x10191088u ? 105u : (a0) == 0x10191097u ? 106u : (a0) == 0x101910a9u ? 107u : (a0) == 0x101910aeu ? 108u : (a0) == 0x101910b4u ? 109u : (a0) == 0x101910b9u ? 110u : (a0) == 0x101910bdu ? 111u : (a0) == 0x101910cfu ? 112u : (a0) == 0x101910d5u ? 113u : (a0) == 0x101910e0u ? 114u : (a0) == 0x101910e6u ? 115u : (a0) == 0x101910f3u ? 116u : (a0) == 0x101910f9u ? 117u : (a0) == 0x10191106u ? 118u : 0u), (struct o_10190c70_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (struct o_10190c70_1 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
