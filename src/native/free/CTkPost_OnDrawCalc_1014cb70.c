/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014cb70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPost_OnDrawCalc_1014cb70.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkPost_PhaseAcceptGetWait_1014d5e0.h"
#include "CTkPost_PhaseAcceptGet_1014d590.h"
#include "CTkPost_PhaseAcceptWait_1014d510.h"
#include "CTkPost_PhaseAccept_1014d4d0.h"
#include "CTkPost_PhaseCheckPostWait_1014d220.h"
#include "CTkPost_PhaseCheckPost_1014d1d0.h"
#include "CTkPost_PhaseDisposeAcceptWait_1014d750.h"
#include "CTkPost_PhaseDisposeAccept_1014d710.h"
#include "CTkPost_PhaseDisposeClearWait_1014d810.h"
#include "CTkPost_PhaseDisposeClear_1014d7d0.h"
#include "CTkPost_PhaseEnd_1014d8a0.h"
#include "CTkPost_PhaseGiveup_1014d8b0.h"
#include "CTkPost_PhaseIntoItemPick_1014d3b0.h"
#include "CTkPost_PhaseItemPick_1014d3f0.h"
#include "CTkPost_PhaseRecvWait_1014d310.h"
#include "CTkPost_PhaseRecv_1014d280.h"
#include "CTkPost_PhaseRejectWait_1014d6b0.h"
#include "CTkPost_PhaseReject_1014d670.h"
#include "CTkPost_PhaseSelectWay_1014d400.h"
#include "CTkPost_RequestExitPostMode_1014d000.h"
#include "CTkPost_show_delivery_item_message_1014ca70.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t CTkPost_OnDrawCalc(uint32_t pnx_entry, struct o_1014cb70_1 *self, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1014cb70_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double d4;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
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
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_1014cb70_1 *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cb7b;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cb88;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cb92;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cba5;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cbad;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cbb8;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cbbd;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cbc7;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cbd5;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cbd9;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cbde;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cbf0;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cbf5;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cbfe;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cc03;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cc11;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cc18;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cc24;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cc30;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cc3c;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cc48;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cc51;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cc5a;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cc63;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cc6c;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cc75;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cc7e;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cc87;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cc90;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cc99;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cca2;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014ccab;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014ccb4;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014ccbd;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014ccc6;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cccd;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cce0;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014ccfa;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cd04;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cd0b;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1014cb70_1 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1014cd12;
        default:
            break;
    }
    if (((int32_t)self->a_0[0].f_1c_4) <= 0)
    {
        eax = self->a_0[0].f_1c_4;
        edx = in_edx;
    }
    else
    {
        eax = self->a_0[0].f_1c_4;
    E_1014cb7b:;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        d4 = xi_fpop(pnx_st, pnx_top);
        *out_edx = t3;
        xi_fpush(pnx_st, pnx_top, d4);
        t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t6 = (*out_edx);
        self->a_0[0].f_1c_4 = (uint32_t)((uint32_t)self->a_0[0].f_1c_4 - t5);
        eax = t5;
        edx = t6;
    }
E_1014cb88:;
    if (g_104dfd98 != 0)
    {
        ebx = g_104dfd98;
        goto L_1014cba5;
    }
    ebx = g_104dfd98;
E_1014cb92:;
    self->a_0[0].f_14_4 = 0x12u;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t7 = (XI_AT(-12) CTkPost_RequestExitPostMode((struct o_1014d000_0 *)self, (*out_edx), out_edx));
    t8 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return t7;
L_1014cba5:;
E_1014cba5:;
    if ((*(struct o_1012f620_v20 **)((unsigned char *)self + XI_BY(0x8, 0x10))) != 0)
    {
        ecx = (uintptr_t)(*(struct o_1012f620_v20 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    E_1014cbad:;
        if ((uint32_t)((int16_t)((struct o_100c3160_0 *)ecx)->f_4c) == self->a_0[0].f_20_4)
        {
            edi = (uint32_t)((int16_t)((struct o_100c3160_0 *)ecx)->f_4c);
        E_1014cbd5:;
            if (((int32_t)edi) > 0)
            {
            E_1014cbd9:;
                if (((int32_t)edi) <= 8)
                {
                E_1014cbde:;
                    if (self->a_0[0].f_24_4 != 6u)
                    {
                        ebx = ((uint32_t)ebx + ((uint32_t)edi * 0x48u)) + 0x2c9dcu;
                    }
                    else
                    {
                        eax = self->a_0[0].f_24_4;
                        ecx = (uint32_t)edi * 9u;
                        ebx = ((uint32_t)ebx + ((uint32_t)edi * 0x48u)) + 0x2c9dcu;
                    E_1014cbf0:;
                        if ((*((uint32_t *)ebx)) == 7u)
                        {
                        E_1014cbf5:;
                            *out_ebx = ebx;
                            (XI_AT(-20) CTkPost_show_delivery_item_message(edi, in_df, reg_ebp, (*out_edi), (*out_edx), (*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        }
                    }
                E_1014cbfe:;
                    t11 = ((struct o_10005a40_v6146 *)ebx)->f_0;
                    self->a_0[0].f_24_4 = t11;
                    edx = t11;
                }
            }
        }
        else
        {
            eax = self->a_0[0].f_20_4;
            edi = (uint32_t)((int16_t)((struct o_100c3160_0 *)ecx)->f_4c);
        E_1014cbb8:;
            if (edi != 9u)
            {
            E_1014cbc7:;
                *out_ebx = ebx;
                *out_edx = edx;
                (XI_AT(-20) CTkPost_show_delivery_item_message(edi, in_df, reg_ebp, (*out_edi), (*out_edx), (*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t10 = (*out_edx);
                self->a_0[0].f_20_4 = edi;
                edx = t10;
            }
            else
            {
            E_1014cbbd:;
                *out_ebx = ebx;
                *out_edx = edx;
                (XI_AT(-24) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)ecx, 0u, 0u, in_df, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), eax, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t9 = (*out_edx);
                edx = t9;
            }
        }
    }
E_1014cc03:;
    if (((uint32_t)self->a_0[0].f_14_4 - 1u) > 0x12u)
    {
        goto L_1014cccd;
    }
    eax = (uint32_t)self->a_0[0].f_14_4 - 1u;
E_1014cc11:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1014cc18;
        case 1:
            goto L_1014cc24;
        case 2:
            goto L_1014cc30;
        case 3:
            goto L_1014cc3c;
        case 4:
            goto L_1014cc48;
        case 5:
            goto L_1014cc51;
        case 6:
            goto L_1014cc5a;
        case 7:
            goto L_1014cc63;
        case 8:
            goto L_1014cc6c;
        case 9:
            goto L_1014cc75;
        case 10:
            goto L_1014cc7e;
        case 11:
            goto L_1014cc87;
        case 12:
            goto L_1014cc90;
        case 13:
            goto L_1014cc99;
        case 14:
            goto L_1014cca2;
        case 15:
            goto L_1014ccab;
        case 16:
            goto L_1014ccb4;
        case 17:
            goto L_1014ccbd;
        case 18:
            goto L_1014ccc6;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1014cc18:;
E_1014cc18:;
    *out_edx = edx;
    CTkPost_PhaseCheckPost((struct o_1014d1d0_0 *)self, (*out_eax), out_edx);
    t31 = (*out_edx);
    edx = t31;
L_1014cccd:;
E_1014cccd:;
    if (((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0 & 0x4000000u) != 0u)
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0;
        ecx = g_104dfd98;
    E_1014cce0:;
        ((struct o_1012e880_v317 *)ecx)->f_2c7d0 = (uint32_t)((uint32_t)eax & 0xfbffffffu);
        if (((int32_t)((struct o_10014220_v6 *)g_104dfd98)->f_2c7cc) < 0)
        {
            eax = g_104dfd98;
        E_1014ccfa:;
            ((struct o_1014cb70_v341 *)eax)->f_2c7cc = 0u;
        }
    }
E_1014cd04:;
    if (self->a_0[0].f_1c_4 != 0)
    {
        eax = self->a_0[0].f_1c_4;
    }
    else
    {
        eax = self->a_0[0].f_1c_4;
    E_1014cd0b:;
        self->a_0[0].f_1c_4 = 0xffffffffu;
    }
E_1014cd12:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1014cc24:;
E_1014cc24:;
    *out_edx = edx;
    CTkPost_PhaseCheckPostWait((struct o_1014d1d0_0 *)self, out_edx);
    t30 = (*out_edx);
    edx = t30;
    goto L_1014cccd;
L_1014cc30:;
E_1014cc30:;
    *out_edx = edx;
    (CTkPost_PhaseRecv((uintptr_t)self, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t29 = (*out_edx);
    edx = t29;
    goto L_1014cccd;
L_1014cc3c:;
E_1014cc3c:;
    *out_edx = edx;
    (CTkPost_PhaseRecvWait((struct o_1014d310_0 *)self, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t28 = (*out_edx);
    edx = t28;
    goto L_1014cccd;
L_1014cc48:;
E_1014cc48:;
    ((XI_AT(-12) CTkPost_PhaseIntoItemPick((struct o_10145ca0_0 *)self, edx, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t27 = (*out_edx);
    edx = t27;
    goto L_1014cccd;
L_1014cc51:;
E_1014cc51:;
    *out_edx = edx;
    CTkPost_PhaseItemPick();
    t26 = (*out_edx);
    edx = t26;
    goto L_1014cccd;
L_1014cc5a:;
E_1014cc5a:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_edi = (*out_edi);
        pnx_callee_esi = (*out_esi);
        ((XI_AT(-12) CTkPost_PhaseSelectWay((struct o_1014d400_0 *)self, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t25 = (*out_edx);
    edx = t25;
    goto L_1014cccd;
L_1014cc63:;
E_1014cc63:;
    *out_edx = edx;
    {
        pnx_callee_esi = (*out_esi);
        CTkPost_PhaseAccept((struct o_1014d4d0_0 *)self, (*out_eax), (*out_edi), out_ecx, out_edx, &pnx_callee_esi);
    }
    t24 = (*out_edx);
    edx = t24;
    goto L_1014cccd;
L_1014cc6c:;
E_1014cc6c:;
    *out_edx = edx;
    ((XI_AT(-12) CTkPost_PhaseAcceptWait((struct o_1014d310_0 *)self, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t23 = (*out_edx);
    edx = t23;
    goto L_1014cccd;
L_1014cc75:;
E_1014cc75:;
    *out_edx = edx;
    {
        pnx_callee_esi = (*out_esi);
        CTkPost_PhaseAcceptGet((struct o_1014d590_0 *)self, (*out_eax), out_ecx, out_edx, &pnx_callee_esi);
    }
    t22 = (*out_edx);
    edx = t22;
    goto L_1014cccd;
L_1014cc7e:;
E_1014cc7e:;
    *out_edx = edx;
    ((XI_AT(-12) CTkPost_PhaseAcceptGetWait((struct o_1014d310_0 *)self, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t21 = (*out_edx);
    edx = t21;
    goto L_1014cccd;
L_1014cc87:;
E_1014cc87:;
    *out_edx = edx;
    {
        pnx_callee_esi = (*out_esi);
        CTkPost_PhaseReject((struct o_1014d4d0_0 *)self, (*out_eax), (*out_edi), out_ecx, out_edx, &pnx_callee_esi);
    }
    t20 = (*out_edx);
    edx = t20;
    goto L_1014cccd;
L_1014cc90:;
E_1014cc90:;
    *out_edx = edx;
    CTkPost_PhaseRejectWait((struct o_1014d310_0 *)self, out_edx);
    t19 = (*out_edx);
    edx = t19;
    goto L_1014cccd;
L_1014cc99:;
E_1014cc99:;
    *out_edx = edx;
    {
        pnx_callee_esi = (*out_esi);
        CTkPost_PhaseDisposeAccept((struct o_1014d4d0_0 *)self, (*out_eax), (*out_edi), out_ecx, out_edx, &pnx_callee_esi);
    }
    t18 = (*out_edx);
    edx = t18;
    goto L_1014cccd;
L_1014cca2:;
E_1014cca2:;
    *out_edx = edx;
    ((XI_AT(-12) CTkPost_PhaseDisposeAcceptWait((struct o_1014d310_0 *)self, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t17 = (*out_edx);
    edx = t17;
    goto L_1014cccd;
L_1014ccab:;
E_1014ccab:;
    *out_edx = edx;
    {
        pnx_callee_esi = (*out_esi);
        CTkPost_PhaseDisposeClear((struct o_1014d590_0 *)self, (*out_eax), (*out_edi), out_ecx, out_edx, &pnx_callee_esi);
    }
    t16 = (*out_edx);
    edx = t16;
    goto L_1014cccd;
L_1014ccb4:;
E_1014ccb4:;
    *out_edx = edx;
    ((XI_AT(-12) CTkPost_PhaseDisposeClearWait((struct o_1014d310_0 *)self, (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t15 = (*out_edx);
    edx = t15;
    goto L_1014cccd;
L_1014ccbd:;
E_1014ccbd:;
    *out_edx = edx;
    (XI_AT(-12) CTkPost_PhaseEnd((struct o_1014d8a0_0 *)self, (*out_eax), out_ecx, out_edx));
    t14 = (*out_edx);
    edx = t14;
    goto L_1014cccd;
L_1014ccc6:;
E_1014ccc6:;
    *out_ebx = ebx;
    *out_edx = edx;
    {
        pnx_callee_esi = (*out_esi);
        (XI_AT(-12) CTkPost_PhaseGiveup((struct o_1014d8b0_0 *)self, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t13 = (*out_edx);
    edx = t13;
    goto L_1014cccd;
    return 0u;
}

#undef free_ftol_10311c6c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a16) CTkPost_OnDrawCalc(((a0) == 0x1014cb7bu ? 1u : (a0) == 0x1014cb88u ? 2u : (a0) == 0x1014cb92u ? 3u : (a0) == 0x1014cba5u ? 4u : (a0) == 0x1014cbadu ? 5u : (a0) == 0x1014cbb8u ? 6u : (a0) == 0x1014cbbdu ? 7u : (a0) == 0x1014cbc7u ? 8u : (a0) == 0x1014cbd5u ? 9u : (a0) == 0x1014cbd9u ? 10u : (a0) == 0x1014cbdeu ? 11u : (a0) == 0x1014cbf0u ? 12u : (a0) == 0x1014cbf5u ? 13u : (a0) == 0x1014cbfeu ? 14u : (a0) == 0x1014cc03u ? 15u : (a0) == 0x1014cc11u ? 16u : (a0) == 0x1014cc18u ? 17u : (a0) == 0x1014cc24u ? 18u : (a0) == 0x1014cc30u ? 19u : (a0) == 0x1014cc3cu ? 20u : (a0) == 0x1014cc48u ? 21u : (a0) == 0x1014cc51u ? 22u : (a0) == 0x1014cc5au ? 23u : (a0) == 0x1014cc63u ? 24u : (a0) == 0x1014cc6cu ? 25u : (a0) == 0x1014cc75u ? 26u : (a0) == 0x1014cc7eu ? 27u : (a0) == 0x1014cc87u ? 28u : (a0) == 0x1014cc90u ? 29u : (a0) == 0x1014cc99u ? 30u : (a0) == 0x1014cca2u ? 31u : (a0) == 0x1014ccabu ? 32u : (a0) == 0x1014ccb4u ? 33u : (a0) == 0x1014ccbdu ? 34u : (a0) == 0x1014ccc6u ? 35u : (a0) == 0x1014cccdu ? 36u : (a0) == 0x1014cce0u ? 37u : (a0) == 0x1014ccfau ? 38u : (a0) == 0x1014cd04u ? 39u : (a0) == 0x1014cd0bu ? 40u : (a0) == 0x1014cd12u ? 41u : 0u), (struct o_1014cb70_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (struct o_1014cb70_1 *)(uintptr_t)(a15), (a17), (a18), (a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
