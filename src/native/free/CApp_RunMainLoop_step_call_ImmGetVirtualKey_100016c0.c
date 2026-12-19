/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100016c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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
#include "FsTextInput_fn_101b29f0_101b29f0.h"
#include "FsTextInput_isInputOn_101b5c90.h"
#include "Input_HandleChar_10007860.h"
#include "Input_SetActive_100087d0.h"
#include "WinMain_GetSceneStateByte68_100164b0.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

void CApp_RunMainLoop_step_call_ImmGetVirtualKey(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[144];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 104;
double d79;
    double d81;
    double d88;
    double d93;
    double d98;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    int64_t q54;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t11;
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
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t8;
    uint32_t t80;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t99;
    ;
;
    switch (pnx_entry)
    {
    case 0x100016dfu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_100016df;
    case 0x100016e5u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_100016e5;
    case 0x100016f1u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_100016f1;
    case 0x100016f7u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_100016f7;
    case 0x10001700u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10001700;
    case 0x1000170cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1000170c;
    case 0x10001715u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10001715;
    case 0x1000171du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1000171d;
    case 0x10001729u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10001729;
    case 0x10001736u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; goto E_10001736;
    case 0x10001742u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10001742;
    case 0x1000174au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1000174a;
    case 0x1000174eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1000174e;
    case 0x1000175cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1000175c;
    case 0x10001765u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10001765;
    case 0x1000176eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1000176e;
    case 0x10001777u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10001777;
    case 0x10001783u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10001783;
    case 0x10001791u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10001791;
    case 0x1000179fu: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1000179f;
    case 0x100017adu: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_100017ad;
    case 0x100017b9u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_100017b9;
    case 0x100017c2u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_100017c2;
    case 0x100017cbu: ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_100017cb;
    case 0x100017d9u: ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_100017d9;
    case 0x100017e2u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_100017e2;
    case 0x100017ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; goto E_100017eb;
    case 0x100017f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; goto E_100017f0;
    case 0x100017fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; goto E_100017fa;
    case 0x10001803u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10001803;
    case 0x1000180du: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1000180d;
    case 0x10001816u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10001816;
    case 0x10001821u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10001821;
    case 0x10001828u: ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10001828;
    case 0x10001832u: ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10001832;
    case 0x1000183bu: ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1000183b;
    case 0x10001845u: ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10001845;
    case 0x1000184eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; goto E_1000184e;
    case 0x1000185bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1000185b;
    case 0x10001868u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10001868;
    case 0x10001877u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10001877;
    case 0x1000187eu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1000187e;
    case 0x10001887u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10001887;
    case 0x1000189bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1000189b;
    case 0x100018dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100018df;
    case 0x100018eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100018ea;
    case 0x100018f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100018f7;
    case 0x1000190du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1000190d;
    case 0x10001943u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10001943;
    case 0x10001949u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10001949;
    case 0x10001a11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10001a11;
    case 0x10001a1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10001a1f;
    case 0x10001a23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10001a23;
    case 0x10001a29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10001a29;
    case 0x10001a32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10001a32;
    case 0x10001a47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10001a47;
    case 0x10001a4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10001a4c;
    case 0x10001a51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10001a51;
    case 0x10001a56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10001a56;
    case 0x10001a5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10001a5f;
    case 0x10001a68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10001a68;
    case 0x10001a6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10001a6a;
    case 0x10001a95u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10001a95;
    case 0x10001aa8u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10001aa8;
    case 0x10001abbu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10001abb;
    case 0x10001aceu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10001ace;
    case 0x10001ae1u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10001ae1;
    case 0x10001af4u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10001af4;
    case 0x10001affu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10001aff;
    default: break;
    }
E_100016c0:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_edi));
    if (arg2 > 0x10fu) goto L_10001816;
E_100016df:
    if (arg2 == 0x10fu)
    {
E_10001803:
        if ((XI_GLOBAL(uint32_t, 0x10662d40u)) == 0u)
        {
            eax = in_eax;
            ecx = (XI_GLOBAL(uint32_t, 0x10662d40u));
            edx = in_edx;
            loc_30 = in_ebx;
            loc_34 = in_ebp;
            loc_38 = in_esi;
            loc_3c = in_edi;
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10662d40u));
E_1000180d:
            xi_st32(pnx_sp0 + (-64), (uint32_t)(arg4));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3));
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (-76), xi_ld32(pnx_sp0 + (-60)));
            t21 = (FsPs2TextInput_FsPs2TextInput_process_key_input(0u, XI_CAST(struct FsPs2TextInput *, ecx), arg3, arg4, in_eax, ebp, ebx, edi, (*out_edx), esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, arg3, arg4, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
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
E_100016e5:
        if (arg2 > 0x102u)
        {
E_100017b9:
            if (arg2 == 0x105u)
            {
E_100017e2:
                *out_ecx = (uint32_t)(uintptr_t)(self);
                *out_edx = in_edx;
                xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
                t15 = (WinMain_GetSceneStateByte68((uint32_t *)(uintptr_t)(out_eax)), 0u);
                t16 = (*out_ecx);
                t17 = (*out_edx);
                if ((uint8_t)t15 != 1u)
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
E_100017eb:
                    if (arg3 != 0x79u)
                    {
                        loc_30 = xi_ld32(pnx_sp0 + (-48));
                        loc_34 = xi_ld32(pnx_sp0 + (-52));
                        loc_38 = xi_ld32(pnx_sp0 + (-56));
                        loc_3c = xi_ld32(pnx_sp0 + (-60));
                    }
                    else
                    {
E_100017f0:
                        if ((XI_GLOBAL(uint32_t, 0x10662d40u)) == 0u)
                        {
                            ecx = (XI_GLOBAL(uint32_t, 0x10662d40u));
                            loc_30 = xi_ld32(pnx_sp0 + (-48));
                            loc_34 = xi_ld32(pnx_sp0 + (-52));
                            loc_38 = xi_ld32(pnx_sp0 + (-56));
                            loc_3c = xi_ld32(pnx_sp0 + (-60));
                        }
                        else
                        {
                            ecx = (XI_GLOBAL(uint32_t, 0x10662d40u));
E_100017fa:
                            xi_st32(pnx_sp0 + (-64), (uint32_t)(arg4));
                            xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3));
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
                            t18 = (FsPs2TextInput_FsPs2TextInput_process_key_input(0u, XI_CAST(struct FsPs2TextInput *, ecx), arg3, arg4, eax, ebp, ebx, edi, (*out_edx), esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, arg3, arg4, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                            t19 = (*out_ecx);
                            t20 = (*out_edx);
                            eax = t18;
                            ecx = t19;
                            edx = t20;
                            loc_30 = xi_ld32(pnx_sp0 + (-48));
                            loc_34 = xi_ld32(pnx_sp0 + (-52));
                            loc_38 = xi_ld32(pnx_sp0 + (-56));
                            loc_3c = xi_ld32(pnx_sp0 + (-60));
                        }
                    }
                }
            }
            else
            {
E_100017c2:
                if (arg2 - 0x105u != 8u)
                {
                    eax = arg2 - 0x10du;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                    edx = in_edx;
                    loc_30 = in_ebx;
                    loc_34 = in_ebp;
                    loc_38 = in_esi;
                    loc_3c = in_edi;
                }
                else
                {
E_100017cb:
                    if ((XI_GLOBAL(uint32_t, 0x10662d40u)) == 0u)
                    {
                        eax = arg2 - 0x10du;
                        ecx = (XI_GLOBAL(uint32_t, 0x10662d40u));
                        edx = in_edx;
                        loc_30 = in_ebx;
                        loc_34 = in_ebp;
                        loc_38 = in_esi;
                        loc_3c = in_edi;
                    }
                    else
                    {
                        ecx = (XI_GLOBAL(uint32_t, 0x10662d40u));
E_100017d9:
                        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg4));
                        xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3));
                        *out_eax = arg2 - 0x10du;
                        *out_ecx = ecx;
                        *out_edx = in_edx;
                        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
                        t12 = pnx_gcall(0x101b2800u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4));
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
E_100016f1:
            if (arg2 == 0x102u)
            {
E_1000179f:
                if ((XI_GLOBAL(uint32_t, 0x10455c20u)) == 0u)
                {
                    eax = in_eax;
                    ecx = (XI_GLOBAL(uint32_t, 0x10455c20u));
                    edx = in_edx;
                    loc_30 = in_ebx;
                    loc_34 = in_ebp;
                    loc_38 = in_esi;
                    loc_3c = in_edi;
                }
                else
                {
                    ecx = (XI_GLOBAL(uint32_t, 0x10455c20u));
E_100017ad:
                    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg4));
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3));
                    *out_ebx = arg2;
                    *out_ecx = ecx;
                    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
                    t9 = (Input_HandleChar(arg3, arg4, 0u, 0u, 0u, in_eax, ebp, ebx, edi, in_edx, esi, 0u, 0u, 0u, 0u, ebp, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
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
E_100016f7:
                if (arg2 == 6u)
                {
E_10001783:
                    if ((XI_GLOBAL(uint32_t, 0x10455c20u)) == 0u)
                    {
                        eax = in_eax;
                        ecx = (XI_GLOBAL(uint32_t, 0x10455c20u));
                        edx = in_edx;
                        loc_30 = in_ebx;
                        loc_34 = in_ebp;
                        loc_38 = in_esi;
                        loc_3c = in_edi;
                    }
                    else
                    {
                        ecx = (XI_GLOBAL(uint32_t, 0x10455c20u));
E_10001791:
                        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg4));
                        xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3));
                        xi_st32(pnx_sp0 + (-72), (uint32_t)(6u));
                        *out_eax = in_eax;
                        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
                        t6 = (Input_SetActive(XI_CAST(unsigned char *, ecx), 6u, arg3, in_edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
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
E_10001700:
                    if (arg2 != 0x100u)
                    {
                        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                        edx = in_edx;
                        loc_30 = in_ebx;
                        loc_34 = in_ebp;
                        loc_38 = in_esi;
                        loc_3c = in_edi;
                    }
                    else
                    {
E_1000170c:
                        if ((XI_GLOBAL(uint32_t, 0x104566e8u)) == 0u)
                        {
                            eax = (XI_GLOBAL(uint32_t, 0x104566e8u));
                            edx = in_edx;
                            loc_30 = in_ebx;
                            loc_34 = in_ebp;
                            loc_38 = in_esi;
                            loc_3c = in_edi;
                        }
                        else
                        {
                            eax = (XI_GLOBAL(uint32_t, 0x104566e8u));
E_10001715:
                            if (arg3 != 0xe5u)
                            {
E_10001742:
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
E_1000174a:
                                    xi_st8(XI_PTR(unsigned char *, eax) + (20), (uint8_t)(1u));
                                    edx = in_edx;
                                    loc_30 = in_ebx;
                                    loc_34 = in_ebp;
                                    loc_38 = in_esi;
                                    loc_3c = in_edi;
                                }
                            }
                            else
                            {
E_1000171d:
                                if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24)) == 0u)
                                {
                                    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
                                    edx = in_edx;
                                    loc_30 = in_ebx;
                                    loc_34 = in_ebp;
                                    loc_38 = in_esi;
                                    loc_3c = in_edi;
                                }
                                else
                                {
                                    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
E_10001729:
                                    xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
                                    *out_eax = eax;
                                    *out_edx = in_edx;
                                    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
                                    t1 = pnx_gcall(0x102bc840u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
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
E_10001736:
                                        xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104566e8u))) + (20), (uint8_t)(1u));
                                        loc_30 = xi_ld32(pnx_sp0 + (-48));
                                        loc_34 = xi_ld32(pnx_sp0 + (-52));
                                        loc_38 = xi_ld32(pnx_sp0 + (-56));
                                        loc_3c = xi_ld32(pnx_sp0 + (-60));
                                    }
                                }
                            }
                        }
E_1000174e:
                        if ((XI_GLOBAL(uint32_t, 0x10662d40u)) == 0u)
                        {
                            ecx = (XI_GLOBAL(uint32_t, 0x10662d40u));
                        }
                        else
                        {
                            ecx = (XI_GLOBAL(uint32_t, 0x10662d40u));
E_1000175c:
                            if (arg3 != 0xdu)
                            {
E_10001765:
                                if (arg3 != 0x1bu)
                                {
E_1000176e:
                                    if (arg3 != 0x6cu)
                                    {
E_10001777:
                                        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg4));
                                        xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3));
                                        *out_ebx = arg2;
                                        *out_eax = eax;
                                        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
                                        t3 = FsTextInput_fn_101b29f0(ecx, XI_CAST(struct FsTextInput *, arg3), arg4, 0u, 0u, eax, ebp, ebx, ecx, edi, edx, esi, 0u, 0u, 0u, 0u, eax, ebp, ebx, edi, esi, arg3, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                                        t4 = (*out_ecx);
                                        t5 = (*out_edx);
                                        eax = t3;
                                        ecx = t4;
                                        edx = t5;
                                        loc_30 = xi_ld32(pnx_sp0 + (-48));
                                        loc_34 = xi_ld32(pnx_sp0 + (-52));
                                        loc_38 = xi_ld32(pnx_sp0 + (-56));
                                        loc_3c = xi_ld32(pnx_sp0 + (-60));
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_1000185b: ;
E_1000185b:
    if ((XI_GLOBAL(uint8_t, 0x1034f92cu)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1034f92cu));
        goto L_10001aff;
    }
E_10001868:
    if (arg2 - 0x200u > 0xau)
    {
        eax = arg2 - 0x200u;
        goto L_10001aff;
    }
E_10001877:
    t35 = xi_ld32(XI_PTR(unsigned char *, 0x10001b20u + arg2 * 4u - 0x800u));
    switch (t35 - XI_RD)
    {
    case 0x1000187eu: goto L_1000187e;
    case 0x1000189bu: goto L_1000189b;
    case 0x10001a95u: goto L_10001a95;
    case 0x10001aa8u: goto L_10001aa8;
    case 0x10001abbu: goto L_10001abb;
    case 0x10001aceu: goto L_10001ace;
    case 0x10001ae1u: goto L_10001ae1;
    case 0x10001af4u: goto L_10001af4;
    case 0x10001affu: eax = arg2 - 0x200u; goto L_10001aff;
    default: XI_TRAP(0x10001877u, "switch");
    }
    return;
L_10001816: ;
E_10001816:
    if (arg2 - 0x281u > 5u)
    {
        eax = arg2 - 0x281u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_30 = in_ebx;
        loc_34 = in_ebp;
        loc_38 = in_esi;
        loc_3c = in_edi;
        goto L_1000185b;
    }
E_10001821:
    t24 = xi_ld32(XI_PTR(unsigned char *, 0x10001b08u + arg2 * 4u - 0xa04u));
    switch (t24 - XI_RD)
    {
    case 0x10001828u: goto L_10001828;
    case 0x1000183bu: goto L_1000183b;
    case 0x1000185bu: eax = arg2 - 0x281u; ecx = (uint32_t)(uintptr_t)(self); edx = in_edx; loc_30 = in_ebx; loc_34 = in_ebp; loc_38 = in_esi; loc_3c = in_edi; goto L_1000185b;
    case 0x10001affu: eax = arg2 - 0x281u; edx = in_edx; loc_30 = in_ebx; loc_34 = in_ebp; loc_38 = in_esi; loc_3c = in_edi; goto L_10001aff;
    default: XI_TRAP(0x10001821u, "switch");
    }
    return;
L_10001828: ;
E_10001828:
    if ((XI_GLOBAL(uint32_t, 0x10662d40u)) == 0u)
    {
        eax = arg2 - 0x281u;
        ecx = (XI_GLOBAL(uint32_t, 0x10662d40u));
        edx = in_edx;
        loc_30 = in_ebx;
        loc_34 = in_ebp;
        loc_38 = in_esi;
        loc_3c = in_edi;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662d40u));
E_10001832:
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg4));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3));
        *out_eax = arg2 - 0x281u;
        *out_ecx = ecx;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
        t32 = pnx_gcall(0x101b27f0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4));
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
L_1000183b: ;
E_1000183b:
    if ((XI_GLOBAL(uint32_t, 0x10662d40u)) == 0u)
    {
        eax = arg2 - 0x281u;
        ecx = (XI_GLOBAL(uint32_t, 0x10662d40u));
        edx = in_edx;
        loc_30 = in_ebx;
        loc_34 = in_ebp;
        loc_38 = in_esi;
        loc_3c = in_edi;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662d40u));
E_10001845:
        *out_eax = arg2 - 0x281u;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
        t25 = (FsTextInput_isInputOn(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t26 = (*out_ecx);
        t27 = (*out_edx);
        if ((uint8_t)t25 == 0u)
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
E_1000184e:
            xi_st32(pnx_sp0 + (-64), (uint32_t)(arg4));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(arg3));
            *out_ebx = arg2;
            *out_edx = edx;
            t28 = (XI_GLOBAL(uint32_t, 0x10662d40u));
            xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
            t29 = (FsTextInput_fn_101b2710(t28, XI_CAST(struct FsTextInput *, arg3), arg4, eax, ebx, edi, esi, 0u, edi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t30 = (*out_ecx);
            t31 = (*out_edx);
            eax = t29;
            ecx = t30;
            edx = t31;
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
        }
    }
    goto L_1000185b;
L_1000187e: ;
E_1000187e:
    *out_eax = arg2 - 0x200u;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    t48 = (mouse_wheel_mode_is_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t49 = (*out_ecx);
    t50 = (*out_edx);
    if ((uint8_t)t48 == 0u)
    {
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        goto L_1000189b;
    }
    eax = t48;
    ecx = t49;
    edx = t50;
E_10001887:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg3 >> 0x10u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    t51 = (AppMainLoop_ForwardMouseMove(arg3 >> 0x10u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t52 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-48));
    *out_esi = xi_ld32(pnx_sp0 + (-56));
    *out_edi = xi_ld32(pnx_sp0 + (-60));
    *out_ebp = xi_ld32(pnx_sp0 + (-52));
    *out_edx = t52;
    return;
L_1000189b: ;
E_1000189b:
    t53 = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    xi_st16(XI_PTR(unsigned char *, t53) + (132), (uint16_t)(arg3 >> 0x10u));
    q54 = (int64_t)cow_muls(0x88888889u, (uint32_t)(int16_t)(arg3 >> 0x10u));
    t55 = (uint32_t)((int32_t)(cow_qhi(q54) + (uint32_t)(int16_t)(arg3 >> 0x10u)) >> 6u);
    t56 = t55 + (t55 >> 0x1fu);
    t57 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t57));
    t58 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (8));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t58));
    *out_eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    *out_edx = t56;
    t59 = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    t60 = (mouse_wheel_mode_is_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t61 = (*out_edx);
    if ((uint8_t)t60 == 0u)
    {
        edx = t61;
        ebx = t56;
        ebp = t57;
E_100018ea:
        eax = arg4 >> 0x10u;
        esi = (uint16_t)arg4;
    }
    else
    {
        edx = t61;
        ebx = t56;
        ebp = t57;
E_100018df:
        eax = (uint32_t)(int16_t)(arg4 >> 0x10u);
        esi = (uint32_t)(int16_t)arg4;
    }
E_100018f7:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
    if ((XI_GLOBAL(uint32_t, 0x10456a7cu)) != 0u)
    {
        loc_28 = esi;
        loc_24 = eax;
E_1000190d:
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        t62 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t62));
        *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        *out_ecx = t62;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
        t63 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
        t64 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103293e4u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t62), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));   /* user32.dll!GetWindowRect */
        t65 = (*out_ecx);
        t66 = (*out_edx);
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x20u));
        *out_ecx = t65;
        *out_edx = t66;
        t67 = (XI_GLOBAL(uint32_t, 0x103293a0u));
        t68 = pnx_gcall((uint32_t)(uintptr_t)(t67), 0x10u, 0u, 0u, 0u, 1u, 0x20u);   /* user32.dll!GetSystemMetrics */
        t69 = (*out_ecx);
        t70 = (*out_edx);
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x21u));
        *out_edx = t70;
        t71 = pnx_gcall((uint32_t)(uintptr_t)(t67), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t69), 0x21u);
        t72 = (*out_ecx);
        t73 = (*out_edx);
        xi_st32(pnx_sp0 + (-64), (uint32_t)(4u));
        t74 = pnx_gcall((uint32_t)(uintptr_t)(t67), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t72), 4u);
        if ((XI_GLOBAL(uint32_t, 0x10456a7cu)) != 3u)
        {
            ebp = t74;
            esi = t68;
            edi = t71;
        }
        else
        {
E_10001943:
            ebp = 0u;
            esi = 0u;
            edi = 0u;
        }
E_10001949:
        t75 = xi_ld32(pnx_sp0 + (-8));
        t76 = t75 - xi_ld32(pnx_sp0 + (-16));
        t77 = xi_ld32(pnx_sp0 + (-16));
        arg_0x4 = (uint32_t)(t76);
        t78 = t75 - esi * 2u - t77;
        d79 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-40)) * (double)(int32_t)arg_0x4);
        t80 = arg_0x4;
        arg_0x4 = (uint32_t)(t78);
        d81 = xi_fr(pnx_fcw, d79 / (double)(int32_t)arg_0x4);
        xi_fpush(pnx_st, pnx_top, d81);
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
        t82 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t82));
        t83 = xi_ld32(pnx_sp0 + (-4));
        t84 = t83 - xi_ld32(pnx_sp0 + (-12));
        t85 = xi_ld32(pnx_sp0 + (-12));
        arg_0x4 = (uint32_t)(t84);
        t86 = arg_0x4;
        arg_0x4 = (float)((float)(double)(int32_t)t86);
        t87 = t83 - edi * 2u - t85 - ebp;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t87));
        *out_edx = edi * 2u;
        d88 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-36)) * (double)arg_0x4) / (double)(int32_t)t87);
        xi_fpush(pnx_st, pnx_top, d88);
        t89 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t90 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t89));
        t91 = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x106218b8u)) - (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x106218b4u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t91));
        *out_ecx = t91;
        t92 = (XI_GLOBAL(uint16_t, 0x106218b4u));
        d93 = xi_fr(pnx_fcw, (double)(int32_t)t91 * xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-40)) / (double)(int32_t)t80));
        xi_fpush(pnx_st, pnx_top, d93);
        t94 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t95 = (*out_ecx);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t94));
        t96 = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x106218bau)) - (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x106218b6u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t96));
        *out_edx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x106218b6u));
        t97 = (XI_GLOBAL(uint16_t, 0x106218b6u));
        d98 = xi_fr(pnx_fcw, (double)(int32_t)t96 * xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-36)) / (double)arg_0x4));
        xi_fpush(pnx_st, pnx_top, d98);
        t99 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t100 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t99));
        eax = t99;
        edx = t100;
        ebp = xi_ld32(pnx_sp0 + (-32));
        esi = t94;
    }
E_10001a11:
    if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
    {
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        goto L_10001aff;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
E_10001a1f:
    if (esi != ebp) goto L_10001a32;
E_10001a23:
    if (eax != xi_ld32(pnx_sp0 + (-28))) goto L_10001a32;
E_10001a29:
    if ((uint16_t)ebx == 0u)
    {
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        goto L_10001aff;
    }
L_10001a32: ;
E_10001a32:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi - ebp));
    t101 = eax - xi_ld32(pnx_sp0 + (-28));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t101));
    if ((uint16_t)ebx != 0u)
    {
        eax = t101;
        edx = xi_ld32(pnx_sp0 + (-28));
        goto L_10001a5f;
    }
    eax = t101;
    edx = xi_ld32(pnx_sp0 + (-28));
    esi = esi - ebp;
E_10001a47:
    if ((int32_t)esi < -2) goto L_10001a5f;
E_10001a4c:
    if ((int32_t)esi > 2) goto L_10001a5f;
E_10001a51:
    if ((int32_t)eax < -2) goto L_10001a5f;
E_10001a56:
    if ((int32_t)eax <= 2)
    {
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        goto L_10001aff;
    }
L_10001a5f: ;
E_10001a5f:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    t102 = (mouse_wheel_mode_is_camera((uint32_t *)(uintptr_t)(out_eax)), 0u);
    if ((uint8_t)t102 == 0u)
    {
        eax = t102;
    }
    else
    {
        eax = t102;
E_10001a68:
        ebx = 0u;
    }
E_10001a6a:
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    t103 = (CTkMouse_OnTrgButtons(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), ebx, (XI_GLOBAL(uint32_t, 0x104e1d4cu)), edx, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t104 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
    t105 = (CTkMouse_SetDrawStatus(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))), 1u, eax, ebx, (XI_GLOBAL(uint32_t, 0x104e1d4cu)), t104, esi, ebx, t104, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t106 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-48));
    *out_esi = xi_ld32(pnx_sp0 + (-56));
    *out_edi = xi_ld32(pnx_sp0 + (-60));
    *out_ebp = xi_ld32(pnx_sp0 + (-52));
    *out_edx = t106;
    return;
L_10001a95: ;
E_10001a95:
    *out_eax = arg2 - 0x200u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    t46 = (CTkMouse_CTkMouse_OnLButtonDown(XI_CAST(struct CTkMouse *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))), (XI_GLOBAL(uint32_t, 0x104e1d4cu)), edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t47 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-48));
    *out_esi = xi_ld32(pnx_sp0 + (-56));
    *out_edi = xi_ld32(pnx_sp0 + (-60));
    *out_ebp = xi_ld32(pnx_sp0 + (-52));
    *out_edx = t47;
    return;
L_10001aa8: ;
E_10001aa8:
    *out_eax = arg2 - 0x200u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    t44 = (CTkMouse_fn_101249e0(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x104e1d4cu)))), 0u);
    t45 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-48));
    *out_esi = xi_ld32(pnx_sp0 + (-56));
    *out_edi = xi_ld32(pnx_sp0 + (-60));
    *out_ebp = xi_ld32(pnx_sp0 + (-52));
    *out_edx = t45;
    return;
L_10001abb: ;
E_10001abb:
    *out_eax = arg2 - 0x200u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    t42 = (CTkMouse_CTkMouse_OnRButtonDown(XI_CAST(struct CTkMouse *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))), (XI_GLOBAL(uint32_t, 0x104e1d4cu)), edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t43 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-48));
    *out_esi = xi_ld32(pnx_sp0 + (-56));
    *out_edi = xi_ld32(pnx_sp0 + (-60));
    *out_ebp = xi_ld32(pnx_sp0 + (-52));
    *out_edx = t43;
    return;
L_10001ace: ;
E_10001ace:
    *out_eax = arg2 - 0x200u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    t40 = (CTkMouse_OnRButtonUp(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x104e1d4cu)))), 0u);
    t41 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-48));
    *out_esi = xi_ld32(pnx_sp0 + (-56));
    *out_edi = xi_ld32(pnx_sp0 + (-60));
    *out_ebp = xi_ld32(pnx_sp0 + (-52));
    *out_edx = t41;
    return;
L_10001ae1: ;
E_10001ae1:
    *out_eax = arg2 - 0x200u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    t38 = (CTkMouse_CTkMouse_OnMButtonDown(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))), eax, (XI_GLOBAL(uint32_t, 0x104e1d4cu)), edx, esi), 0u);
    t39 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-48));
    *out_esi = xi_ld32(pnx_sp0 + (-56));
    *out_edi = xi_ld32(pnx_sp0 + (-60));
    *out_ebp = xi_ld32(pnx_sp0 + (-52));
    *out_edx = t39;
    return;
L_10001af4: ;
E_10001af4:
    *out_eax = arg2 - 0x200u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    t36 = (CTkMouse_OnMButtonUp(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x104e1d4cu)))), 0u);
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
L_10001aff: ;
E_10001aff:
    *out_ebx = loc_30;
    *out_esi = loc_38;
    *out_edi = loc_3c;
    *out_ebp = loc_34;
    *out_edx = edx;
    return;
}
