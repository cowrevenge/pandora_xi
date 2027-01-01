/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102065c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextEntryPromptMenu_OnInitialUpdatePrimitive_102065c0.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_EnableDrawButton_101192e0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "YkWndPasswd_OnInitialUpdatePrimitive_10206450.h"

uint32_t TextEntryPromptMenu_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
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
    CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0x10u, 1u, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t1 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        edx = t1;
        goto L_102065f2;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    edx = t1;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t2 = (CTkMenuCtrlData_EnableDrawButton(ecx, 1u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t3 = (*out_edx);
    YkWndPasswd_OnInitialUpdatePrimitive(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), reg_edi, t3, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t4 = (*out_edx);
    t5 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    xi_st8(XI_PTR(unsigned char *, t5 + 0x4cu), (uint8_t)(1u));
    *out_edx = t4;
    return t5;
L_102065f2: ;
    *out_eax = eax;
    *out_edx = edx;
    t6 = CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, ecx), 1u, 0u, (*out_edx), (pnx_sp0_src - 0x10u), out_edx);
    t7 = (*out_edx);
    YkWndPasswd_OnInitialUpdatePrimitive(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), reg_edi, t7, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t8 = (*out_edx);
    t9 = (XI_GLOBAL(uint32_t, 0x1062193cu));
    xi_st8(XI_PTR(unsigned char *, t9 + 0x4cu), (uint8_t)(1u));
    *out_edx = t8;
    return t9;
}
