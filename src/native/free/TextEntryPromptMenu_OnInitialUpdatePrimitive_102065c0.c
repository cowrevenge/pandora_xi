/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102065c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextEntryPromptMenu_OnInitialUpdatePrimitive_102065c0.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_EnableDrawButton_101192e0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "YkWndPasswd_OnInitialUpdatePrimitive_10206450.h"

void TextEntryPromptMenu_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x10u, 1u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t1 = machine_edx;
    if (xi_ld32(self + (20)) != 0u)
    {
        eax = xi_ld32(self + (20));
        ecx = xi_ld32(self + (8));
        edx = t1;
        goto L_102065f2;
    }
    eax = xi_ld32(self + (20));
    ecx = xi_ld32(self + (8));
    edx = t1;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t2 = (CTkMenuCtrlData_EnableDrawButton(ecx, 1u, eax, edx), 0u);
    t3 = machine_edx;
    (YkWndPasswd_OnInitialUpdatePrimitive((unsigned char *)(uintptr_t)(uintptr_t)(self), eax, 0u, t3, 0u, t3, &pnx_callee_edx), 0u);
    t4 = machine_edx;
    t5 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    xi_st8(XI_PTR(unsigned char *, t5) + (76), (uint8_t)(1u));
    *out_edx = t4;
    return;
L_102065f2: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, ecx), 1u, 0u, edx, edx, &pnx_callee_edx), 0u);
    t7 = machine_edx;
    (YkWndPasswd_OnInitialUpdatePrimitive((unsigned char *)(uintptr_t)(uintptr_t)(self), eax, 0u, t7, 0u, t7, &pnx_callee_edx), 0u);
    t8 = machine_edx;
    t9 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    xi_st8(XI_PTR(unsigned char *, t9) + (76), (uint8_t)(1u));
    *out_edx = t8;
    return;
}
