/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10142360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_SetButtonStatus_wrapper_b_10142360.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

void CTkMenuCtrlData_SetButtonStatus_wrapper_b(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(self + (8)) != 0u)
    {
        ecx = xi_ld32(self + (8));
        if ((uint8_t)arg1 != 0u)
        {
            esi = 0xbu;
        }
        else
        {
            esi = 5u;
        }
        *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), esi, 1u, 0u, ecx, 0u, (*out_edx), esi, (*out_edx), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t2 = (*out_edx);
        *out_edx = t2;
        t3 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), esi, 2u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, (*out_edx), esi, (*out_edx), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t4 = (*out_edx);
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), esi, 3u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, (*out_edx), esi, (*out_edx), &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    }
    return;
}
