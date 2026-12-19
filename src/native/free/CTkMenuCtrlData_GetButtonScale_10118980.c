/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10118980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_GetButtonScale_10118980.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"

void CTkMenuCtrlData_GetButtonScale(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_edi = arg2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)(CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct CTkMenuCtrlData *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, eax, (uint32_t)(uintptr_t)(self), 0u, edx, in_esi, edx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        t3 = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
        xi_st16(XI_PTR(unsigned char *, eax) + (42), (uint16_t)((uint16_t)t3));
        t4 = xi_ld16(XI_PTR(unsigned char *, arg1) + (2));
        xi_st16(XI_PTR(unsigned char *, eax) + (44), (uint16_t)((uint16_t)t4));
        t5 = xi_ld16(XI_PTR(unsigned char *, arg1) + (4));
        t6 = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
        xi_st16(XI_PTR(unsigned char *, eax) + (46), (uint16_t)((uint16_t)(t5 - t6)));
        t7 = xi_ld16(XI_PTR(unsigned char *, arg1) + (6));
        t8 = xi_ld16(XI_PTR(unsigned char *, arg1) + (2));
        xi_st16(XI_PTR(unsigned char *, eax) + (48), (uint16_t)((uint16_t)(t7 - t8)));
        edx = ((edx | t3 | t4) & 0xffff0000u) | (uint16_t)(t7 - t8);
    }
    if ((uint32_t)(int16_t)xi_ld16(self + (76)) == arg2)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(self + (76));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        (CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(0u, (struct CTkMenuCtrlData *)(uintptr_t)(uintptr_t)(self), eax, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, in_edi, edx, in_esi, eax, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    }
    *out_edi = in_edi;
    return;
}
