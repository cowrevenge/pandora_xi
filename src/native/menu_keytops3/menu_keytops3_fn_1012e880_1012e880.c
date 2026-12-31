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
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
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
    ;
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
E_1012e880:
    if ((self->field_0x8) == 0u)
    {
        ecx = (self->field_0x8);
        edx = in_edx;
    }
    else
    {
        ecx = (self->field_0x8);
E_1012e88b:
        if (xi_ld16(XI_PTR(unsigned char *, ecx) + (76)) == (self->field_0x1f0))
        {
            edx = in_edx;
        }
        else
        {
            eax = (in_eax & 0xffff0000u) | (self->field_0x1f0);
            edi = (in_edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (76));
E_1012e89b:
            if ((uint16_t)edi != 0xbu) goto L_1012e8c4;
E_1012e8a1:
            if ((self->field_0x1b4) != 0x10u) goto L_1012e8bc;
E_1012e8ab:
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ecx), eax, 0u, in_df, eax, in_ebp, in_ebx, edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, edi, in_esi, (pnx_esp - 0xcu), eax, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t1 = (*out_ecx);
            t2 = (*out_edx);
            ecx = t1;
            edx = t2;
            edi = (edi & 0xffff0000u) | (self->field_0x1f0);
L_1012e8db: ;
E_1012e8db:
            self->field_0x1f0 = (uint16_t)((uint16_t)edi);
;
        }
    }
E_1012e8e2:
    if ((int32_t)(uintptr_t)(self->field_0x1c0) > 0)
    {
        eax = (self->field_0x1c0);
E_1012e8ec:
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t8 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        d11 = xi_fpop(pnx_st, pnx_top);
        *out_edx = t10;
        xi_fpush(pnx_st, pnx_top, d11);
        t12 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t13 = (*out_edx);
        self->field_0x1c0 = (uint32_t)((self->field_0x1c0) - t12);
;
        edx = t13;
    }
E_1012e8fc:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_1012e921;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_1012e905:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t14 = (menu_keytops3_fn_1012fec0((uint32_t)(uintptr_t)(self), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_edx);
    self->field_0x1b4 = (uint16_t)(0x18u);
;
    *out_edx = t15;
    t16 = menu_keytops3_fn_1012f1b0(XI_PTRP(struct menu_keytops3 *, self), in_df, t14, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t17;
    return t16;
L_1012e8bc: ;
E_1012e8bc:
    loc_14 = 7u;
L_1012e8ca: ;
E_1012e8ca:
    *out_eax = eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t3 = (get_font_by_index(loc_14, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (self->field_0x8);
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkMenuCtrlData_SetCursolShape(XI_CAST(unsigned char *, t5), t3, 0u, 1u, eax, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    ecx = t6;
    edx = t7;
    goto L_1012e8db;
L_1012e8c4: ;
E_1012e8c4:
    loc_14 = 0xbu;
    goto L_1012e8ca;
L_1012e921: ;
E_1012e921:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (182224)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (182224));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (182224));
E_1012e92b:
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x0u;
        t18 = (checkPostBoxCli_dirty_outgo(XI_CAST(uint32_t *, eax), edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi), (*out_eax));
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
E_1012e939:
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        (CTkDelivery_updateDeliveryWork((uint32_t)(uintptr_t)(self), eax, &pnx_callee_eax), 0u);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        *out_ecx = t21;
        *out_edx = t22;
        t23 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        pnx_esp = pnx_sp0_src - 0x0u;
        t24 = (checkPostBoxCli_dirty_outgo(XI_CAST(uint32_t *, t23), edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_esi), (*out_eax));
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
E_1012e954:
    if ((uint32_t)(int16_t)(uintptr_t)(self->field_0x1b4) - 1u > 0x19u) goto L_1012ea6c;
    eax = (uint32_t)(int16_t)(uintptr_t)(self->field_0x1b4) - 1u;
E_1012e965:
    t27 = xi_ld32(XI_PTR(unsigned char *, 0x1012eaccu + eax * 4u));
    switch (t27 - XI_RD)
    {
    case 0x1012e96cu: goto L_1012e96c;
    case 0x1012e978u: goto L_1012e978;
    case 0x1012e984u: goto L_1012e984;
    case 0x1012e990u: goto L_1012e990;
    case 0x1012e99cu: goto L_1012e99c;
    case 0x1012e9a8u: goto L_1012e9a8;
    case 0x1012e9b4u: goto L_1012e9b4;
    case 0x1012e9c0u: goto L_1012e9c0;
    case 0x1012e9ccu: goto L_1012e9cc;
    case 0x1012e9d8u: goto L_1012e9d8;
    case 0x1012e9e4u: goto L_1012e9e4;
    case 0x1012e9edu: goto L_1012e9ed;
    case 0x1012e9f6u: goto L_1012e9f6;
    case 0x1012e9ffu: goto L_1012e9ff;
    case 0x1012ea08u: goto L_1012ea08;
    case 0x1012ea11u: goto L_1012ea11;
    case 0x1012ea1au: goto L_1012ea1a;
    case 0x1012ea23u: goto L_1012ea23;
    case 0x1012ea2cu: goto L_1012ea2c;
    case 0x1012ea35u: goto L_1012ea35;
    case 0x1012ea3eu: goto L_1012ea3e;
    case 0x1012ea47u: goto L_1012ea47;
    case 0x1012ea50u: goto L_1012ea50;
    case 0x1012ea59u: goto L_1012ea59;
    case 0x1012ea6cu: goto L_1012ea6c;
    default: XI_TRAP(0x1012e965u, "switch");
    }
    return 0;
L_1012e96c: ;
E_1012e96c:
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkDelivery_PhaseCheckPostReceipt((uint32_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
L_1012ea6c: ;
E_1012ea6c:
    t28 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224)) & 0xfbffffffu;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182224), (uint32_t)(t28));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182220)) < 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (182220));
        edx = t28;
E_1012ea93:
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t29 = CTkDelivery_checkErrForMessage(0u, eax, (pnx_esp - 0x8u), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t30 = (*out_ecx);
        t31 = (*out_edx);
        (YmSePlayBeep(XI_CAST(unsigned char *, t30), edx, 0u, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
E_1012eaa0:
    t32 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t32) + (182220), (uint32_t)(0u));
    if ((self->field_0x1c0) != 0u)
    {
        eax = (self->field_0x1c0);
        edx = t32;
    }
    else
    {
        eax = (self->field_0x1c0);
        edx = t32;
E_1012eaba:
        self->field_0x1c0 = (uint32_t)(0xffffffffu);
;
    }
E_1012eac4:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1012e978: ;
E_1012e978:
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkDelivery_PhaseCheckPostReceiptWait(XI_PTRP(unsigned char *, self), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    goto L_1012ea6c;
L_1012e984: ;
E_1012e984:
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkDelivery_PhaseConfirmation(XI_PTRP(unsigned char *, self), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    goto L_1012ea6c;
L_1012e990: ;
E_1012e990:
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkDelivery_PhaseConfirmationWait(XI_PTRP(unsigned char *, self), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    goto L_1012ea6c;
L_1012e99c: ;
E_1012e99c:
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkDelivery_PhaseAddressInit(0u, XI_PTRP(unsigned char *, self), in_df, in_ebp, in_ebx, edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    goto L_1012ea6c;
L_1012e9a8: ;
E_1012e9a8:
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkDelivery_PhaseAddressSet(XI_PTRP(unsigned char *, self), 0u, in_ebp, in_ebx, edi, edx, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    goto L_1012ea6c;
L_1012e9b4: ;
E_1012e9b4:
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkDelivery_PhaseAddressQuery((uint32_t)(uintptr_t)(self), eax, in_ebp, in_ebx, edi, (*out_esi), (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    goto L_1012ea6c;
L_1012e9c0: ;
E_1012e9c0:
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkDelivery_PhaseAddressQueryWait(XI_PTRP(unsigned char *, self), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    goto L_1012ea6c;
L_1012e9cc: ;
E_1012e9cc:
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkDelivery_SetSendToName(0u, XI_PTRP(unsigned char *, self), in_ebp, in_ebx, edi, in_esi, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    goto L_1012ea6c;
L_1012e9d8: ;
E_1012e9d8:
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkDelivery_PhaseSetRequest(XI_PTRP(unsigned char *, self), eax, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    goto L_1012ea6c;
L_1012e9e4: ;
E_1012e9e4:
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkDelivery_PhaseSetRequestCheck(XI_PTRP(unsigned char *, self), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    goto L_1012ea6c;
L_1012e9ed: ;
E_1012e9ed:
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkDelivery_PhaseSendRequest(XI_PTRP(unsigned char *, self), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    goto L_1012ea6c;
L_1012e9f6: ;
E_1012e9f6:
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkDelivery_PhaseSendRequestCheck(XI_PTRP(unsigned char *, self), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    goto L_1012ea6c;
L_1012e9ff: ;
E_1012e9ff:
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkDelivery_PhaseSendCancel(XI_PTRP(unsigned char *, self), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    goto L_1012ea6c;
L_1012ea08: ;
E_1012ea08:
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkDelivery_PhaseSendCancelLoop(XI_PTRP(unsigned char *, self), 0u, 0u, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    goto L_1012ea6c;
L_1012ea11: ;
E_1012ea11:
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkDelivery_PhaseSendCancelKick((uint32_t)(uintptr_t)(self), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    goto L_1012ea6c;
L_1012ea1a: ;
E_1012ea1a:
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkDelivery_PhaseSendCancelWait(XI_PTRP(unsigned char *, self), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    goto L_1012ea6c;
L_1012ea23: ;
E_1012ea23:
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkDelivery_PhaseGetbackKick((uint32_t)(uintptr_t)(self), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    goto L_1012ea6c;
L_1012ea2c: ;
E_1012ea2c:
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkDelivery_PhaseGetbackWait(XI_PTRP(unsigned char *, self), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    goto L_1012ea6c;
L_1012ea35: ;
E_1012ea35:
    pnx_esp = pnx_sp0_src - 0x8u;
    (menu_keytops3_fn_1012fec0((uint32_t)(uintptr_t)(self), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    goto L_1012ea6c;
L_1012ea3e: ;
E_1012ea3e:
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkDelivery_PhaseSetbackKick(XI_PTRP(unsigned char *, self), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    goto L_1012ea6c;
L_1012ea47: ;
E_1012ea47:
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkDelivery_PhaseSetbackCheck(XI_PTRP(unsigned char *, self), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    goto L_1012ea6c;
L_1012ea50: ;
E_1012ea50:
    pnx_esp = pnx_sp0_src - 0x8u;
    (CTkDelivery_PhaseGiveup((uint32_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    goto L_1012ea6c;
L_1012ea59: ;
E_1012ea59:
    pnx_esp = pnx_sp0_src - 0x8u;
    SendReq_Post_Delivery_Control(0xfu, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    self->field_0x1b4 = (uint16_t)(0x19u);
;
    goto L_1012ea6c;
}
