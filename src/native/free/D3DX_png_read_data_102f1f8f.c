/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f1f8f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_read_data_102f1f8f.h"
#include "D3DX_png_error_102ef234.h"

void D3DX_png_read_data(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t eax;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x102f1f9au: eax = in_eax; in_edx = (*out_edx); goto E_102f1f9a;
    case 0x102f1fa9u: eax = in_eax; in_edx = (*out_edx); goto E_102f1fa9;
    default: break;
    }
E_102f1f8f:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (80)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
        goto L_102f1fa9;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
E_102f1f9a:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3));
    t1 = (*out_edx);
    *out_edx = t1;
    return;
L_102f1fa9: ;
E_102f1fa9:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (D3DX_png_error(0u, XI_CAST(unsigned char *, arg1), arg1, 0x10348174u, in_edx, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    XI_TRAP(0x102f1fafu, "no way on");
}
