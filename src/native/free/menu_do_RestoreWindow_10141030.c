/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_RestoreWindow_10141030.h"
#include "CTkMenuCtrlData_RestoreWindow_1011a8f0.h"
#include "UI_DockReset_1015f760.h"

uint32_t menu_do_RestoreWindow(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (CTkMenuCtrlData_RestoreWindow(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), t1, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t3 = (*out_edx);
    t4 = xi_ld32(self + (8));
    (UI_DockReset(XI_CAST(unsigned char *, 0x10621838u), 0u, t4, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return arg1 + 1u;
    return 0u;
}
