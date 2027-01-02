/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012e880 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_keytops3_fn_1012e880_1012e880.h"
#include "CTkDelivery_PhaseAddressInit_1012f570.h"
#include "CTkDelivery_PhaseAddressQueryWait_1012f7e0.h"
#include "CTkDelivery_PhaseAddressQuery_1012f790.h"
#include "CTkDelivery_PhaseAddressSet_1012f620.h"
#include "CTkDelivery_PhaseCheckPostReceiptWait_1012f450.h"
#include "CTkDelivery_PhaseCheckPostReceipt_1012f410.h"
#include "CTkDelivery_PhaseConfirmationWait_1012f500.h"
#include "CTkDelivery_PhaseConfirmation_1012f4b0.h"
#include "CTkDelivery_PhaseGetbackKick_1012fd90.h"
#include "CTkDelivery_PhaseGetbackWait_1012fe20.h"
#include "CTkDelivery_PhaseGiveup_1012fe80.h"
#include "CTkDelivery_PhaseSendCancelKick_1012fc80.h"
#include "CTkDelivery_PhaseSendCancelLoop_1012fb90.h"
#include "CTkDelivery_PhaseSendCancelWait_1012fd00.h"
#include "CTkDelivery_PhaseSendCancel_1012fb30.h"
#include "CTkDelivery_PhaseSendRequestCheck_1012faa0.h"
#include "CTkDelivery_PhaseSendRequest_1012fa10.h"
#include "CTkDelivery_PhaseSetRequestCheck_1012f980.h"
#include "CTkDelivery_PhaseSetRequest_1012f8e0.h"
#include "CTkDelivery_PhaseSetbackCheck_10130000.h"
#include "CTkDelivery_PhaseSetbackKick_1012ff30.h"
#include "CTkDelivery_SetSendToName_10130170.h"
#include "CTkDelivery_checkErrForMessage_10130290.h"
#include "CTkDelivery_updateDeliveryWork_10130080.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkMenuCtrlData_SetCursolShape_1011aaf0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "SendReq_Post_Delivery_Control_100f7fa0.h"
#include "YmSePlayBeep_10037c50.h"
#include "checkPostBoxCli_dirty_outgo_100f7fe0.h"
#include "get_font_by_index_101c8c30.h"
#include "menu_keytops3_fn_1012f1b0_1012f1b0.h"
#include "menu_keytops3_fn_1012fec0_1012fec0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t menu_keytops3_fn_1012e880(uint32_t pnx_entry, struct o_1012e880_1 *self, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, struct o_1012e880_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    double d11;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_14;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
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
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t4;
    struct o_1012e880_v306 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e88b;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e89b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e8a1;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e8ab;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e8bc;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e8c4;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e8ca;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e8db;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e8e2;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e8ec;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e8fc;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e905;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e921;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e92b;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e939;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e954;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e965;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e96c;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e978;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e984;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e990;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e99c;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e9a8;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e9b4;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e9c0;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e9cc;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e9d8;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e9e4;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e9ed;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e9f6;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012e9ff;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012ea08;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012ea11;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012ea1a;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012ea23;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012ea2c;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012ea35;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012ea3e;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012ea47;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012ea50;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012ea59;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012ea6c;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012ea93;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012eaa0;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012eaba;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_14 = l_14.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1012eac4;
        default:
            break;
    }
    if ((*(struct o_1012e880_v306 **)((unsigned char *)self + XI_BY(0x8, 0x10))) == 0)
    {
        ecx = (uintptr_t)(*(struct o_1012e880_v306 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)(*(struct o_1012e880_v306 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    E_1012e88b:;
        if (((struct o_100c3160_0 *)ecx)->f_4c == self->f_1f0)
        {
            edx = in_edx;
        }
        else
        {
            eax = ((uint32_t)in_eax & 0xffff0000u) | self->f_1f0;
            edi = ((uint32_t)in_edi & 0xffff0000u) | ((struct o_100c3160_0 *)ecx)->f_4c;
        E_1012e89b:;
            if (((uint16_t)edi) != 0xbu)
            {
                goto L_1012e8c4;
            }
        E_1012e8a1:;
            if (self->a_0[2].f_8c_2 != 0x10u)
            {
                goto L_1012e8bc;
            }
        E_1012e8ab:;
            *out_edx = in_edx;
            (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)ecx, 0u, 0u, in_df, eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (struct o_10118db0_1 *)(*out_esi), eax, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t1 = (*out_ecx);
            t2 = (*out_edx);
            ecx = t1;
            edx = t2;
            edi = ((uint32_t)edi & 0xffff0000u) | self->f_1f0;
        L_1012e8db:;
        E_1012e8db:;
            self->f_1f0 = (uint16_t)((uint16_t)edi);
        }
    }
E_1012e8e2:;
    if (((int32_t)self->f_1c0) > 0)
    {
        eax = self->f_1c0;
    E_1012e8ec:;
        *out_ecx = ecx;
        *out_edx = edx;
        t8 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        d11 = xi_fpop(pnx_st, pnx_top);
        *out_edx = t10;
        xi_fpush(pnx_st, pnx_top, d11);
        t12 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t13 = (*out_edx);
        self->f_1c0 = (uint32_t)((uint32_t)self->f_1c0 - t12);
        edx = t13;
    }
E_1012e8fc:;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        goto L_1012e921;
    }
    eax = g_104dfd98;
E_1012e905:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_ebp = reg_ebp;
        pnx_callee_edi = (*out_edi);
        t14 = ((XI_AT(-12) menu_keytops3_fn_1012fec0((struct o_1012fec0_0 *)self, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t15 = (*out_edx);
    self->a_0[2].f_8c_2 = (uint16_t)0x18u;
    *out_edx = t15;
    t16 = (XI_AT(-12) menu_keytops3_fn_1012f1b0((struct o_1012f1b0_0 *)self, in_df, t14, (*out_edx), out_edx));
    t17 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t17;
    return t16;
L_1012e8bc:;
E_1012e8bc:;
    loc_14 = 7u;
L_1012e8ca:;
E_1012e8ca:;
    *out_eax = eax;
    *out_edx = in_edx;
    t3 = (get_font_by_index(loc_14, &pnx_callee_eax), pnx_callee_eax);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = *(struct o_1012e880_v306 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    (XI_AT(-24) CTkMenuCtrlData_SetCursolShape((struct o_1011aaf0_0 *)t5, t3, 0u, 1u, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    ecx = t6;
    edx = t7;
    goto L_1012e8db;
L_1012e8c4:;
E_1012e8c4:;
    loc_14 = 0xbu;
    goto L_1012e8ca;
L_1012e921:;
E_1012e921:;
    if (((struct o_1012e880_v317 *)eax)->f_2c7d0 == 0u)
    {
        ecx = ((struct o_1012e880_v317 *)eax)->f_2c7d0;
    }
    else
    {
        ecx = ((struct o_1012e880_v317 *)eax)->f_2c7d0;
    E_1012e92b:;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (uintptr_t)((struct o_1012e880_v322 *)eax);
            pnx_callee_esi = (*out_esi);
            t18 = (checkPostBoxCli_dirty_outgo((struct o_100f7fe0_0 *)((struct o_1012e880_v322 *)eax), (*out_edi), &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
        }
        t19 = (*out_ecx);
        t20 = (*out_edx);
        if (t18 == 0xffffffffu)
        {
            ecx = t19;
            edx = t20;
            goto L_1012e954;
        }
        eax = t18;
        edx = t20;
    L_1012e939:;
    E_1012e939:;
        *out_edx = edx;
        (CTkDelivery_updateDeliveryWork((struct o_10130080_0 *)self, eax, &pnx_callee_eax), pnx_callee_eax);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        *out_ecx = t21;
        *out_edx = t22;
        t23 = g_104dfd98;
        {
            pnx_callee_eax = t23;
            pnx_callee_esi = (*out_esi);
            t24 = (checkPostBoxCli_dirty_outgo((struct o_100f7fe0_0 *)t23, (*out_edi), &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
        }
        t25 = (*out_ecx);
        t26 = (*out_edx);
        if (t24 != 0xffffffffu)
        {
            eax = t24;
            edx = t26;
            goto L_1012e939;
        }
        ecx = t25;
        edx = t26;
    }
L_1012e954:;
E_1012e954:;
    if ((((uint32_t)((int16_t)self->a_0[2].f_8c_2)) - 1u) > 0x19u)
    {
        goto L_1012ea6c;
    }
    eax = ((uint32_t)((int16_t)self->a_0[2].f_8c_2)) - 1u;
E_1012e965:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1012e96c;
        case 1:
            goto L_1012e978;
        case 2:
            goto L_1012e984;
        case 3:
            goto L_1012e990;
        case 4:
            goto L_1012e99c;
        case 5:
            goto L_1012e9a8;
        case 6:
            goto L_1012e9b4;
        case 7:
            goto L_1012e9c0;
        case 8:
            goto L_1012e9cc;
        case 10:
            goto L_1012e9d8;
        case 11:
            goto L_1012e9e4;
        case 12:
            goto L_1012e9ed;
        case 13:
            goto L_1012e9f6;
        case 14:
            goto L_1012e9ff;
        case 15:
            goto L_1012ea08;
        case 16:
            goto L_1012ea11;
        case 17:
            goto L_1012ea1a;
        case 18:
            goto L_1012ea23;
        case 19:
            goto L_1012ea2c;
        case 20:
            goto L_1012ea35;
        case 21:
            goto L_1012ea3e;
        case 22:
            goto L_1012ea47;
        case 25:
            goto L_1012ea50;
        case 23:
            goto L_1012ea59;
        case 9:
            ;
        case 24:
            goto L_1012ea6c;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1012e96c:;
E_1012e96c:;
    CTkDelivery_PhaseCheckPostReceipt((struct o_1012f410_0 *)self, (*out_eax), out_edx);
L_1012ea6c:;
E_1012ea6c:;
    t28 = (uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0 & 0xfbffffffu;
    ((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0 = t28;
    if (((int32_t)((struct o_10014220_v6 *)g_104dfd98)->f_2c7cc) < 0)
    {
        eax = ((struct o_10014220_v6 *)g_104dfd98)->f_2c7cc;
        edx = t28;
    E_1012ea93:;
        *out_eax = eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = edx;
        t29 = (XI_AT(-16) CTkDelivery_checkErrForMessage(0u, (*out_eax), eax, out_ecx, out_edx));
        t30 = (*out_ecx);
        t31 = (*out_edx);
        (XI_AT(-12) YmSePlayBeep((void **)t30, (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
    }
E_1012eaa0:;
    t32 = g_104dfd98;
    ((struct o_10014220_v6 *)t32)->f_2c7cc = 0u;
    if (self->f_1c0 != 0)
    {
        eax = self->f_1c0;
        edx = t32;
    }
    else
    {
        eax = self->f_1c0;
        edx = t32;
    E_1012eaba:;
        self->f_1c0 = 0xffffffffu;
    }
E_1012eac4:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1012e978:;
E_1012e978:;
    CTkDelivery_PhaseCheckPostReceiptWait((struct o_1012f410_0 *)self, out_edx);
    goto L_1012ea6c;
L_1012e984:;
E_1012e984:;
    (CTkDelivery_PhaseConfirmation((struct o_1012f410_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    goto L_1012ea6c;
L_1012e990:;
E_1012e990:;
    CTkDelivery_PhaseConfirmationWait((struct o_1012f410_0 *)self, out_edx);
    goto L_1012ea6c;
L_1012e99c:;
E_1012e99c:;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-12) CTkDelivery_PhaseAddressInit(0u, (struct o_1012eb40_0 *)self, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (struct o_1012eb40_0 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    goto L_1012ea6c;
L_1012e9a8:;
E_1012e9a8:;
    ((XI_AT(-12) CTkDelivery_PhaseAddressSet((struct o_1012f620_0 *)self, in_df, reg_ebp, reg_ebx, (*out_edi), edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    goto L_1012ea6c;
L_1012e9b4:;
E_1012e9b4:;
    (XI_AT(-12) CTkDelivery_PhaseAddressQuery((struct o_1012f790_0 *)self, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    goto L_1012ea6c;
L_1012e9c0:;
E_1012e9c0:;
    ((XI_AT(-12) CTkDelivery_PhaseAddressQueryWait((struct o_1012f7e0_0 *)self, edx, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    goto L_1012ea6c;
L_1012e9cc:;
E_1012e9cc:;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-12) CTkDelivery_SetSendToName(0u, (struct o_10130170_1 *)self, reg_ebp, reg_ebx, (*out_edi), (*out_esi), reg_ebp, reg_ebx, (struct o_10130170_1 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    goto L_1012ea6c;
L_1012e9d8:;
E_1012e9d8:;
    ((XI_AT(-12) CTkDelivery_PhaseSetRequest((struct o_1012f8e0_0 *)self, eax, reg_ebx, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    goto L_1012ea6c;
L_1012e9e4:;
E_1012e9e4:;
    (CTkDelivery_PhaseSetRequestCheck((struct o_1012f980_0 *)self, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    goto L_1012ea6c;
L_1012e9ed:;
E_1012e9ed:;
    CTkDelivery_PhaseSendRequest((struct o_1012fa10_0 *)self, edx, out_edx);
    goto L_1012ea6c;
L_1012e9f6:;
E_1012e9f6:;
    (CTkDelivery_PhaseSendRequestCheck((struct o_1012fa10_0 *)self, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    goto L_1012ea6c;
L_1012e9ff:;
E_1012e9ff:;
    ((XI_AT(-12) CTkDelivery_PhaseSendCancel((struct o_1012fb30_0 *)self, edx, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    goto L_1012ea6c;
L_1012ea08:;
E_1012ea08:;
    ((XI_AT(-12) CTkDelivery_PhaseSendCancelLoop((struct o_1012fb90_0 *)self, reg_ebp, reg_ebx, edx, (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    goto L_1012ea6c;
L_1012ea11:;
E_1012ea11:;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        (CTkDelivery_PhaseSendCancelKick((struct o_1012fc80_0 *)self, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    goto L_1012ea6c;
L_1012ea1a:;
E_1012ea1a:;
    (CTkDelivery_PhaseSendCancelWait((struct o_1012fa10_0 *)self, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    goto L_1012ea6c;
L_1012ea23:;
E_1012ea23:;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        (CTkDelivery_PhaseGetbackKick((struct o_1012fd90_0 *)self, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    goto L_1012ea6c;
L_1012ea2c:;
E_1012ea2c:;
    CTkDelivery_PhaseGetbackWait((struct o_1012fe20_0 *)self, out_edx);
    goto L_1012ea6c;
L_1012ea35:;
E_1012ea35:;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_ebp = reg_ebp;
        pnx_callee_edi = (*out_edi);
        ((XI_AT(-12) menu_keytops3_fn_1012fec0((struct o_1012fec0_0 *)self, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    goto L_1012ea6c;
L_1012ea3e:;
E_1012ea3e:;
    ((XI_AT(-12) CTkDelivery_PhaseSetbackKick((struct o_1012ff30_0 *)self, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    goto L_1012ea6c;
L_1012ea47:;
E_1012ea47:;
    (XI_AT(-12) CTkDelivery_PhaseSetbackCheck((struct o_10130000_0 *)self, out_ecx));
    goto L_1012ea6c;
L_1012ea50:;
E_1012ea50:;
    {
        pnx_callee_esi = (*out_esi);
        (XI_AT(-12) CTkDelivery_PhaseGiveup((struct o_1012fe80_0 *)self, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    goto L_1012ea6c;
L_1012ea59:;
E_1012ea59:;
    SendReq_Post_Delivery_Control(0xfu, &pnx_callee_eax, out_ecx);
    self->a_0[2].f_8c_2 = (uint16_t)0x19u;
    goto L_1012ea6c;
    return 0u;
}

#undef free_ftol_10311c6c
#undef l_14
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_keytops3_fn_1012e880(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a16) menu_keytops3_fn_1012e880(((a0) == 0x1012e88bu ? 1u : (a0) == 0x1012e89bu ? 2u : (a0) == 0x1012e8a1u ? 3u : (a0) == 0x1012e8abu ? 4u : (a0) == 0x1012e8bcu ? 5u : (a0) == 0x1012e8c4u ? 6u : (a0) == 0x1012e8cau ? 7u : (a0) == 0x1012e8dbu ? 8u : (a0) == 0x1012e8e2u ? 9u : (a0) == 0x1012e8ecu ? 10u : (a0) == 0x1012e8fcu ? 11u : (a0) == 0x1012e905u ? 12u : (a0) == 0x1012e921u ? 13u : (a0) == 0x1012e92bu ? 14u : (a0) == 0x1012e939u ? 15u : (a0) == 0x1012e954u ? 16u : (a0) == 0x1012e965u ? 17u : (a0) == 0x1012e96cu ? 18u : (a0) == 0x1012e978u ? 19u : (a0) == 0x1012e984u ? 20u : (a0) == 0x1012e990u ? 21u : (a0) == 0x1012e99cu ? 22u : (a0) == 0x1012e9a8u ? 23u : (a0) == 0x1012e9b4u ? 24u : (a0) == 0x1012e9c0u ? 25u : (a0) == 0x1012e9ccu ? 26u : (a0) == 0x1012e9d8u ? 27u : (a0) == 0x1012e9e4u ? 28u : (a0) == 0x1012e9edu ? 29u : (a0) == 0x1012e9f6u ? 30u : (a0) == 0x1012e9ffu ? 31u : (a0) == 0x1012ea08u ? 32u : (a0) == 0x1012ea11u ? 33u : (a0) == 0x1012ea1au ? 34u : (a0) == 0x1012ea23u ? 35u : (a0) == 0x1012ea2cu ? 36u : (a0) == 0x1012ea35u ? 37u : (a0) == 0x1012ea3eu ? 38u : (a0) == 0x1012ea47u ? 39u : (a0) == 0x1012ea50u ? 40u : (a0) == 0x1012ea59u ? 41u : (a0) == 0x1012ea6cu ? 42u : (a0) == 0x1012ea93u ? 43u : (a0) == 0x1012eaa0u ? 44u : (a0) == 0x1012eabau ? 45u : (a0) == 0x1012eac4u ? 46u : 0u), (struct o_1012e880_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (struct o_1012e880_1 *)(uintptr_t)(a15), (a17), (a18), (a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
