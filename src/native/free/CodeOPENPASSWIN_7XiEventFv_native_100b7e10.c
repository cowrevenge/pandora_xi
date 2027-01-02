/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b7e10 */
#define XI_TYPED
#include "CodeOPENPASSWIN_7XiEventFv_native_100b7e10.h"
#include "CodeOPENPASSWIN_7XiEventFv_inner_step_10163320.h"
#include "CodeOPENPASSWIN_do_ZeroDwords_101632a0.h"
#include "CodeOPENPASSWIN_wraps_vulgar_word_dictionary_load_wrapper_10094160.h"
#include "XiEvent_XiEvent_call_helper_for_CodeOPENPASSWIN_7XiEventFv_100b9470.h"
#include "XiEvent_XiEvent_collect_password_work_100b93e0.h"
#include "XiEvent_fn_100b8430_100b8430.h"
#include "XiEvent_fn_100b8450_100b8450.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_open_password_window_10163130.h"
#include "XiEvent_set_work_wrapper_100af7e0.h"
#include "XiEvent_setwork_100af310.h"
#include "YkWndClinkItem_OpenClinkItem_101e4470.h"
#include "YkWndPasswd_Open_10206540.h"
#include "enQueSet_100ddd20.h"
#include "fn_103128b2_103128b2.h"
#include "gcZoneSendQueSearch_100fc3c0.h"
#include "password_window_is_closed_10163310.h"
#include "password_window_open_set_member_helper_101633f0.h"
#include "password_window_set_text_101632f0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void CodeOPENPASSWIN_7XiEventFv_native(uint32_t pnx_entry, struct o_100b2280_0 *self, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_100b2280_0 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    uint32_t l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d17;
    double d23;
    double d28;
    double d32;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_24;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uint32_t t46;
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
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t t64;
    uintptr_t t65;
    uintptr_t t66;
    struct o_100b7e10_15 *t67;
    uintptr_t t68;
    uint32_t t69;
    uintptr_t t7;
    struct o_100b7e10_v372 *t70;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b7e3a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b7e49;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b7e82;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b7e8f;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b7ea5;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b7f01;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b7f0f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b7f26;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b7f4a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b7f69;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b7f90;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b7f9d;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b7fb9;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b7fcd;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b7fe1;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b7ffd;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b8015;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b8022;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b8035;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b8059;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b8081;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b80a7;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b80b4;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b80f8;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b8105;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b811f;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b8129;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b812e;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b8143;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b8150;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b816a;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b8174;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b8181;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b8196;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b81a3;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_20.f_0;
            goto E_100b81e7;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_20.f_0;
            goto E_100b81f0;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_20.f_0;
            goto E_100b8219;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_20.f_0;
            goto E_100b8224;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_20.f_0;
            goto E_100b822d;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_20.f_0;
            goto E_100b8256;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_20.f_0;
            goto E_100b8263;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_20.f_0;
            goto E_100b826c;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_20.f_0;
            goto E_100b828d;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_20.f_0;
            goto E_100b8298;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_20.f_0;
            goto E_100b829f;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_20.f_0;
            goto E_100b82be;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b82d5;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b82ea;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b82f3;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b8308;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_100b8310;
        default:
            break;
    }
    t1 = (in_eax & 0xffff0000u) | self->f_256;
    t2 = self->f_20->a_1[(uint16_t)t1];
    if ((uint32_t)t2 > 0x55u)
    {
        goto L_100b8310;
    }
    eax = t1;
    ecx = t2;
    ebx = t2;
E_100b7e3a:;
    switch ((uint32_t)ecx)
    {
        case 0:
            edx = 0u;
            goto L_100b7e49;
        case 1:
            edx = 1u;
            goto L_100b7e82;
        case 2:
            goto L_100b7f01;
        case 3:
            edx = 3u;
            goto L_100b7f26;
        case 16:
            edx = 4u;
            goto L_100b7f4a;
        case 17:
            ;
        case 19:
            edx = 5u;
            goto L_100b7f90;
        case 18:
            edx = 6u;
            goto L_100b7f69;
        case 32:
            edx = 7u;
            goto L_100b7fb9;
        case 33:
            edx = 8u;
            goto L_100b7fcd;
        case 48:
            edx = 9u;
            goto L_100b7fe1;
        case 49:
            edx = 10u;
            goto L_100b8015;
        case 50:
            edx = 11u;
            goto L_100b8035;
        case 64:
            edx = 12u;
            goto L_100b8081;
        case 65:
            edx = 13u;
            goto L_100b80a7;
        case 80:
            edx = 14u;
            goto L_100b80f8;
        case 81:
            edx = 15u;
            goto L_100b811f;
        case 82:
            edx = 16u;
            goto L_100b8143;
        case 83:
            edx = 17u;
            goto L_100b816a;
        case 84:
            edx = 18u;
            goto L_100b8196;
        case 85:
            edx = 19u;
            goto L_100b82ea;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 43:
            ;
        case 44:
            ;
        case 45:
            ;
        case 46:
            ;
        case 47:
            ;
        case 51:
            ;
        case 52:
            ;
        case 53:
            ;
        case 54:
            ;
        case 55:
            ;
        case 56:
            ;
        case 57:
            ;
        case 58:
            ;
        case 59:
            ;
        case 60:
            ;
        case 61:
            ;
        case 62:
            ;
        case 63:
            ;
        case 66:
            ;
        case 67:
            ;
        case 68:
            ;
        case 69:
            ;
        case 70:
            ;
        case 71:
            ;
        case 72:
            ;
        case 73:
            ;
        case 74:
            ;
        case 75:
            ;
        case 76:
            ;
        case 77:
            ;
        case 78:
            ;
        case 79:
            goto L_100b8310;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100b7e49:;
E_100b7e49:;
    t70 = g_10664404;
    *((uint8_t *)((unsigned char *)&g_1047faae.f_0_4 + 2)) = (uint8_t)1u;
    g_10489930 = (uint8_t)1u;
    *out_ebx = ebx;
    (XI_AT(-52) YkWndPasswd_Open((struct o_10206540_0 *)t70, 0x10u, (uintptr_t)c_100b83d0, 0u, 0xffffffffu, (*out_ebx), (*out_edi), (*out_esi), 0u));
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    self->f_25a = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b7e82:;
E_100b7e82:;
    if (g_10489930 != 0u)
    {
        goto L_100b8310;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_10489930;
E_100b7e8f:;
    *out_eax = eax;
    *out_edx = edx;
    t67 = ((struct o_100b7e10_15 *)gcZoneSendQueSearch((*out_ecx), 0u, 0u, (*out_ebp), (*out_ecx), (*out_edi), (*out_edx), (*out_edx), 0x60u, &pnx_callee_eax, out_ecx, out_edx));
    t68 = (*out_edx);
    if (t67 == 0)
    {
        goto L_100b8310;
    }
    eax = (uintptr_t)t67;
    edx = t68;
E_100b7ea5:;
    ((struct o_100b7e10_v396 *)eax)->f_4 = (uintptr_t)g_10480aa4;
    ((struct o_100b7e10_v396 *)eax)->f_8 = (uint16_t)(*((uint16_t *)((unsigned char *)&g_10482f18.f_0_4 + 2)));
    ((struct o_100b7e10_v396 *)eax)->f_c = g_104886e0;
    ((struct o_100b7e10_v396 *)eax)->f_10 = g_104886e4;
    ((struct o_100b7e10_v396 *)eax)->f_14 = g_104886e8;
    t69 = g_104886ec;
    ((struct o_100b7e10_v396 *)eax)->f_18 = t69;
    enQueSet((struct o_100ddd20_0 *)((struct o_100b7e10_v396 *)eax), 0x1cu, 0u, out_edx);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    self->f_25a = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b7f01:;
E_100b7f01:;
    if ((*((uint8_t *)((unsigned char *)&g_1047faae.f_0_4 + 2))) != 0u)
    {
        goto L_100b8310;
    }
E_100b7f0f:;
    self->f_25a = (uint8_t)1u;
    self->f_256 = (uint16_t)((uint16_t)((uint32_t)eax + 2u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b7f26:;
E_100b7f26:;
    *out_ebx = ebx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t64 = ((XI_AT(-40) CodeOPENPASSWIN_wraps_vulgar_word_dictionary_load_wrapper((uintptr_t)(&g_104886e0), &pnx_callee_eax, out_ecx, out_edx, (*out_ebx))), (uint32_t)pnx_callee_eax);
    }
    t65 = (*out_edx);
    t66 = ((uint8_t)(((uint8_t)t64) - 1u)) != 0u;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        ((XI_AT(-44) XiEvent_setwork(2u, t66, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
L_100b8308:;
E_100b8308:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 4u));
L_100b8310:;
E_100b8310:;
    self->f_25a = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b7f4a:;
E_100b7f4a:;
    *((uint8_t *)((unsigned char *)&g_1047faae.f_0_4 + 2)) = (uint8_t)1u;
    g_10489930 = (uint8_t)1u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t62 = ((XI_AT(-44) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t63 = (*out_edx);
    eax = (uint32_t)t62 + 1u;
    edx = t63;
    loc_24 = 8u;
L_100b7ffd:;
E_100b7ffd:;
    *out_ebx = ebx;
    (XI_AT(-52) YkWndPasswd_Open((struct o_10206540_0 *)g_10664404, loc_24, (uintptr_t)c_100b83d0, 0u, eax, (*out_ebx), (*out_edi), (*out_esi), 0u));
    goto L_100b8308;
L_100b7f69:;
E_100b7f69:;
    *((uint8_t *)((unsigned char *)&g_1047faae.f_0_4 + 2)) = (uint8_t)1u;
    g_10489930 = (uint8_t)1u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t58 = ((XI_AT(-40) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t59 = (*out_edx);
    *out_edx = t59;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t60 = ((XI_AT(-44) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t61 = (*out_edx);
    eax = (uint32_t)t60 + 1u;
    edx = t61;
    loc_24 = t58;
L_100b8059:;
E_100b8059:;
    *out_ebx = ebx;
    (XI_AT(-52) YkWndPasswd_Open((struct o_10206540_0 *)g_10664404, loc_24, (uintptr_t)c_100b83d0, 0u, eax, (*out_ebx), (*out_edi), (*out_esi), 0u));
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 6u));
    self->f_25a = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b7f90:;
E_100b7f90:;
    if (g_10489930 != 0u)
    {
        goto L_100b8310;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_10489930;
E_100b7f9d:;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = ecx;
        t56 = (XI_AT(-40) fn_103128b2((uintptr_t)(&g_104886e0), out_ecx));
    }
    t57 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        ((XI_AT(-44) XiEvent_setwork(2u, t56, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    goto L_100b8308;
L_100b7fb9:;
E_100b7fb9:;
    (XI_AT(-36) XiEvent_XiEvent_collect_password_work((struct o_100afcf0_0 *)self, (*out_eax), out_edx));
    self->f_25a = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b7fcd:;
E_100b7fcd:;
    {
        pnx_callee_esi = (*out_esi);
        (XI_AT(-36) XiEvent_XiEvent_call_helper_for_CodeOPENPASSWIN_7XiEventFv((struct o_100afcf0_0 *)self, eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    self->f_25a = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b7fe1:;
E_100b7fe1:;
    *((uint8_t *)((unsigned char *)&g_1047faae.f_0_4 + 2)) = (uint8_t)1u;
    g_10489930 = (uint8_t)1u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t54 = ((XI_AT(-44) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t55 = (*out_edx);
    eax = (uint32_t)t54 + 3u;
    edx = t55;
    loc_24 = 0x10u;
    goto L_100b7ffd;
L_100b8015:;
E_100b8015:;
    if (g_10489930 != 0u)
    {
        goto L_100b8310;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | g_10489930;
E_100b8022:;
    {
        *out_ecx = (uintptr_t)self;
        XiEvent_set_work_wrapper(2u, (uintptr_t)(&g_104886e0), (struct o_100af7e0_2 *)(*out_eax), out_ecx, out_edx);
    }
    goto L_100b8308;
L_100b8035:;
E_100b8035:;
    *((uint8_t *)((unsigned char *)&g_1047faae.f_0_4 + 2)) = (uint8_t)1u;
    g_10489930 = (uint8_t)1u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t50 = ((XI_AT(-40) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t51 = (*out_edx);
    *out_edx = t51;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t52 = ((XI_AT(-44) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t53 = (*out_edx);
    eax = (uint32_t)t52 + 3u;
    edx = t53;
    loc_24 = t50;
    goto L_100b8059;
L_100b8081:;
E_100b8081:;
    *out_eax = eax;
    *out_edx = edx;
    XiEvent_fn_100b8430();
    t46 = 0u;
    t47 = (*out_edx);
    *out_edx = t47;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t48 = ((XI_AT(-40) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t49 = (*out_edx);
    *out_ebx = ebx;
    ((XI_AT(-48) YkWndClinkItem_OpenClinkItem(g_10663520, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 1u, (uintptr_t)c_100b8460, t48, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    goto L_100b8308;
L_100b80a7:;
E_100b80a7:;
    *out_eax = eax;
    *out_edx = edx;
    t40 = XiEvent_fn_100b8450();
    t41 = (*out_edx);
    if (((uint8_t)t40) == 0u)
    {
        goto L_100b8310;
    }
    edx = t41;
E_100b80b4:;
    *out_eax = g_10489934;
    *out_edx = edx;
    t42 = g_10489934;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t43 = ((XI_AT(-44) XiEvent_setwork(2u, t42, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t44 = (uint32_t)(*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t45 = ((XI_AT(-44) XiEvent_setwork(4u, g_10489938, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        ((XI_AT(-44) XiEvent_setwork(6u, g_1048993c, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 8u));
    self->f_25a = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b80f8:;
E_100b80f8:;
    if (g_10621944 != 0)
    {
        eax = (uintptr_t)g_10621944;
    E_100b8105:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t38 = ((XI_AT(-40) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t39 = (*out_edx);
        ((XI_AT(-40) XiEvent_open_password_window((struct o_10163130_0 *)g_10621944, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, t38, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    goto L_100b8308;
L_100b811f:;
E_100b811f:;
    if (g_10621944 != 0)
    {
        ecx = (uintptr_t)g_10621944;
    E_100b8129:;
        ((XI_AT(-36) CodeOPENPASSWIN_do_ZeroDwords((uintptr_t)((struct o_100b7e10_v621 *)ecx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
E_100b812e:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    self->f_25a = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b8143:;
E_100b8143:;
    if (g_10621944 != 0)
    {
        eax = (uintptr_t)g_10621944;
    E_100b8150:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t36 = ((XI_AT(-40) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t37 = (*out_edx);
        (XI_AT(-40) password_window_set_text((struct o_10074e60_2 *)g_10621944, t36, (*out_eax), out_ecx, out_edx));
    }
    goto L_100b8308;
L_100b816a:;
E_100b816a:;
    if (g_10621944 == 0)
    {
        goto L_100b8181;
    }
    ecx = (uintptr_t)g_10621944;
E_100b8174:;
    t35 = password_window_is_closed((struct o_10163310_0 *)((struct o_100b7e10_v645 *)ecx));
    if (((uint8_t)t35) == 0u)
    {
        goto L_100b8310;
    }
L_100b8181:;
E_100b8181:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 2u));
    self->f_25a = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b8196:;
E_100b8196:;
    if (g_10621944 != 0)
    {
        eax = (uintptr_t)g_10621944;
    E_100b81a3:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t6 = ((XI_AT(-48) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t7 = (*out_edx);
        *out_edx = t7;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t8 = ((XI_AT(-48) XiEvent_getwork(4u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t9 = (*out_edx);
        *out_edx = t9;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t10 = ((XI_AT(-48) XiEvent_getwork(6u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t11 = (*out_edx);
        *out_edx = t11;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t12 = ((XI_AT(-48) XiEvent_getwork(8u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t13 = (*out_ecx);
        t14 = (*out_edx);
        if (((int32_t)t6) > 0)
        {
            edx = t14;
            ebx = t8;
            ebp = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
            edi = t6;
            loc_c = t6;
            loc_8 = t8;
            loc_18 = t10;
            loc_4 = t12;
        E_100b81f0:;
            t15 = (uint32_t)((int16_t)((uint32_t)ebp - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
            *out_ecx = t15;
            *out_edx = edx;
            t16 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
            d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t15)) * ((double)((int32_t)loc_c))) * ((double)g_10329a18));
            xi_fpush(pnx_st, pnx_top, d17);
            t18 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t19 = (uint32_t)(*out_ecx);
            t20 = (*out_edx);
            ecx = t19;
            edx = t20;
            loc_14 = (t15 & 0xffff0000u) | ((uint16_t)t18);
        }
        else
        {
            ecx = t13;
            edx = t14;
            ebx = t8;
            ebp = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
            edi = t6;
            loc_8 = t8;
            loc_18 = t10;
            loc_4 = t12;
        E_100b81e7:;
            loc_14 = (uint32_t)l_14.f_0 & 0xffff0000u;
        }
    E_100b8219:;
        if (((int32_t)ebx) > 0)
        {
            edi = ((uint32_t)edi & 0xffff0000u) | (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2)));
        E_100b822d:;
            t21 = (uint32_t)((int16_t)(((uint16_t)edi) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
            *out_ecx = ecx;
            *out_edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((uint16_t)edi) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
            t22 = *((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2));
            d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t21)) * ((double)((int32_t)loc_8))) * ((double)g_10329a18));
            xi_fpush(pnx_st, pnx_top, d23);
            t24 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t25 = (*out_ecx);
            t26 = (uint32_t)(*out_edx);
            ecx = t25;
            edx = t26;
            loc_14 = ((uint16_t)loc_14) | (((uint32_t)((uint16_t)t24)) << 0x10u);
        }
        else
        {
            edi = ((uint32_t)edi & 0xffff0000u) | (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2)));
        E_100b8224:;
            loc_14 = (uint16_t)loc_14;
        }
    E_100b8256:;
        if (((int32_t)loc_18) > 0)
        {
            eax = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
        E_100b826c:;
            t27 = (uint32_t)((int16_t)((uint32_t)ebp - (uint32_t)eax));
            *out_ecx = t27;
            *out_edx = edx;
            d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t27)) * ((double)((int32_t)loc_18))) * ((double)g_10329a18));
            xi_fpush(pnx_st, pnx_top, d28);
            t29 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t30 = (uint32_t)(*out_ecx);
            t31 = (uint32_t)(*out_edx);
            eax = t29;
            ecx = t30;
            edx = t31;
            loc_10 = (l_10 & 0xffff0000u) | ((uint16_t)t29);
        }
        else
        {
            eax = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
        E_100b8263:;
            loc_10 = (l_10 & 0xffff0000u) | ((uint16_t)((uint32_t)ebp - (uint32_t)eax));
        }
    E_100b828d:;
        if (((int32_t)ebx) > 0)
        {
            edi = ((uint32_t)edi & 0xffff0000u) | ((uint16_t)(((uint16_t)edi) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
        E_100b829f:;
            *out_edx = (uint32_t)((int16_t)edi);
            d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)((int16_t)edi)))) * ((double)((int32_t)loc_4))) * ((double)g_10329a18));
            xi_fpush(pnx_st, pnx_top, d32);
            t33 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t34 = (uint32_t)(*out_edx);
            edx = t34;
            loc_10 = ((uint16_t)loc_10) | (((uint32_t)((uint16_t)t33)) << 0x10u);
        }
        else
        {
            edi = ((uint32_t)edi & 0xffff0000u) | ((uint16_t)(((uint16_t)edi) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
        E_100b8298:;
            loc_10 = ((uint16_t)loc_10) | (((uint32_t)((uint16_t)edi)) << 0x10u);
        }
    E_100b82be:;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)g_10621944;
            (CodeOPENPASSWIN_7XiEventFv_inner_step(loc_14, loc_10, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
    }
E_100b82d5:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 0xau));
    self->f_25a = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_100b82ea:;
E_100b82ea:;
    if (g_10621944 != 0)
    {
        eax = (uintptr_t)g_10621944;
    E_100b82f3:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)self;
            t4 = ((XI_AT(-40) XiEvent_getwork(2u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t5 = (*out_edx);
        password_window_open_set_member_helper((struct o_1000f790_v123 *)g_10621944, t4);
    }
    goto L_100b8308;
    return;
}

#undef free_ftol_10311c6c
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
#define CodeOPENPASSWIN_7XiEventFv_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a11) CodeOPENPASSWIN_7XiEventFv_native(((a0) == 0x100b7e3au ? 1u : (a0) == 0x100b7e49u ? 2u : (a0) == 0x100b7e82u ? 3u : (a0) == 0x100b7e8fu ? 4u : (a0) == 0x100b7ea5u ? 5u : (a0) == 0x100b7f01u ? 6u : (a0) == 0x100b7f0fu ? 7u : (a0) == 0x100b7f26u ? 8u : (a0) == 0x100b7f4au ? 9u : (a0) == 0x100b7f69u ? 10u : (a0) == 0x100b7f90u ? 11u : (a0) == 0x100b7f9du ? 12u : (a0) == 0x100b7fb9u ? 13u : (a0) == 0x100b7fcdu ? 14u : (a0) == 0x100b7fe1u ? 15u : (a0) == 0x100b7ffdu ? 16u : (a0) == 0x100b8015u ? 17u : (a0) == 0x100b8022u ? 18u : (a0) == 0x100b8035u ? 19u : (a0) == 0x100b8059u ? 20u : (a0) == 0x100b8081u ? 21u : (a0) == 0x100b80a7u ? 22u : (a0) == 0x100b80b4u ? 23u : (a0) == 0x100b80f8u ? 24u : (a0) == 0x100b8105u ? 25u : (a0) == 0x100b811fu ? 26u : (a0) == 0x100b8129u ? 27u : (a0) == 0x100b812eu ? 28u : (a0) == 0x100b8143u ? 29u : (a0) == 0x100b8150u ? 30u : (a0) == 0x100b816au ? 31u : (a0) == 0x100b8174u ? 32u : (a0) == 0x100b8181u ? 33u : (a0) == 0x100b8196u ? 34u : (a0) == 0x100b81a3u ? 35u : (a0) == 0x100b81e7u ? 36u : (a0) == 0x100b81f0u ? 37u : (a0) == 0x100b8219u ? 38u : (a0) == 0x100b8224u ? 39u : (a0) == 0x100b822du ? 40u : (a0) == 0x100b8256u ? 41u : (a0) == 0x100b8263u ? 42u : (a0) == 0x100b826cu ? 43u : (a0) == 0x100b828du ? 44u : (a0) == 0x100b8298u ? 45u : (a0) == 0x100b829fu ? 46u : (a0) == 0x100b82beu ? 47u : (a0) == 0x100b82d5u ? 48u : (a0) == 0x100b82eau ? 49u : (a0) == 0x100b82f3u ? 50u : (a0) == 0x100b8308u ? 51u : (a0) == 0x100b8310u ? 52u : 0u), (struct o_100b2280_0 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_100b2280_0 *)(uintptr_t)(a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
