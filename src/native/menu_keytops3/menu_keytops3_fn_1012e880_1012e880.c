/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012e880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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
#include "free_ftol_10311c6c_10311c6c.h"
#include "get_font_by_index_101c8c30.h"
#include "menu_keytops3_fn_1012f1b0_1012f1b0.h"
#include "menu_keytops3_fn_1012fec0_1012fec0.h"

uint32_t menu_keytops3_fn_1012e880(uint32_t pnx_entry, struct menu_keytops3 *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    double d11;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1012e88bu: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e88b;
    case 0x1012e89bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e89b;
    case 0x1012e8a1u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e8a1;
    case 0x1012e8abu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e8ab;
    case 0x1012e8bcu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e8bc;
    case 0x1012e8c4u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e8c4;
    case 0x1012e8cau: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e8ca;
    case 0x1012e8dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e8db;
    case 0x1012e8e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e8e2;
    case 0x1012e8ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e8ec;
    case 0x1012e8fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e8fc;
    case 0x1012e905u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e905;
    case 0x1012e921u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e921;
    case 0x1012e92bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e92b;
    case 0x1012e939u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e939;
    case 0x1012e954u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e954;
    case 0x1012e965u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e965;
    case 0x1012e96cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e96c;
    case 0x1012e978u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e978;
    case 0x1012e984u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e984;
    case 0x1012e990u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e990;
    case 0x1012e99cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e99c;
    case 0x1012e9a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e9a8;
    case 0x1012e9b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e9b4;
    case 0x1012e9c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e9c0;
    case 0x1012e9ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e9cc;
    case 0x1012e9d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e9d8;
    case 0x1012e9e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e9e4;
    case 0x1012e9edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e9ed;
    case 0x1012e9f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e9f6;
    case 0x1012e9ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012e9ff;
    case 0x1012ea08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012ea08;
    case 0x1012ea11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012ea11;
    case 0x1012ea1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012ea1a;
    case 0x1012ea23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012ea23;
    case 0x1012ea2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012ea2c;
    case 0x1012ea35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012ea35;
    case 0x1012ea3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012ea3e;
    case 0x1012ea47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012ea47;
    case 0x1012ea50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012ea50;
    case 0x1012ea59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012ea59;
    case 0x1012ea6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012ea6c;
    case 0x1012ea93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012ea93;
    case 0x1012eaa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012eaa0;
    case 0x1012eabau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct menu_keytops3 *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012eaba;
    case 0x1012eac4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012eac4;
    default: break;
    }

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_1012e88b: ;
        if (xi_ld16(XI_PTR(unsigned char *, ecx + 0x4cu)) == xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1f0u)))
        {
            edx = in_edx;
        }
        else
        {
            eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1f0u));
            edi = (in_edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx + 0x4cu));
    E_1012e89b: ;
            if ((uint16_t)edi != 0xbu) goto L_1012e8c4;
    E_1012e8a1: ;
            if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u)) != 0x10u) goto L_1012e8bc;
    E_1012e8ab: ;
            *out_edx = in_edx;
            CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ecx), 0u, 0u, in_df, eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x14u), eax, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t1 = (*out_ecx);
            t2 = (*out_edx);
            ecx = t1;
            edx = t2;
            edi = (edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1f0u));
L_1012e8db: ;
    E_1012e8db: ;
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1f0u), (uint16_t)((uint16_t)edi));
        }
    }
    E_1012e8e2: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c0u)) > 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c0u));
    E_1012e8ec: ;
        *out_ecx = ecx;
        *out_edx = edx;
        t8 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        d11 = xi_fpop(pnx_st, pnx_top);
        *out_edx = t10;
        xi_fpush(pnx_st, pnx_top, d11);
        t12 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t13 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c0u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c0u)) - t12));
        edx = t13;
    }
    E_1012e8fc: ;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_1012e921;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    E_1012e905: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); pnx_callee_ebp = reg_ebp; pnx_callee_edi = (*out_edi); t14 = (menu_keytops3_fn_1012fec0((uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
    t15 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u), (uint16_t)(0x18u));
    *out_edx = t15;
    t16 = menu_keytops3_fn_1012f1b0(XI_CAST(struct menu_keytops3 *, (uint32_t)(uintptr_t)(self)), in_df, t14, (*out_edx), (pnx_sp0_src - 0xcu), out_edx);
    t17 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t17;
    return t16;
L_1012e8bc: ;
    E_1012e8bc: ;
    loc_14 = 7u;
L_1012e8ca: ;
    E_1012e8ca: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t3 = (get_font_by_index(loc_14, &pnx_callee_eax), pnx_callee_eax);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    CTkMenuCtrlData_SetCursolShape(XI_CAST(unsigned char *, t5), t3, 0u, 1u, (*out_eax), (*out_edx), (*out_esi), (pnx_sp0_src - 0x18u), out_ecx, out_edx, &pnx_callee_esi);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    ecx = t6;
    edx = t7;
    goto L_1012e8db;
L_1012e8c4: ;
    E_1012e8c4: ;
    loc_14 = 0xbu;
    goto L_1012e8ca;
L_1012e921: ;
    E_1012e921: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x2c7d0u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x2c7d0u));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x2c7d0u));
    E_1012e92b: ;
        *out_ecx = ecx;
        *out_edx = edx;
        { pnx_callee_eax = eax; pnx_callee_esi = (*out_esi); t18 = (checkPostBoxCli_dirty_outgo(XI_CAST(uint32_t *, eax), (*out_edi), &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax); }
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
L_1012e939: ;
    E_1012e939: ;
        *out_edx = edx;
        (CTkDelivery_updateDeliveryWork((uint32_t)(uintptr_t)(self), eax, &pnx_callee_eax), pnx_callee_eax);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        *out_ecx = t21;
        *out_edx = t22;
        t23 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        { pnx_callee_eax = t23; pnx_callee_esi = (*out_esi); t24 = (checkPostBoxCli_dirty_outgo(XI_CAST(uint32_t *, t23), (*out_edi), &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax); }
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
L_1012e954: ;
    E_1012e954: ;
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u)) - 1u > 0x19u) goto L_1012ea6c;
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u)) - 1u;
    E_1012e965: ;
    switch (eax)
    {
    case 0: goto L_1012e96c;
    case 1: goto L_1012e978;
    case 2: goto L_1012e984;
    case 3: goto L_1012e990;
    case 4: goto L_1012e99c;
    case 5: goto L_1012e9a8;
    case 6: goto L_1012e9b4;
    case 7: goto L_1012e9c0;
    case 8: goto L_1012e9cc;
    case 10: goto L_1012e9d8;
    case 11: goto L_1012e9e4;
    case 12: goto L_1012e9ed;
    case 13: goto L_1012e9f6;
    case 14: goto L_1012e9ff;
    case 15: goto L_1012ea08;
    case 16: goto L_1012ea11;
    case 17: goto L_1012ea1a;
    case 18: goto L_1012ea23;
    case 19: goto L_1012ea2c;
    case 20: goto L_1012ea35;
    case 21: goto L_1012ea3e;
    case 22: goto L_1012ea47;
    case 25: goto L_1012ea50;
    case 23: goto L_1012ea59;
    case 9: case 24: goto L_1012ea6c;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1012e96c: ;
    E_1012e96c: ;
    CTkDelivery_PhaseCheckPostReceipt((uint32_t)(uintptr_t)(self), (*out_eax), (pnx_sp0_src - 0xcu), out_edx);
L_1012ea6c: ;
    E_1012ea6c: ;
    t28 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7d0u)) & 0xfbffffffu;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7d0u), (uint32_t)(t28));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7ccu)) < 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2c7ccu));
        edx = t28;
    E_1012ea93: ;
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = edx;
        t29 = CTkDelivery_checkErrForMessage(0u, (*out_eax), (pnx_sp0_src - 0x10u), eax, out_ecx, out_edx);
        t30 = (*out_ecx);
        t31 = (*out_edx);
        YmSePlayBeep(XI_CAST(unsigned char *, t30), (*out_edx), (*out_esi), (pnx_sp0_src - 0xcu), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    }
    E_1012eaa0: ;
    t32 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t32 + 0x2c7ccu), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c0u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c0u));
        edx = t32;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c0u));
        edx = t32;
    E_1012eaba: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1c0u), (uint32_t)(0xffffffffu));
    }
    E_1012eac4: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1012e978: ;
    E_1012e978: ;
    CTkDelivery_PhaseCheckPostReceiptWait(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0xcu), out_edx);
    goto L_1012ea6c;
L_1012e984: ;
    E_1012e984: ;
    (CTkDelivery_PhaseConfirmation(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0xcu), &pnx_callee_eax), pnx_callee_eax);
    goto L_1012ea6c;
L_1012e990: ;
    E_1012e990: ;
    CTkDelivery_PhaseConfirmationWait(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0xcu), out_edx);
    goto L_1012ea6c;
L_1012e99c: ;
    E_1012e99c: ;
    { pnx_callee_eax = (*out_eax); (CTkDelivery_PhaseAddressInit(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    goto L_1012ea6c;
L_1012e9a8: ;
    E_1012e9a8: ;
    (CTkDelivery_PhaseAddressSet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_df, reg_ebp, reg_ebx, (*out_edi), edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    goto L_1012ea6c;
L_1012e9b4: ;
    E_1012e9b4: ;
    CTkDelivery_PhaseAddressQuery((uint32_t)(uintptr_t)(self), (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0xcu), out_ecx, out_edx, &pnx_callee_esi);
    goto L_1012ea6c;
L_1012e9c0: ;
    E_1012e9c0: ;
    (CTkDelivery_PhaseAddressQueryWait(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edx, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx), pnx_callee_eax);
    goto L_1012ea6c;
L_1012e9cc: ;
    E_1012e9cc: ;
    { pnx_callee_eax = (*out_eax); (CTkDelivery_SetSendToName(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), reg_ebp, reg_ebx, (*out_edi), (*out_esi), reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    goto L_1012ea6c;
L_1012e9d8: ;
    E_1012e9d8: ;
    (CTkDelivery_PhaseSetRequest(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax, reg_ebx, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx), pnx_callee_eax);
    goto L_1012ea6c;
L_1012e9e4: ;
    E_1012e9e4: ;
    (CTkDelivery_PhaseSetRequestCheck(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx), pnx_callee_eax);
    goto L_1012ea6c;
L_1012e9ed: ;
    E_1012e9ed: ;
    CTkDelivery_PhaseSendRequest(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edx, (pnx_sp0_src - 0xcu), out_edx);
    goto L_1012ea6c;
L_1012e9f6: ;
    E_1012e9f6: ;
    (CTkDelivery_PhaseSendRequestCheck(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx), pnx_callee_eax);
    goto L_1012ea6c;
L_1012e9ff: ;
    E_1012e9ff: ;
    (CTkDelivery_PhaseSendCancel(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edx, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx), pnx_callee_eax);
    goto L_1012ea6c;
L_1012ea08: ;
    E_1012ea08: ;
    (CTkDelivery_PhaseSendCancelLoop(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), reg_ebp, reg_ebx, edx, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx), pnx_callee_eax);
    goto L_1012ea6c;
L_1012ea11: ;
    E_1012ea11: ;
    { pnx_callee_eax = (*out_eax); *out_edx = edx; pnx_callee_esi = (*out_esi); (CTkDelivery_PhaseSendCancelKick((uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    goto L_1012ea6c;
L_1012ea1a: ;
    E_1012ea1a: ;
    (CTkDelivery_PhaseSendCancelWait(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx), pnx_callee_eax);
    goto L_1012ea6c;
L_1012ea23: ;
    E_1012ea23: ;
    { pnx_callee_eax = (*out_eax); *out_edx = edx; pnx_callee_esi = (*out_esi); (CTkDelivery_PhaseGetbackKick((uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    goto L_1012ea6c;
L_1012ea2c: ;
    E_1012ea2c: ;
    CTkDelivery_PhaseGetbackWait(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0xcu), out_edx);
    goto L_1012ea6c;
L_1012ea35: ;
    E_1012ea35: ;
    { pnx_callee_eax = (*out_eax); pnx_callee_ebp = reg_ebp; pnx_callee_edi = (*out_edi); (menu_keytops3_fn_1012fec0((uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
    goto L_1012ea6c;
L_1012ea3e: ;
    E_1012ea3e: ;
    (CTkDelivery_PhaseSetbackKick(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    goto L_1012ea6c;
L_1012ea47: ;
    E_1012ea47: ;
    CTkDelivery_PhaseSetbackCheck(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0xcu), out_ecx);
    goto L_1012ea6c;
L_1012ea50: ;
    E_1012ea50: ;
    { pnx_callee_esi = (*out_esi); CTkDelivery_PhaseGiveup((uint32_t)(uintptr_t)(self), (*out_eax), (pnx_sp0_src - 0xcu), out_ecx, out_edx, &pnx_callee_esi); }
    goto L_1012ea6c;
L_1012ea59: ;
    E_1012ea59: ;
    SendReq_Post_Delivery_Control(0xfu, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1b4u), (uint16_t)(0x19u));
    goto L_1012ea6c;
    return 0u;
}
