/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_RestoreWindow_10141030.h"
#include "CTkMenuCtrlData_RestoreWindow_1011a8f0.h"
#include "UI_DockReset_1015f760.h"

uint32_t menu_do_RestoreWindow(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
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
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((int32_t)arg1 < 8) goto L_10141044;
    return in_eax & 0xffffff00u;
L_10141044: ;
    t1 = 0x103700a8u + arg1 * 0x20u;
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = (CTkMenuCtrlData_RestoreWindow(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), t1, in_eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t3 = machine_edx;
    t4 = xi_ld32(self + (8));
    (UI_DockReset(XI_CAST(unsigned char *, 0x10621838u), 0u, t4, 0u, 0u, 0x10621838u, 0u, 0u, 0u, &pnx_callee_edx), 0u);
    return arg1 + 1u;
    return 0u;
}
