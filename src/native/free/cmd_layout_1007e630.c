/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007e630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_layout_1007e630.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "CTkSocial_OnKeyDown_shared_step_100f9680.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "TargetMenu_GetByteAE_10160c80.h"
#include "YkMyroom_ChangeMode_101d3380.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "YmSePlayBeep_10037c50.h"
#include "gm_debug_prefix_wrapper_10097b40.h"
#include "mog_house_is_layout_allowed_100f96e0.h"
#include "mog_house_visiting_owner_get_100f9600.h"
#include "ntGameTimeGet_101039e0.h"
#include "player_in_mog_house_or_nomad_101cc070.h"
#include "system_message_decode_and_put_100a1860.h"

uint32_t cmd_layout(unsigned char *self, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = player_in_mog_house_or_nomad(0u, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        goto L_1007e645;
    }
    edx = t3;
    *out_edx = edx;
    return -arg3;
L_1007e645: ;
    *out_edx = edx;
    t4 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = (CTkSocial_OnKeyDown_shared_step(t4, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t6 = (*out_edx);
    if ((uint8_t)t5 != 0u)
    {
        edx = t6;
        goto L_1007e65e;
    }
    edx = t6;
    *out_edx = edx;
    return -arg3;
L_1007e65e: ;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_edx = edx;
    t7 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t8 = (mog_house_visiting_owner_get(t7, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 == 0u)
    {
        ecx = t9;
        edx = t10;
        goto L_1007e688;
    }
    edx = t10;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xbcu, 0u, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, 0u, 0u, 0u, in_zf, edx, 0xbcu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    *out_edx = t11;
    return -arg3;
L_1007e688: ;
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106631d4u));
        goto L_1007e698;
    }
    *out_edx = edx;
    return -arg3;
L_1007e698: ;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t12 = YkMyroom_fn_101cc0d0(XI_CAST(struct YkMyroom *, (*out_ecx)), 0x44u, 0u, eax, in_ebx, edx, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((uint8_t)t12 == 0u)
    {
        edx = t14;
        goto L_1007e796;
    }
    ecx = t13;
    edx = t14;
    *out_edx = edx;
    t15 = (XI_GLOBAL(uint32_t, 0x105782b4u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t16 = (ntGameTimeGet(eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t17 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t15) + (24)) < t16)
    {
        eax = t16;
        edx = t17;
        goto L_1007e6c7;
    }
    edx = t17;
    *out_edx = edx;
    return -arg3;
L_1007e6c7: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t18 = (TargetMenu_GetByteAE(XI_CAST(uint32_t *, 0x10621838u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t19 = (*out_edx);
    if ((uint8_t)t18 == 0u)
    {
        edx = t19;
        goto L_1007e6dc;
    }
    edx = t19;
    *out_edx = edx;
    return -arg3;
L_1007e6dc: ;
    if ((XI_GLOBAL(uint32_t, 0x10667164u)) == 0u) goto L_1007e6f8;
    eax = (XI_GLOBAL(uint32_t, 0x10667164u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        goto L_1007e6f8;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    *out_edx = edx;
    return -arg3;
L_1007e6f8: ;
    if ((XI_GLOBAL(uint32_t, 0x10667170u)) == 0u) goto L_1007e714;
    eax = (XI_GLOBAL(uint32_t, 0x10667170u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        goto L_1007e714;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    *out_edx = edx;
    return -arg3;
L_1007e714: ;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x106631d4u));
    *out_edx = edx;
    t20 = (XI_GLOBAL(uint32_t, 0x106631d4u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t21 = (YkMyroom_YkMyroom_IsRent((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if ((uint8_t)t21 == 0u)
    {
        eax = t21;
        ecx = t22;
        goto L_1007e735;
    }
    edx = t23;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 5u, eax, (XI_GLOBAL(uint32_t, 0x10578158u)), in_edi, edx, in_esi, in_edi, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t24 = (*out_edx);
    *out_edx = t24;
    return arg3;
L_1007e735: ;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105782b4u))) + (22)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105782b4u))) + (22));
        edx = (XI_GLOBAL(uint32_t, 0x105782b4u));
        goto L_1007e754;
    }
    edx = (XI_GLOBAL(uint32_t, 0x105782b4u));
    *out_ecx = ecx;
    t25 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t26 = mog_house_is_layout_allowed(t25);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if ((uint8_t)t26 == 0u)
    {
        eax = t26;
        ecx = t27;
        edx = t28;
        goto L_1007e760;
    }
    eax = t26;
    ecx = t27;
    edx = t28;
L_1007e754: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (YmSePlayBeep(XI_CAST(unsigned char *, ecx), ecx, edx, in_esi, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t36 = (*out_edx);
    *out_edx = t36;
    return -arg3;
L_1007e760: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t29 = (gm_debug_prefix_wrapper((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if ((uint8_t)t29 != 0u)
    {
        eax = t29;
        ecx = t30;
        edx = t31;
        goto L_1007e77b;
    }
    edx = t31;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 6u, eax, (XI_GLOBAL(uint32_t, 0x10578158u)), in_edi, edx, in_esi, in_edi, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t32 = (*out_edx);
    *out_edx = t32;
    return arg3;
L_1007e77b: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t33 = (system_message_decode_and_put(0u, 0x36u, in_df, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t34 = (*out_edx);
    *out_edx = t34;
    (YkMyroom_ChangeMode(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106631d4u))), 1u, 0xffffffffu, 1u, in_edi, edx, in_esi, in_zf, in_ebp, in_ebx, in_edi, in_esi, 1u, 0xffffffffu, 1u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t35 = (*out_edx);
    edx = t35;
L_1007e796: ;
    *out_edx = edx;
    return arg3;
    return eax;
}
