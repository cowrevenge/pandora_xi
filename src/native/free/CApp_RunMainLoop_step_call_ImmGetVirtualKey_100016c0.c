/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100016c0 */
#define XI_TYPED
#include "CApp_RunMainLoop_step_call_ImmGetVirtualKey_100016c0.h"
#include "AppMainLoop_ForwardMouseMove_10001d90.h"
#include "CTkMouse_CTkMouse_OnLButtonDown_10124930.h"
#include "CTkMouse_CTkMouse_OnMButtonDown_10124ad0.h"
#include "CTkMouse_CTkMouse_OnRButtonDown_10124a00.h"
#include "CTkMouse_OnMButtonUp_10124b50.h"
#include "CTkMouse_OnRButtonUp_10124ab0.h"
#include "CTkMouse_OnTrgButtons_101245d0.h"
#include "CTkMouse_SetDrawStatus_101252f0.h"
#include "CTkMouse_fn_101249e0_101249e0.h"
#include "FsPs2TextInput_FsPs2TextInput_process_key_input_101b20e0.h"
#include "FsTextInput_fn_101b2710_101b2710.h"
#include "FsTextInput_fn_101b27f0_101b27f0.h"
#include "FsTextInput_fn_101b2800_101b2800.h"
#include "FsTextInput_fn_101b29f0_101b29f0.h"
#include "FsTextInput_isInputOn_101b5c90.h"
#include "Input_HandleChar_10007860.h"
#include "Input_SetActive_100087d0.h"
#include "WinMain_GetSceneStateByte68_100164b0.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t CApp_RunMainLoop_step_call_ImmGetVirtualKey(uint32_t pnx_entry, uintptr_t self, uintptr_t arg4, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100016c0_v840 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_n21819 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_100016c0_v840 l_18;
    struct o_n21819 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d79;
    double d81;
    double d88;
    double d93;
    double d98;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_3c;
    int64_t q54;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uint32_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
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
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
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
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uint32_t t67;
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
    uint32_t t78;
    uintptr_t t8;
    uint32_t t80;
    uintptr_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uintptr_t t89;
    uintptr_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uintptr_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_100016df;
        case 2:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_100016e5;
        case 3:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_100016f1;
        case 4:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_100016f7;
        case 5:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_10001700;
        case 6:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_1000170c;
        case 7:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_10001715;
        case 8:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_1000171d;
        case 9:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_10001729;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            goto E_10001736;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_10001742;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_1000174a;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1000174e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1000175c;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_10001765;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1000176e;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_10001777;
        case 18:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_10001783;
        case 19:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_10001791;
        case 20:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_1000179f;
        case 21:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_100017ad;
        case 22:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_100017b9;
        case 23:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_100017c2;
        case 24:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_100017cb;
        case 25:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_100017d9;
        case 26:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_100017e2;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            goto E_100017eb;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            goto E_100017f0;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            goto E_100017fa;
        case 30:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_10001803;
        case 31:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_1000180d;
        case 32:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_10001816;
        case 33:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_10001821;
        case 34:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_10001828;
        case 35:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_10001832;
        case 36:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_1000183b;
        case 37:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebp = l_34.f_0;
            in_ebx = l_30.f_0;
            *out_ebp = l_34.f_0;
            *out_ebx = l_30.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_10001845;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            goto E_1000184e;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1000185b;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_10001868;
        case 41:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_10001877;
        case 42:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1000187e;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_10001887;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_1000189b;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100018df;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100018ea;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100018f7;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_1000190d;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10001943;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10001949;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_10001a11;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_10001a1f;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_10001a23;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_10001a29;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_10001a32;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_10001a47;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_10001a4c;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_10001a51;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_10001a56;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_10001a5f;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10001a68;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10001a6a;
        case 63:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_10001a95;
        case 64:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_10001aa8;
        case 65:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_10001abb;
        case 66:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_10001ace;
        case 67:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_10001ae1;
        case 68:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            goto E_10001af4;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_10001aff;
        default:
            break;
    }
    l_30.f_0 = in_ebx;
    l_34.f_0 = in_ebp;
    l_38.f_0 = in_esi;
    l_3c.f_0 = in_edi;
    if ((uint32_t)arg2 > 0x10fu)
    {
        goto L_10001816;
    }
E_100016df:;
    if (arg2 == 0x10fu)
    {
    E_10001803:;
        if (g_10662d40 == 0)
        {
            eax = in_eax;
            ecx = g_10662d40;
            edx = in_edx;
            loc_30 = in_ebx;
            loc_34 = in_ebp;
            loc_38 = in_esi;
            loc_3c = in_edi;
        }
        else
        {
            ecx = g_10662d40;
        E_1000180d:;
            l_40.f_0 = arg4;
            l_44.f_0 = arg3;
            *out_edx = in_edx;
            t21 = ((XI_AT(-72) FsPs2TextInput_FsPs2TextInput_process_key_input(0u, (uintptr_t)((struct x_FsPs2TextInput *)ecx), 0u, 0u, in_eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), arg3, arg4, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t22 = (*out_ecx);
            t23 = (*out_edx);
            eax = t21;
            ecx = t22;
            edx = t23;
            loc_30 = in_ebx;
            loc_34 = in_ebp;
            loc_38 = in_esi;
            loc_3c = in_edi;
        }
    }
    else
    {
    E_100016e5:;
        if ((uint32_t)arg2 > 0x102u)
        {
        E_100017b9:;
            if (arg2 == 0x105u)
            {
            E_100017e2:;
                *out_ecx = self;
                *out_edx = in_edx;
                {
                    pnx_callee_eax = (uint32_t)arg2 - 0x105u;
                    t15 = (WinMain_GetSceneStateByte68(&pnx_callee_eax), pnx_callee_eax);
                }
                t16 = (*out_ecx);
                t17 = (*out_edx);
                if (((uint8_t)t15) != 1u)
                {
                    eax = t15;
                    ecx = t16;
                    edx = t17;
                    loc_30 = in_ebx;
                    loc_34 = in_ebp;
                    loc_38 = in_esi;
                    loc_3c = in_edi;
                }
                else
                {
                    eax = t15;
                    ecx = t16;
                    edx = t17;
                E_100017eb:;
                    if (arg3 != 0x79u)
                    {
                        loc_30 = l_30.f_0;
                        loc_34 = l_34.f_0;
                        loc_38 = l_38.f_0;
                        loc_3c = l_3c.f_0;
                    }
                    else
                    {
                    E_100017f0:;
                        if (g_10662d40 == 0)
                        {
                            ecx = g_10662d40;
                            loc_30 = l_30.f_0;
                            loc_34 = l_34.f_0;
                            loc_38 = l_38.f_0;
                            loc_3c = l_3c.f_0;
                        }
                        else
                        {
                            ecx = g_10662d40;
                        E_100017fa:;
                            l_40.f_0 = arg4;
                            l_44.f_0 = arg3;
                            *out_edx = edx;
                            t18 = ((XI_AT(-72) FsPs2TextInput_FsPs2TextInput_process_key_input(0u, (uintptr_t)((struct x_FsPs2TextInput *)ecx), 0u, 0u, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), arg3, arg4, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                            t19 = (*out_ecx);
                            t20 = (*out_edx);
                            eax = t18;
                            ecx = t19;
                            edx = t20;
                            loc_30 = l_30.f_0;
                            loc_34 = l_34.f_0;
                            loc_38 = l_38.f_0;
                            loc_3c = l_3c.f_0;
                        }
                    }
                }
            }
            else
            {
            E_100017c2:;
                if (((uint32_t)arg2 - 0x105u) != 8u)
                {
                    eax = (uint32_t)arg2 - 0x10du;
                    ecx = self;
                    edx = in_edx;
                    loc_30 = in_ebx;
                    loc_34 = in_ebp;
                    loc_38 = in_esi;
                    loc_3c = in_edi;
                }
                else
                {
                E_100017cb:;
                    if (g_10662d40 == 0)
                    {
                        eax = (uint32_t)arg2 - 0x10du;
                        ecx = g_10662d40;
                        edx = in_edx;
                        loc_30 = in_ebx;
                        loc_34 = in_ebp;
                        loc_38 = in_esi;
                        loc_3c = in_edi;
                    }
                    else
                    {
                        ecx = g_10662d40;
                    E_100017d9:;
                        l_40.f_0 = arg4;
                        l_44.f_0 = arg3;
                        *out_eax = (uint32_t)arg2 - 0x10du;
                        *out_ecx = ecx;
                        *out_edx = in_edx;
                        t12 = FsTextInput_fn_101b2800((*out_eax));
                        t13 = (*out_ecx);
                        t14 = (*out_edx);
                        eax = t12;
                        ecx = t13;
                        edx = t14;
                        loc_30 = in_ebx;
                        loc_34 = in_ebp;
                        loc_38 = in_esi;
                        loc_3c = in_edi;
                    }
                }
            }
        }
        else
        {
        E_100016f1:;
            if (arg2 == 0x102u)
            {
            E_1000179f:;
                if (g_10455c20 == 0)
                {
                    eax = in_eax;
                    ecx = g_10455c20;
                    edx = in_edx;
                    loc_30 = in_ebx;
                    loc_34 = in_ebp;
                    loc_38 = in_esi;
                    loc_3c = in_edi;
                }
                else
                {
                    ecx = g_10455c20;
                E_100017ad:;
                    l_40.f_0 = arg4;
                    l_44.f_0 = arg3;
                    *out_ebx = arg2;
                    *out_ecx = ecx;
                    {
                        l_40.f_0 = arg4;
                        t9 = ((XI_AT(-72) Input_HandleChar(0u, arg3, 0u, 0u, 0u, in_eax, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (struct o_10007860_18 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    }
                    t10 = (*out_ecx);
                    t11 = (*out_edx);
                    eax = t9;
                    ecx = t10;
                    edx = t11;
                    loc_30 = in_ebx;
                    loc_34 = in_ebp;
                    loc_38 = in_esi;
                    loc_3c = in_edi;
                }
            }
            else
            {
            E_100016f7:;
                if (arg2 == 6u)
                {
                E_10001783:;
                    if (g_10455c20 == 0)
                    {
                        eax = in_eax;
                        ecx = g_10455c20;
                        edx = in_edx;
                        loc_30 = in_ebx;
                        loc_34 = in_ebp;
                        loc_38 = in_esi;
                        loc_3c = in_edi;
                    }
                    else
                    {
                        ecx = g_10455c20;
                    E_10001791:;
                        l_40.f_0 = arg4;
                        l_44.f_0 = arg3;
                        l_48.f_0 = 6u;
                        *out_eax = in_eax;
                        {
                            l_40.f_0 = arg4;
                            t6 = (XI_AT(-76) Input_SetActive((uintptr_t)((void *)ecx), 6u, arg3, in_edx, out_edx));
                        }
                        t7 = (*out_ecx);
                        t8 = (*out_edx);
                        eax = t6;
                        ecx = t7;
                        edx = t8;
                        loc_30 = in_ebx;
                        loc_34 = in_ebp;
                        loc_38 = in_esi;
                        loc_3c = in_edi;
                    }
                }
                else
                {
                E_10001700:;
                    if (arg2 != 0x100u)
                    {
                        eax = in_eax;
                        ecx = self;
                        edx = in_edx;
                        loc_30 = in_ebx;
                        loc_34 = in_ebp;
                        loc_38 = in_esi;
                        loc_3c = in_edi;
                    }
                    else
                    {
                    E_1000170c:;
                        if (g_104566e8 == 0)
                        {
                            eax = g_104566e8;
                            edx = in_edx;
                            loc_30 = in_ebx;
                            loc_34 = in_ebp;
                            loc_38 = in_esi;
                            loc_3c = in_edi;
                        }
                        else
                        {
                            eax = g_104566e8;
                        E_10001715:;
                            if (arg3 != 0xe5u)
                            {
                            E_10001742:;
                                if (arg3 != 0xffu)
                                {
                                    edx = in_edx;
                                    loc_30 = in_ebx;
                                    loc_34 = in_ebp;
                                    loc_38 = in_esi;
                                    loc_3c = in_edi;
                                }
                                else
                                {
                                E_1000174a:;
                                    ((struct o_100016c0_v553 *)eax)->f_14 = (uint8_t)1u;
                                    edx = in_edx;
                                    loc_30 = in_ebx;
                                    loc_34 = in_ebp;
                                    loc_38 = in_esi;
                                    loc_3c = in_edi;
                                }
                            }
                            else
                            {
                            E_1000171d:;
                                if (((struct o_10016300_v3 *)g_103d3c64)->f_18 == 0)
                                {
                                    eax = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
                                    edx = in_edx;
                                    loc_30 = in_ebx;
                                    loc_34 = in_ebp;
                                    loc_38 = in_esi;
                                    loc_3c = in_edi;
                                }
                                else
                                {
                                    eax = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
                                E_10001729:;
                                    l_40.f_0 = eax;
                                    *out_eax = eax;
                                    *out_edx = in_edx;
                                    t1 = XI_CALL_AT(-60, (uintptr_t)0x102bc840u, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
                                    t2 = (*out_edx);
                                    if (t1 != 0xffu)
                                    {
                                        eax = t1;
                                        edx = t2;
                                        loc_30 = in_ebx;
                                        loc_34 = in_ebp;
                                        loc_38 = in_esi;
                                        loc_3c = in_edi;
                                    }
                                    else
                                    {
                                        eax = t1;
                                        edx = t2;
                                    E_10001736:;
                                        ((struct o_1000bb90_v17 *)g_104566e8)->f_14 = (uint8_t)1u;
                                        loc_30 = l_30.f_0;
                                        loc_34 = l_34.f_0;
                                        loc_38 = l_38.f_0;
                                        loc_3c = l_3c.f_0;
                                    }
                                }
                            }
                        }
                    E_1000174e:;
                        if (g_10662d40 == 0)
                        {
                            ecx = g_10662d40;
                        }
                        else
                        {
                            ecx = g_10662d40;
                        E_1000175c:;
                            if (arg3 != 0xdu)
                            {
                            E_10001765:;
                                if (arg3 != 0x1bu)
                                {
                                E_1000176e:;
                                    if (arg3 != 0x6cu)
                                    {
                                    E_10001777:;
                                        l_40.f_0 = arg4;
                                        l_44.f_0 = arg3;
                                        *out_ebx = arg2;
                                        *out_eax = eax;
                                        {
                                            l_40.f_0 = arg4;
                                            t3 = (XI_AT(-72) FsTextInput_fn_101b29f0(0u, (struct o_101b29f0_1 *)((struct o_100016c0_v586 *)ecx), 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (struct o_101b29f0_1 *)(*out_esi), arg3, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                                        }
                                        t4 = (*out_ecx);
                                        t5 = (*out_edx);
                                        eax = t3;
                                        ecx = t4;
                                        edx = t5;
                                        loc_30 = l_30.f_0;
                                        loc_34 = l_34.f_0;
                                        loc_38 = l_38.f_0;
                                        loc_3c = l_3c.f_0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_1000185b:;
E_1000185b:;
    if (g_1034f92c != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_1034f92c;
        goto L_10001aff;
    }
E_10001868:;
    if (((uint32_t)arg2 - 0x200u) > 0xau)
    {
        eax = (uint32_t)arg2 - 0x200u;
        goto L_10001aff;
    }
E_10001877:;
    switch ((uint32_t)arg2 - 512u)
    {
        case 10:
            goto L_1000187e;
        case 0:
            goto L_1000189b;
        case 1:
            goto L_10001a95;
        case 2:
            goto L_10001aa8;
        case 4:
            goto L_10001abb;
        case 5:
            goto L_10001ace;
        case 7:
            goto L_10001ae1;
        case 8:
            goto L_10001af4;
        case 3:
            ;
        case 6:
            ;
        case 9:
            eax = (uint32_t)arg2 - 0x200u;
            goto L_10001aff;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10001816:;
E_10001816:;
    if (((uint32_t)arg2 - 0x281u) > 5u)
    {
        eax = (uint32_t)arg2 - 0x281u;
        ecx = self;
        edx = in_edx;
        loc_30 = in_ebx;
        loc_34 = in_ebp;
        loc_38 = in_esi;
        loc_3c = in_edi;
        goto L_1000185b;
    }
E_10001821:;
    switch ((uint32_t)arg2 - 641u)
    {
        case 2:
            goto L_10001828;
        case 1:
            goto L_1000183b;
        case 3:
            ;
        case 4:
            ;
        case 5:
            eax = (uint32_t)arg2 - 0x281u;
            ecx = self;
            edx = in_edx;
            loc_30 = in_ebx;
            loc_34 = in_ebp;
            loc_38 = in_esi;
            loc_3c = in_edi;
            goto L_1000185b;
        case 0:
            eax = (uint32_t)arg2 - 0x281u;
            edx = in_edx;
            loc_30 = in_ebx;
            loc_34 = in_ebp;
            loc_38 = in_esi;
            loc_3c = in_edi;
            goto L_10001aff;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10001828:;
E_10001828:;
    if (g_10662d40 == 0)
    {
        eax = (uint32_t)arg2 - 0x281u;
        ecx = g_10662d40;
        edx = in_edx;
        loc_30 = in_ebx;
        loc_34 = in_ebp;
        loc_38 = in_esi;
        loc_3c = in_edi;
    }
    else
    {
        ecx = g_10662d40;
    E_10001832:;
        l_40.f_0 = arg4;
        l_44.f_0 = arg3;
        *out_eax = (uint32_t)arg2 - 0x281u;
        *out_ecx = ecx;
        *out_edx = in_edx;
        t32 = FsTextInput_fn_101b27f0((*out_eax));
        t33 = (*out_ecx);
        t34 = (*out_edx);
        eax = t32;
        ecx = t33;
        edx = t34;
        loc_30 = in_ebx;
        loc_34 = in_ebp;
        loc_38 = in_esi;
        loc_3c = in_edi;
    }
    goto L_1000185b;
L_1000183b:;
E_1000183b:;
    if (g_10662d40 == 0)
    {
        eax = (uint32_t)arg2 - 0x281u;
        ecx = g_10662d40;
        edx = in_edx;
        loc_30 = in_ebx;
        loc_34 = in_ebp;
        loc_38 = in_esi;
        loc_3c = in_edi;
    }
    else
    {
        ecx = g_10662d40;
    E_10001845:;
        *out_eax = (uint32_t)arg2 - 0x281u;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t25 = (FsTextInput_isInputOn(((struct o_100016c0_v666 *)ecx), &pnx_callee_eax), pnx_callee_eax);
        }
        t26 = (*out_ecx);
        t27 = (*out_edx);
        if (((uint8_t)t25) == 0u)
        {
            eax = t25;
            ecx = t26;
            edx = t27;
            loc_30 = in_ebx;
            loc_34 = in_ebp;
            loc_38 = in_esi;
            loc_3c = in_edi;
        }
        else
        {
            eax = t25;
            edx = t27;
        E_1000184e:;
            l_40.f_0 = arg4;
            l_44.f_0 = arg3;
            *out_ebx = arg2;
            *out_edx = edx;
            t28 = g_10662d40;
            {
                l_40.f_0 = arg4;
                t29 = ((XI_AT(-72) FsTextInput_fn_101b2710(0u, (struct o_101b2710_1 *)t28, arg3, eax, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_edi), (struct o_101b2710_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t30 = (*out_ecx);
            t31 = (*out_edx);
            eax = t29;
            ecx = t30;
            edx = t31;
            loc_30 = l_30.f_0;
            loc_34 = l_34.f_0;
            loc_38 = l_38.f_0;
            loc_3c = l_3c.f_0;
        }
    }
    goto L_1000185b;
L_1000187e:;
E_1000187e:;
    *out_eax = (uint32_t)arg2 - 0x200u;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t48 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t49 = (*out_ecx);
    t50 = (*out_edx);
    if (((uint8_t)t48) == 0u)
    {
        loc_30 = l_30.f_0;
        loc_34 = l_34.f_0;
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        goto L_1000189b;
    }
    eax = t48;
    ecx = t49;
    edx = t50;
E_10001887:;
    l_40.f_0 = (uint32_t)((uint32_t)arg3 >> 0x10u);
    *out_eax = eax;
    *out_edx = edx;
    t51 = (XI_AT(-68) AppMainLoop_ForwardMouseMove((uint32_t)arg3 >> 0x10u, (*out_edx), out_edx));
    t52 = (*out_edx);
    *out_ebx = l_30.f_0;
    *out_esi = l_38.f_0;
    *out_edi = l_3c.f_0;
    *out_ebp = l_34.f_0;
    *out_edx = t52;
    return t51;
L_1000189b:;
E_1000189b:;
    t53 = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    ((struct o_100016c0_v725 *)t53)->f_84 = (uint16_t)((uint32_t)arg3 >> 0x10u);
    q54 = (int64_t)cow_muls(0x88888889u, (uint32_t)((int16_t)((uint32_t)arg3 >> 0x10u)));
    t55 = (uint32_t)(((int32_t)(cow_qhi(q54) + ((uint32_t)((int16_t)((uint32_t)arg3 >> 0x10u))))) >> 6u);
    t56 = t55 + (t55 >> 0x1fu);
    t57 = ((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_4;
    l_20.f_0 = t57;
    t58 = ((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_8;
    l_1c.f_0 = t58;
    *out_eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    *out_edx = t56;
    t59 = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    {
        pnx_callee_eax = (*out_eax);
        t60 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t61 = (*out_edx);
    if (((uint8_t)t60) == 0u)
    {
        edx = t61;
        ebx = t56;
        ebp = t57;
    E_100018ea:;
        eax = (uint32_t)arg4 >> 0x10u;
        esi = (uint16_t)arg4;
    }
    else
    {
        edx = t61;
        ebx = t56;
        ebp = t57;
    E_100018df:;
        eax = (uint32_t)((int16_t)((uint32_t)arg4 >> 0x10u));
        esi = (uint32_t)((int16_t)arg4);
    }
E_100018f7:;
    l_28.f_0 = esi;
    l_24.f_0 = eax;
    if (g_10456a7c != 0)
    {
        loc_28 = esi;
        loc_24 = eax;
    E_1000190d:;
        l_40.f_0 = (uintptr_t)(&l_10);
        t62 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        l_44.f_0 = t62;
        *out_eax = g_103d3c64;
        *out_ecx = t62;
        *out_edx = (uintptr_t)(&l_10);
        t63 = g_103d3c64;
        t64 = XI_CALL_AT(-60, (uintptr_t)g_103293e4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t62, (uintptr_t)(&l_10));
        t65 = (*out_ecx);
        t66 = (*out_edx);
        l_40.f_0 = 0x20u;
        *out_ecx = t65;
        *out_edx = t66;
        t67 = g_103293a0;
        t68 = XI_CALL_AT(-60, (uintptr_t)t67, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0x20u);
        t69 = (*out_ecx);
        t70 = (*out_edx);
        l_40.f_0 = 0x21u;
        *out_edx = t70;
        t71 = XI_CALL_AT(-60, (uintptr_t)t67, 0x12u, (uintptr_t)0u, (uintptr_t)t69, (uintptr_t)0u, 1u, (uintptr_t)0x21u);
        t72 = (*out_ecx);
        t73 = (*out_edx);
        l_40.f_0 = 4u;
        t74 = XI_CALL_AT(-60, (uintptr_t)t67, 0x12u, (uintptr_t)0u, (uintptr_t)t72, (uintptr_t)0u, 1u, (uintptr_t)4u);
        if (g_10456a7c != 3u)
        {
            ebp = t74;
            esi = t68;
            edi = t71;
        }
        else
        {
        E_10001943:;
            ebp = 0u;
            esi = 0u;
            edi = 0u;
        }
    E_10001949:;
        t75 = *((uint32_t *)&l_10.p_8);
        t76 = t75 - l_10.f_0;
        t77 = l_10.f_0;
        arg_0x4 = t76;
        t78 = (t75 - ((uint32_t)esi * 2u)) - t77;
        d79 = xi_fr(pnx_fcw, ((double)((int32_t)l_28.f_0)) * ((double)((int32_t)arg_0x4)));
        t80 = arg_0x4;
        arg_0x4 = t78;
        d81 = xi_fr(pnx_fcw, d79 / ((double)((int32_t)arg_0x4)));
        xi_fpush(pnx_st, pnx_top, d81);
        t82 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        l_28.f_0 = t82;
        t83 = *((uint32_t *)&l_10.p_c);
        t84 = t83 - (*((uint32_t *)&l_10.p_4));
        t85 = *((uint32_t *)&l_10.p_4);
        arg_0x4 = t84;
        t86 = arg_0x4;
        arg_0x4 = xi_as_u32((float)((float)((double)((int32_t)t86))));
        t87 = ((t83 - ((uint32_t)edi * 2u)) - t85) - (uint32_t)ebp;
        l_2c.f_0 = t87;
        *out_edx = (uint32_t)edi * 2u;
        d88 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)l_24.f_0)) * ((double)xi_as_f32(arg_0x4))) / ((double)((int32_t)t87)));
        xi_fpush(pnx_st, pnx_top, d88);
        t89 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t90 = (uint32_t)(*out_edx);
        l_24.f_0 = t89;
        t91 = ((uint32_t)((int16_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_2)) - ((uint32_t)((int16_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_2));
        l_2c.f_0 = t91;
        *out_ecx = t91;
        t92 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_2;
        d93 = xi_fr(pnx_fcw, ((double)((int32_t)t91)) * xi_fr(pnx_fcw, ((double)((int32_t)l_28.f_0)) / ((double)((int32_t)t80))));
        xi_fpush(pnx_st, pnx_top, d93);
        t94 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t95 = (uint32_t)(*out_ecx);
        l_28.f_0 = t94;
        t96 = ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))))) - ((uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
        l_2c.f_0 = t96;
        *out_edx = (uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2))));
        t97 = *((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2));
        d98 = xi_fr(pnx_fcw, ((double)((int32_t)t96)) * xi_fr(pnx_fcw, ((double)((int32_t)l_24.f_0)) / ((double)xi_as_f32(arg_0x4))));
        xi_fpush(pnx_st, pnx_top, d98);
        t99 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t100 = (uint32_t)(*out_edx);
        l_24.f_0 = t99;
        eax = t99;
        edx = t100;
        ebp = l_20.f_0;
        esi = t94;
    }
E_10001a11:;
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
    {
        loc_30 = l_30.f_0;
        loc_34 = l_34.f_0;
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        goto L_10001aff;
    }
    ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
E_10001a1f:;
    if (esi != ebp)
    {
        goto L_10001a32;
    }
E_10001a23:;
    if (eax != l_1c.f_0)
    {
        goto L_10001a32;
    }
E_10001a29:;
    if (((uint16_t)ebx) == 0u)
    {
        loc_30 = l_30.f_0;
        loc_34 = l_34.f_0;
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        goto L_10001aff;
    }
L_10001a32:;
E_10001a32:;
    l_18.f_0 = (uint32_t)((uint32_t)esi - (uint32_t)ebp);
    t101 = (uint32_t)eax - (uint32_t)l_1c.f_0;
    *(&l_18.f_4) = t101;
    if (((uint16_t)ebx) != 0u)
    {
        eax = t101;
        edx = l_1c.f_0;
        goto L_10001a5f;
    }
    eax = t101;
    edx = l_1c.f_0;
    esi = (uint32_t)esi - (uint32_t)ebp;
E_10001a47:;
    if (((int32_t)esi) < (-2))
    {
        goto L_10001a5f;
    }
E_10001a4c:;
    if (((int32_t)esi) > 2)
    {
        goto L_10001a5f;
    }
E_10001a51:;
    if (((int32_t)eax) < (-2))
    {
        goto L_10001a5f;
    }
E_10001a56:;
    if (((int32_t)eax) <= 2)
    {
        loc_30 = l_30.f_0;
        loc_34 = l_34.f_0;
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        goto L_10001aff;
    }
L_10001a5f:;
E_10001a5f:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t102 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), pnx_callee_eax);
    }
    if (((uint8_t)t102) == 0u)
    {
        eax = t102;
    }
    else
    {
        eax = t102;
    E_10001a68:;
        ebx = 0u;
    }
E_10001a6a:;
    l_40.f_0 = (uintptr_t)(&l_28);
    l_44.f_0 = ebx;
    l_48.f_0 = (uintptr_t)(&l_18);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_18);
    {
        l_40.f_0 = (uintptr_t)(&l_28);
        t103 = (XI_AT(-76) CTkMouse_OnTrgButtons((struct o_101245d0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), (struct o_101245d0_1 *)(&l_18), ebx, (*out_edx), out_ecx, out_edx));
    }
    t104 = (*out_edx);
    l_40.f_0 = 1u;
    {
        pnx_callee_eax = (*out_eax);
        t105 = (XI_AT(-68) CTkMouse_SetDrawStatus(0u, (struct o_101252f0_1 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), 1u, (*out_ebx), t104, (*out_esi), (*out_ebx), (struct o_101252f0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    }
    t106 = (*out_edx);
    *out_ebx = l_30.f_0;
    *out_esi = l_38.f_0;
    *out_edi = l_3c.f_0;
    *out_ebp = l_34.f_0;
    *out_edx = t106;
    return t105;
L_10001a95:;
E_10001a95:;
    *out_eax = (uint32_t)arg2 - 0x200u;
    *out_edx = edx;
    t46 = CTkMouse_CTkMouse_OnLButtonDown((struct o_10124930_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), out_ecx, out_edx);
    t47 = (*out_edx);
    *out_ebx = l_30.f_0;
    *out_esi = l_38.f_0;
    *out_edi = l_3c.f_0;
    *out_ebp = l_34.f_0;
    *out_edx = t47;
    return t46;
L_10001aa8:;
E_10001aa8:;
    *out_eax = (uint32_t)arg2 - 0x200u;
    *out_edx = edx;
    t44 = CTkMouse_fn_101249e0((struct o_101249e0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)));
    t45 = (*out_edx);
    *out_ebx = l_30.f_0;
    *out_esi = l_38.f_0;
    *out_edi = l_3c.f_0;
    *out_ebp = l_34.f_0;
    *out_edx = t45;
    return t44;
L_10001abb:;
E_10001abb:;
    *out_eax = (uint32_t)arg2 - 0x200u;
    *out_edx = edx;
    t42 = CTkMouse_CTkMouse_OnRButtonDown((struct o_10124a00_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), out_ecx, out_edx);
    t43 = (*out_edx);
    *out_ebx = l_30.f_0;
    *out_esi = l_38.f_0;
    *out_edi = l_3c.f_0;
    *out_ebp = l_34.f_0;
    *out_edx = t43;
    return t42;
L_10001ace:;
E_10001ace:;
    *out_eax = (uint32_t)arg2 - 0x200u;
    *out_edx = edx;
    t40 = CTkMouse_OnRButtonUp((struct o_101249e0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)));
    t41 = (*out_edx);
    *out_ebx = l_30.f_0;
    *out_esi = l_38.f_0;
    *out_edi = l_3c.f_0;
    *out_ebp = l_34.f_0;
    *out_edx = t41;
    return t40;
L_10001ae1:;
E_10001ae1:;
    *out_eax = (uint32_t)arg2 - 0x200u;
    *out_edx = edx;
    {
        pnx_callee_ebx = (*out_ebx);
        t38 = CTkMouse_CTkMouse_OnMButtonDown((struct o_10124ad0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), (uint32_t)(*out_eax), (*out_esi), &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi);
    }
    t39 = (*out_edx);
    *out_ebx = l_30.f_0;
    *out_esi = l_38.f_0;
    *out_edi = l_3c.f_0;
    *out_ebp = l_34.f_0;
    *out_edx = t39;
    return t38;
L_10001af4:;
E_10001af4:;
    *out_eax = (uint32_t)arg2 - 0x200u;
    *out_edx = edx;
    t36 = CTkMouse_OnMButtonUp((struct o_101249e0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)));
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
    loc_30 = l_30.f_0;
    loc_34 = l_34.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
L_10001aff:;
E_10001aff:;
    *out_ebx = loc_30;
    *out_esi = loc_38;
    *out_edi = loc_3c;
    *out_ebp = loc_34;
    *out_edx = edx;
    return eax;
}

#undef free_ftol_10311c6c
#undef l_10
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
#undef l_44
#undef l_48

/* the judge's shim includes this file and calls it with 32-bit words */
#define CApp_RunMainLoop_step_call_ImmGetVirtualKey(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) ((uint32_t)(uintptr_t)(XI_SP(a19) CApp_RunMainLoop_step_call_ImmGetVirtualKey(((a0) == 0x100016dfu ? 1u : (a0) == 0x100016e5u ? 2u : (a0) == 0x100016f1u ? 3u : (a0) == 0x100016f7u ? 4u : (a0) == 0x10001700u ? 5u : (a0) == 0x1000170cu ? 6u : (a0) == 0x10001715u ? 7u : (a0) == 0x1000171du ? 8u : (a0) == 0x10001729u ? 9u : (a0) == 0x10001736u ? 10u : (a0) == 0x10001742u ? 11u : (a0) == 0x1000174au ? 12u : (a0) == 0x1000174eu ? 13u : (a0) == 0x1000175cu ? 14u : (a0) == 0x10001765u ? 15u : (a0) == 0x1000176eu ? 16u : (a0) == 0x10001777u ? 17u : (a0) == 0x10001783u ? 18u : (a0) == 0x10001791u ? 19u : (a0) == 0x1000179fu ? 20u : (a0) == 0x100017adu ? 21u : (a0) == 0x100017b9u ? 22u : (a0) == 0x100017c2u ? 23u : (a0) == 0x100017cbu ? 24u : (a0) == 0x100017d9u ? 25u : (a0) == 0x100017e2u ? 26u : (a0) == 0x100017ebu ? 27u : (a0) == 0x100017f0u ? 28u : (a0) == 0x100017fau ? 29u : (a0) == 0x10001803u ? 30u : (a0) == 0x1000180du ? 31u : (a0) == 0x10001816u ? 32u : (a0) == 0x10001821u ? 33u : (a0) == 0x10001828u ? 34u : (a0) == 0x10001832u ? 35u : (a0) == 0x1000183bu ? 36u : (a0) == 0x10001845u ? 37u : (a0) == 0x1000184eu ? 38u : (a0) == 0x1000185bu ? 39u : (a0) == 0x10001868u ? 40u : (a0) == 0x10001877u ? 41u : (a0) == 0x1000187eu ? 42u : (a0) == 0x10001887u ? 43u : (a0) == 0x1000189bu ? 44u : (a0) == 0x100018dfu ? 45u : (a0) == 0x100018eau ? 46u : (a0) == 0x100018f7u ? 47u : (a0) == 0x1000190du ? 48u : (a0) == 0x10001943u ? 49u : (a0) == 0x10001949u ? 50u : (a0) == 0x10001a11u ? 51u : (a0) == 0x10001a1fu ? 52u : (a0) == 0x10001a23u ? 53u : (a0) == 0x10001a29u ? 54u : (a0) == 0x10001a32u ? 55u : (a0) == 0x10001a47u ? 56u : (a0) == 0x10001a4cu ? 57u : (a0) == 0x10001a51u ? 58u : (a0) == 0x10001a56u ? 59u : (a0) == 0x10001a5fu ? 60u : (a0) == 0x10001a68u ? 61u : (a0) == 0x10001a6au ? 62u : (a0) == 0x10001a95u ? 63u : (a0) == 0x10001aa8u ? 64u : (a0) == 0x10001abbu ? 65u : (a0) == 0x10001aceu ? 66u : (a0) == 0x10001ae1u ? 67u : (a0) == 0x10001af4u ? 68u : (a0) == 0x10001affu ? 69u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (a20), (a21), (a22), (a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30))))
