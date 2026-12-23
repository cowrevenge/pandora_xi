/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101188c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_CTkMenuCtrlData_forward_a_101188c0.h"

void CTkMenuCtrlData_CTkMenuCtrlData_forward_a(struct CTkMenuCtrlData *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    if ((self->m_pMP) == 0u) goto L_101188d4;
    ecx = (self->m_pMP);
    t1 = arg_0x4;
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    arg_0x4 = (uint32_t)(t1);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t1;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (32))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t1)); return;
    return;
L_101188d4: ;
    return;
}
