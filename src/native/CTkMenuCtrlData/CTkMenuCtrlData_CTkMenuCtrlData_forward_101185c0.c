/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101185c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_CTkMenuCtrlData_forward_101185c0.h"

void CTkMenuCtrlData_CTkMenuCtrlData_forward(struct CTkMenuCtrlData *self, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t obj = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
obj = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((self->m_pMP)));
    if (obj == 0u)
    {
        return;
    }

    const uint32_t arg = arg_0x4;
    const uint32_t vtable = xi_ld32(XI_PTR(unsigned char *, obj) + (0));

    arg_0x4 = (uint32_t)(arg);

    *out_ecx = obj;
    *out_edx = arg;
    *out_eax = vtable;

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, vtable) + (28))), 0x10u, 0u, 0u, 0u, 0u);
}
