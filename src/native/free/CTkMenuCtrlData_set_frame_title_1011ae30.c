/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011ae30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_set_frame_title_1011ae30.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"

void CTkMenuCtrlData_set_frame_title(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(CTkMenuCtrlData_GetDrawCtrlFrame((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), 0u, 0u, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi));
    t2 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        xi_st32(XI_PTR(unsigned char *, eax) + (64), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, (struct CTkMenuCtrlData *)(uintptr_t)(uintptr_t)(self), in_af, in_cf, in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    }
    return;
}
