/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10122e30 */
#define XI_TYPED
#include "getKeyboard_10122e30.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuMng_hit_test_cursor_10125fe0.h"
#include "CTkMouse_GetCameraH_10126200.h"
#include "CTkMouse_GetCameraV_10126190.h"
#include "CTkMouse_GetMoveH_10126100.h"
#include "CTkMouse_GetPointCameraH_101260d0.h"
#include "CTkMouse_GetPointCameraV_101260c0.h"
#include "CTkMouse_GetPointMoveH_101260f0.h"
#include "CTkMouse_GetPointMoveV_101260e0.h"
#include "Cursor_GetFlagBit4_wrapper_10124290.h"
#include "FsTextInput_isInputOn_101b5c90.h"
#include "getKeyboard_step_IsCursorActive_10124150.h"
#include "input_return_false_1025e060.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

uintptr_t getKeyboard(uint32_t pnx_entry, struct o_10122e20_0 *self, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_fswx, uintptr_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d12;
    double d15;
    double d18;
    double d21;
    double d29;
    double d30;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t3;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_10122e20_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122e42;
        case 2:
            eax = (*out_eax);
            self = ((struct o_10122e20_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122e49;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122e5a;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122e5f;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122e64;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122e67;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122e75;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122e83;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122e88;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122e91;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122e98;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122e9b;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122ea9;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122eb7;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122ebf;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122ec6;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122ed3;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122ee0;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122eed;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122ef8;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122f09;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122f0b;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122f0f;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122f14;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122f1b;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122f27;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122f33;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122f35;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122f3f;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122f48;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122f57;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122f61;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122f81;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122f84;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122f8b;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122fa4;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122fae;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122fc5;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122fcf;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122fe8;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10122ff2;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10123009;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10123013;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10122e20_0 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10123017;
        default:
            break;
    }
    t1 = arg_0x4;
    if (t1 == 7u)
    {
        eax = t1 - 7u;
        goto L_10122f27;
    }
    eax = t1 - 7u;
    esi = t1;
E_10122e42:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_10122f1b;
    }
E_10122e49:;
    *out_eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    t3 = ((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_4d;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | t3;
        goto L_10122e83;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | t3;
E_10122e5a:;
    if (((uint8_t)ebx) != 4u)
    {
        goto L_10122e83;
    }
E_10122e5f:;
    if (esi == 1u)
    {
        eax = esi - 1u;
        goto L_10122e75;
    }
    eax = esi - 1u;
E_10122e64:;
    if (eax != 1u)
    {
        goto L_10122eb7;
    }
    eax = (uint32_t)eax - 1u;
E_10122e67:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    *out_eax = (XI_AT(0) CTkMenuMng_hit_test_cursor(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    return (uint32_t)(*out_eax);
L_10122e75:;
E_10122e75:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    *out_eax = CTkMouse_GetMoveH((struct o_10126100_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), in_fswx, pnx_st, pnx_top, pnx_fcw);
    return (*out_eax);
L_10122e83:;
E_10122e83:;
    if (((uint8_t)ebx) != 5u)
    {
        goto L_10122eb7;
    }
E_10122e88:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (input_return_false(&pnx_callee_eax), pnx_callee_eax);
    }
    t8 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        edx = t8;
        goto L_10122eb7;
    }
    edx = t8;
E_10122e91:;
    if (esi == 3u)
    {
        eax = esi - 3u;
        goto L_10122ea9;
    }
    eax = esi - 3u;
E_10122e98:;
    if (eax != 1u)
    {
        goto L_10122eb7;
    }
    eax = (uint32_t)eax - 1u;
E_10122e9b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    *out_eax = CTkMouse_GetCameraV((struct o_10125fe0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), in_fswx, pnx_st, pnx_top, pnx_fcw);
    return (uint32_t)(*out_eax);
L_10122ea9:;
E_10122ea9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    *out_eax = CTkMouse_GetCameraH((struct o_10126100_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), in_fswx, pnx_st, pnx_top, pnx_fcw);
    return (*out_eax);
L_10122eb7:;
E_10122eb7:;
    if ((esi - 1u) > 3u)
    {
        eax = esi - 1u;
        goto L_10122f0b;
    }
    eax = esi - 1u;
E_10122ebf:;
    switch ((uint32_t)eax)
    {
        case 2:
            goto L_10122ec6;
        case 3:
            goto L_10122ed3;
        case 0:
            goto L_10122ee0;
        case 1:
            goto L_10122eed;
        default:
            XI_TRAP(0u, "switch");
    }
    return (*out_eax);
L_10122ec6:;
E_10122ec6:;
    *out_eax = eax;
    *out_edx = edx;
    t19 = CTkMouse_GetPointCameraH((struct o_101260d0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), pnx_st, pnx_top, pnx_fcw);
    t20 = (*out_edx);
    d21 = xi_fpop(pnx_st, pnx_top);
    eax = t19;
    edx = t20;
    x0 = d21;
L_10122ef8:;
E_10122ef8:;
    if (x0 != ((double)g_103295d8))
    {
        goto L_10123017;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
E_10122f09:;
L_10122f0b:;
E_10122f0b:;
    if (esi == 0u)
    {
        goto L_10122f33;
    }
E_10122f0f:;
    if (esi > 2u)
    {
        goto L_10122f33;
    }
E_10122f14:;
    edi = 0x48u;
L_10122f35:;
E_10122f35:;
    if (g_10662d40 == 0)
    {
        goto L_10122f61;
    }
    ecx = g_10662d40;
E_10122f3f:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t22 = (FsTextInput_isInputOn((struct o_100016c0_v666 *)((struct o_10122e30_v349 *)ecx), &pnx_callee_eax), pnx_callee_eax);
    }
    t23 = (*out_edx);
    if (((uint8_t)t22) == 0u)
    {
        eax = t22;
        edx = t23;
        goto L_10122f61;
    }
    eax = t22;
    edx = t23;
E_10122f48:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t24 = (Cursor_GetFlagBit4_wrapper(edi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t25 = (*out_edx);
    if (((uint8_t)t24) != 0u)
    {
        eax = t24;
        edx = t25;
        goto L_10122f61;
    }
E_10122f57:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return (*out_eax);
L_10122ed3:;
E_10122ed3:;
    *out_eax = eax;
    *out_edx = edx;
    t16 = CTkMouse_GetPointCameraV((struct o_101260c0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), pnx_st, pnx_top, pnx_fcw);
    t17 = (*out_edx);
    d18 = xi_fpop(pnx_st, pnx_top);
    eax = t16;
    edx = t17;
    x0 = d18;
    goto L_10122ef8;
L_10122ee0:;
E_10122ee0:;
    *out_eax = eax;
    *out_edx = edx;
    t13 = CTkMouse_GetPointMoveH((struct o_101260f0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), pnx_st, pnx_top, pnx_fcw);
    t14 = (*out_edx);
    d15 = xi_fpop(pnx_st, pnx_top);
    eax = t13;
    edx = t14;
    x0 = d15;
    goto L_10122ef8;
L_10122eed:;
E_10122eed:;
    *out_eax = eax;
    *out_edx = edx;
    t10 = CTkMouse_GetPointMoveV((struct o_101260e0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), pnx_st, pnx_top, pnx_fcw);
    t11 = (*out_edx);
    d12 = xi_fpop(pnx_st, pnx_top);
    eax = t10;
    edx = t11;
    x0 = d12;
    goto L_10122ef8;
L_10122f1b:;
E_10122f1b:;
    edx = in_edx;
    ebx = in_ebx;
    esi = 2u;
    edi = 0x48u;
    goto L_10122f35;
L_10122f27:;
E_10122f27:;
    edx = in_edx;
    ebx = in_ebx;
    esi = 1u;
    edi = 0x48u;
    goto L_10122f35;
L_10122f33:;
E_10122f33:;
    edi = 0u;
    goto L_10122f35;
L_10122f61:;
E_10122f61:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(((struct o_104e1c40 *)&g_104e1958.a_0[0].p_2e8));
    *out_edx = edx;
    t26 = getKeyboard_step_IsCursorActive((struct o_100384b0_1 *)(*out_ecx), esi, (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    d29 = xi_fpop(pnx_st, pnx_top);
    d30 = (double)g_103295d8;
    arg_0x4 = xi_as_u32((float)((float)d29));
    if (d29 != d30)
    {
        x0 = d29;
        goto L_10123017;
    }
    eax = (t26 & 0xffff0000u) | ((uint16_t)xi_fsw(d29, d30, (*pnx_top), 1u, in_fswx));
    ecx = t27;
    edx = t28;
    x0 = d29;
E_10122f81:;
    if (esi == 1u)
    {
        goto L_10122fcf;
    }
    esi = esi - 1u;
E_10122f84:;
    if (esi != 1u)
    {
        goto L_10123017;
    }
E_10122f8b:;
    *out_ebx = ebx;
    *out_edx = edx;
    {
        l_1c.f_0 = 0x3fu;
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t31 = (XI_AT(-32) CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), 0xa0u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t32 = (*out_ecx);
    t33 = (*out_edx);
    if (((uint8_t)t31) == 0u)
    {
        eax = t31;
        ecx = t32;
        edx = t33;
        goto L_10122fae;
    }
E_10122fa4:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    xi_fpush(pnx_st, pnx_top, (double)g_1032a3f0);
    return (*out_eax);
L_10122fae:;
E_10122fae:;
    *out_ebx = ebx;
    {
        l_1c.f_0 = 0x3fu;
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t34 = (uint32_t)(XI_AT(-32) CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), 0xa1u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    if (((uint8_t)t34) == 0u)
    {
        goto L_10123013;
    }
E_10122fc5:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return (*out_eax);
L_10122fcf:;
E_10122fcf:;
    *out_ebx = ebx;
    *out_edx = edx;
    {
        l_1c.f_0 = 0x3fu;
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t35 = (XI_AT(-32) CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), 0xa3u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if (((uint8_t)t35) == 0u)
    {
        eax = t35;
        ecx = t36;
        edx = t37;
        goto L_10122ff2;
    }
E_10122fe8:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    xi_fpush(pnx_st, pnx_top, (double)g_1032961c);
    return (*out_eax);
L_10122ff2:;
E_10122ff2:;
    *out_ebx = ebx;
    {
        l_1c.f_0 = 0x3fu;
        l_c.f_0 = in_edi;
        l_8.f_0 = in_esi;
        l_4.f_0 = in_ebx;
        t38 = (uint32_t)(XI_AT(-32) CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), 0xa2u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    if (((uint8_t)t38) == 0u)
    {
        goto L_10123013;
    }
E_10123009:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    xi_fpush(pnx_st, pnx_top, (double)g_1032a3f0);
    return (*out_eax);
L_10123013:;
E_10123013:;
    x0 = (double)xi_as_f32(arg_0x4);
L_10123017:;
E_10123017:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    xi_fpush(pnx_st, pnx_top, x0);
    return (*out_eax);
}

#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define getKeyboard(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a10) getKeyboard(((a0) == 0x10122e42u ? 1u : (a0) == 0x10122e49u ? 2u : (a0) == 0x10122e5au ? 3u : (a0) == 0x10122e5fu ? 4u : (a0) == 0x10122e64u ? 5u : (a0) == 0x10122e67u ? 6u : (a0) == 0x10122e75u ? 7u : (a0) == 0x10122e83u ? 8u : (a0) == 0x10122e88u ? 9u : (a0) == 0x10122e91u ? 10u : (a0) == 0x10122e98u ? 11u : (a0) == 0x10122e9bu ? 12u : (a0) == 0x10122ea9u ? 13u : (a0) == 0x10122eb7u ? 14u : (a0) == 0x10122ebfu ? 15u : (a0) == 0x10122ec6u ? 16u : (a0) == 0x10122ed3u ? 17u : (a0) == 0x10122ee0u ? 18u : (a0) == 0x10122eedu ? 19u : (a0) == 0x10122ef8u ? 20u : (a0) == 0x10122f09u ? 21u : (a0) == 0x10122f0bu ? 22u : (a0) == 0x10122f0fu ? 23u : (a0) == 0x10122f14u ? 24u : (a0) == 0x10122f1bu ? 25u : (a0) == 0x10122f27u ? 26u : (a0) == 0x10122f33u ? 27u : (a0) == 0x10122f35u ? 28u : (a0) == 0x10122f3fu ? 29u : (a0) == 0x10122f48u ? 30u : (a0) == 0x10122f57u ? 31u : (a0) == 0x10122f61u ? 32u : (a0) == 0x10122f81u ? 33u : (a0) == 0x10122f84u ? 34u : (a0) == 0x10122f8bu ? 35u : (a0) == 0x10122fa4u ? 36u : (a0) == 0x10122faeu ? 37u : (a0) == 0x10122fc5u ? 38u : (a0) == 0x10122fcfu ? 39u : (a0) == 0x10122fe8u ? 40u : (a0) == 0x10122ff2u ? 41u : (a0) == 0x10123009u ? 42u : (a0) == 0x10123013u ? 43u : (a0) == 0x10123017u ? 44u : 0u), (struct o_10122e20_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
