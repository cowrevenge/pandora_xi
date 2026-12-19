/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10137c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkFullLog_CTkFullLog_OnDrawCalc_step_DisableDrawButton_10137c70.h"
#include "CTkFullLog_CTkFullLog_wraps_IsActiveBlink_10138000.h"
#include "CTkFullLog_OnDrawCalc_step_DisableDrawButton_inner_step_10118c50.h"
#include "CTkFullLog_OnDrawCalc_step_DisableDrawButton_inner_step_a_1008a970.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_EnableDrawButton_101192e0.h"
#include "CTkMenuCtrlData_GetButtonScale_10118980.h"
#include "CTkMenuCtrlData_set_button_state_1011ae50.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "CTkMsgWinData_CTkMsgWinData_GetPrevString_101292e0.h"
#include "CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo_10129c60.h"

void CTkFullLog_CTkFullLog_OnDrawCalc_step_DisableDrawButton(uint32_t pnx_entry, struct CTkFullLog *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_1c;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10137c94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10137c94;
    case 0x10137caau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10137caa;
    case 0x10137cc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); in_edi = machine_edi; goto E_10137cc4;
    case 0x10137ccdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); in_edi = machine_edi; goto E_10137ccd;
    case 0x10137cdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); in_edi = machine_edi; goto E_10137cdc;
    case 0x10137ce6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); in_edi = machine_edi; goto E_10137ce6;
    case 0x10137d28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); in_edi = machine_edi; goto E_10137d28;
    case 0x10137d48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); in_edi = machine_edi; goto E_10137d48;
    case 0x10137d4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); in_edi = machine_edi; goto E_10137d4f;
    case 0x10137d58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); in_edi = machine_edi; goto E_10137d58;
    case 0x10137dd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10137dd0;
    case 0x10137dd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10137dd4;
    case 0x10137df3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10137df3;
    case 0x10137e19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); edi = machine_edi; goto E_10137e19;
    case 0x10137e45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); edi = machine_edi; goto E_10137e45;
    case 0x10137e61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); edi = machine_edi; goto E_10137e61;
    case 0x10137e74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); edi = machine_edi; goto E_10137e74;
    case 0x10137e83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); edi = machine_edi; goto E_10137e83;
    case 0x10137e89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); edi = machine_edi; goto E_10137e89;
    case 0x10137e94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); edi = machine_edi; goto E_10137e94;
    case 0x10137eaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); edi = machine_edi; goto E_10137eaa;
    case 0x10137eaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); edi = machine_edi; goto E_10137eae;
    case 0x10137eb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); edi = machine_edi; goto E_10137eb9;
    case 0x10137ec9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); edi = machine_edi; goto E_10137ec9;
    case 0x10137eccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); edi = machine_edi; goto E_10137ecc;
    case 0x10137edbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); edi = machine_edi; goto E_10137edb;
    case 0x10137eeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); edi = machine_edi; goto E_10137eea;
    case 0x10137ef0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); edi = machine_edi; goto E_10137ef0;
    case 0x10137ef4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CTkFullLog *, machine_esi); edi = machine_edi; goto E_10137ef4;
    case 0x10137effu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_10137eff;
    default: break;
    }
E_10137c70:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    self->field_0x26 = (uint8_t)(0u);
;
    self->field_0x2c = (uint8_t)(0u);
;
    self->field_0x2d = (uint8_t)(0u);
;
    self->field_0x2e = (uint16_t)(0xffffu);
;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-40)));
    t1 = (CTkFullLog_CTkFullLog_wraps_IsActiveBlink((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        ecx = ((uint32_t)(uintptr_t)self->field_0x8);
        edx = t2;
        goto L_10137caa;
    }
    eax = t1;
    ecx = ((uint32_t)(uintptr_t)self->field_0x8);
    edx = t2;
E_10137c94:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, ecx), 1u, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (98), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10137caa: ;
E_10137caa:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t3 = (CTkMenuCtrlData_EnableDrawButton(ecx, 1u, eax, edx), 0u);
    t4 = (*out_edx);
    t5 = arg_0x4;
    xi_st8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (98), (uint8_t)(1u));
    if ((uint8_t)t5 == 0u)
    {
        eax = (t3 & 0xffffff00u) | t5;
        edx = t4;
    }
    else
    {
        eax = (t3 & 0xffffff00u) | t5;
        edx = t4;
E_10137cc4:
        if (((uint32_t)(uintptr_t)self->field_0x8) != 0u)
        {
E_10137ccd:
            *out_edx = edx;
            xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
            t6 = (CTkMouse_IsLockedByMenu((XI_GLOBAL(uint32_t, 0x104e1d4cu)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t7 = (*out_edx);
            if ((uint8_t)t6 == 0u)
            {
                eax = t6;
                edx = t7;
            }
            else
            {
                edx = t7;
E_10137cdc:
                if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (78)) == 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
                }
                else
                {
                    eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
E_10137ce6:
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
                    t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(t8));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                    t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                    xi_st32(pnx_sp0 + (-12), (uint32_t)(t9));
                    t10 = ((uint32_t)(uintptr_t)self->field_0x8);
                    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
                    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
                    xi_st16(pnx_sp0 + (-4), (uint16_t)(0xfff0u));
                    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
                    *out_eax = t9;
                    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
                    t11 = CTkFullLog_OnDrawCalc_step_DisableDrawButton_inner_step(XI_CAST(unsigned char *, t10), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)));
                    if ((uint8_t)t11 == 0u)
                    {
                        eax = t11;
                    }
                    else
                    {
E_10137d28:
                        t12 = (uint32_t)(int16_t)(uintptr_t)(self->field_0x1a) + ((uint32_t)((int32_t)((uint32_t)(int16_t)(uintptr_t)(self->field_0x1a) - xi_ld32(pnx_sp0 + (-12))) >> 0x1fu) & 0xfu) - xi_ld32(pnx_sp0 + (-12));
                        t13 = (self->field_0x58) - (uint32_t)((int32_t)t12 >> 4u);
                        t14 = (self->field_0x58);
                        self->field_0x1c = (uint32_t)(t13);
;
                        if ((int32_t)(t14 - (uint32_t)((int32_t)t12 >> 4u)) >= 1)
                        {
                            eax = t13;
                        }
                        else
                        {
                            eax = t13;
E_10137d48:
                            self->field_0x1c = (uint32_t)(1u);
;
                        }
                    }
E_10137d4f:
                    t15 = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
                    xi_st8(XI_PTR(unsigned char *, t15) + (76), (uint8_t)(0u));
                    edx = t15;
                }
            }
        }
    }
E_10137d58:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    t16 = (self->field_0x14);
    t17 = (self->field_0x1c);
    t18 = (self->field_0x58);
    t19 = (self->field_0x1a);
    xi_st16(pnx_sp0 + (-24), (uint16_t)((uint16_t)(((eax & 0xffff0000u) | t16) + 3u)));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    t20 = (self->field_0x18);
    xi_st16(pnx_sp0 + (-22), (uint16_t)((uint16_t)(((((edx & 0xffff0000u) | (uint16_t)(t17 - t18)) << 4u & 0xffff0000u) | (uint16_t)(t19 + (uint16_t)(t17 * 0x10u - t18 * 0x10u))) - 0xfu)));
    t21 = xi_ld32(pnx_sp0 + (-24));
    xi_st16(pnx_sp0 + (-20), (uint16_t)((uint16_t)(t21 + ((((eax & 0xffff0000u) | t16) + 3u & 0xffff0000u) | (uint16_t)(t20 - (uint16_t)t16)) - 0x10u)));
    xi_st16(pnx_sp0 + (-18), (uint16_t)((uint16_t)(xi_ld32(pnx_sp0 + (-22)) + 0x10u)));
    *out_eax = t21 + ((((eax & 0xffff0000u) | t16) + 3u & 0xffff0000u) | (uint16_t)(t20 - (uint16_t)t16)) - 0x10u;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    t22 = (CTkMenuCtrlData_EnableDrawButton((uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)self->field_0x8)), 1u, eax, edx), 0u);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    t23 = (CTkMenuCtrlData_GetButtonScale(XI_CAST(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), 1u, 0u, edi, edx, 0u, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t24 = (*out_edx);
    *out_edx = t24;
    t25 = (CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10578158u))), t23, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t25));
    if ((uint16_t)t25 == 0xffffu)
    {
        edx = t26;
        ebp = 0u;
        goto L_10137df3;
    }
    edx = t26;
    ebp = 0u;
    edi = (self->field_0x20);
    loc_1c = t25;
L_10137dd0: ;
E_10137dd0:
    if ((int32_t)edi <= 0) goto L_10137df3;
E_10137dd4:
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    (CTkMsgWinData_CTkMsgWinData_GetPrevString((XI_GLOBAL(uint32_t, 0x10578158u)), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t27 = (*out_edx);
    if (xi_ld16(pnx_sp0 + (-28)) != 0xffffu)
    {
        edx = t27;
        ebp = ebp + 1u;
        edi = edi - 1u;
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        goto L_10137dd0;
    }
    edx = t27;
    ebp = ebp + 1u;
L_10137df3: ;
E_10137df3:
    *out_edx = edx;
    t28 = (self->field_0x1c);
    t29 = (XI_GLOBAL(uint32_t, 0x10578158u));
    t30 = (self->field_0x58);
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t31 = (CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo(XI_CAST(uint32_t *, t29), t28, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    arg_0x4 = (uint32_t)(t31);
    self->field_0x28 = (void *)(uintptr_t)(0u);
;
    if ((uint16_t)t31 == 0xffffu)
    {
        ecx = t32;
        edx = t33;
        goto L_10137edb;
    }
    eax = t31;
    edi = ebp + t30 - t28;
L_10137e19: ;
E_10137e19:
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    t34 = (XI_GLOBAL(uint32_t, 0x10578158u));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    (CTkMsgWinData_CTkMsgWinData_GetPrevString(t34, XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    t37 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32))) + (21));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32))) + (21), (uint8_t)(t37 & 0x7fu));
    if (edi != 0u)
    {
        ecx = (t35 & 0xffffff00u) | (t37 & 0x7fu);
        edx = t36;
        goto L_10137ecc;
    }
    ecx = (t35 & 0xffffff00u) | (t37 & 0x7fu);
    edx = t36;
    ebp = eax;
E_10137e45:
    t38 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32))) + (21));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32))) + (21), (uint8_t)((uint8_t)(t38 | 0x80u)));
    if ((xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32))) + (21)) & 0xfu) != 1u)
    {
        ecx = ((ecx | t38) & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32))) + (21)) & 0xfu);
        goto L_10137ecc;
    }
    eax = xi_ld32(pnx_sp0 + (-32));
    ecx = ((ecx | t38) & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32))) + (21)) & 0xfu);
E_10137e61:
    self->field_0x26 = (uint8_t)((uint8_t)ecx);
;
    self->field_0x28 = (void *)(uintptr_t)(eax);
;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) - 1u > 0xddu)
    {
        ecx = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) - 1u;
        goto L_10137eae;
    }
    ecx = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) - 1u;
E_10137e74:
    t39 = xi_ld32(XI_PTR(unsigned char *, 0x10137f08u + xi_ld8(XI_PTR(unsigned char *, 0x10137f14u + ecx)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x10137f14u + ecx));
    switch (t39 - XI_RD)
    {
    case 0x10137e83u: goto L_10137e83;
    case 0x10137e89u: goto L_10137e89;
    case 0x10137eaeu: goto L_10137eae;
    default: XI_TRAP(0x10137e7cu, "switch");
    }
    return;
L_10137e83: ;
E_10137e83:
    self->field_0x2d = (uint8_t)(1u);
;
L_10137eaa: ;
E_10137eaa:
    self->field_0x2c = (uint8_t)(1u);
;
L_10137eae: ;
E_10137eae:
    t43 = (self->field_0x2c);
    self->field_0x2e = (uint16_t)((uint16_t)ebp);
;
    if ((uint8_t)t43 != 0u)
    {
        ecx = (ecx & 0xffffff00u) | t43;
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | t43;
E_10137eb9:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(eax + 0x18u));
        *out_ebx = 0u;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        t44 = CTkFullLog_OnDrawCalc_step_DisableDrawButton_inner_step_a(XI_CAST(unsigned char *, (*out_ecx)), eax + 0x18u, eax + 0x18u, 0u, (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t45 = (*out_ecx);
        t46 = (*out_edx);
        if ((uint8_t)t44 != 1u)
        {
            ecx = t45;
            edx = t46;
        }
        else
        {
            ecx = t45;
            edx = t46;
E_10137ec9:
            self->field_0x26 = (uint8_t)(0u);
;
        }
    }
L_10137ecc: ;
E_10137ecc:
    if ((uint16_t)arg_0x4 != 0xffffu)
    {
        eax = arg_0x4;
        edi = edi - 1u;
        goto L_10137e19;
    }
L_10137edb: ;
E_10137edb:
    if ((self->field_0x26) == 0u)
    {
        eax = ((uint32_t)(uintptr_t)self->field_0xd8);
        ebp = xi_ld32(pnx_sp0 + (-44));
        edi = xi_ld32(pnx_sp0 + (-48));
    }
    else
    {
        ebp = xi_ld32(pnx_sp0 + (-44));
        edi = xi_ld32(pnx_sp0 + (-48));
E_10137eea:
        eax = ((uint32_t)(uintptr_t)self->field_0xdc);
    }
E_10137ef0:
    if (eax != 0u)
    {
E_10137ef4:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
        *out_edi = edi;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-40)));
        (CTkMenuCtrlData_set_button_state((uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)self->field_0x8)), 1u, eax, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
E_10137eff:
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = edi;
    *out_ebp = ebp;
    return;
L_10137e89: ;
E_10137e89:
    self->field_0x2d = (uint8_t)(1u);
;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0xfu)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        goto L_10137eae;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
E_10137e94:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax + 0x18u));
    *out_ebx = 0u;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    t40 = CTkFullLog_OnDrawCalc_step_DisableDrawButton_inner_step_a(XI_CAST(unsigned char *, (*out_ecx)), eax + 0x18u, eax + 0x18u, 0u, (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    if ((uint8_t)t40 != 1u)
    {
        eax = xi_ld32(pnx_sp0 + (-32));
        ecx = t41;
        edx = t42;
        goto L_10137eae;
    }
    eax = xi_ld32(pnx_sp0 + (-32));
    ecx = t41;
    edx = t42;
    goto L_10137eaa;
}
