/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10117f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_logic_small_10117f10.h"

void CTkMenuCtrlData_logic_small(unsigned char *self, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (xi_ld32(self + (12)) == 0u) goto L_10117f2c;
    ecx = xi_ld32(self + (12));
    t1 = arg_0x8;
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    arg_0x8 = (uint32_t)(t1);
    t3 = arg_0x4;
    arg_0x4 = (uint32_t)(t3);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t3;
    ((void)pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (44))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t3))); return;
L_10117f2c: ;
    return;
}
