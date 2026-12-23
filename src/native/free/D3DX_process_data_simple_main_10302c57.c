/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10302c57.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_process_data_simple_main_10302c57.h"

void D3DX_process_data_simple_main(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (384))) + (48)) != 0u)
    {
        edx = in_edx;
        esi = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (384));
        edi = arg_0x4;
        goto L_10302c83;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (384));
    edi = arg_0x4;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (388));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, edi) + (388));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi + 8u));
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_10302cbb;
    }
    edx = t3;
    xi_st8(XI_PTR(unsigned char *, esi) + (48), (uint8_t)(1u));
L_10302c83: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, edi) + (276));
    t5 = xi_ld32(XI_PTR(unsigned char *, edi) + (392));
    arg_0x4 = (uint32_t)(t4);
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t5));
    t6 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (52)) < arg_0x4)
    {
        eax = arg_0x4;
        edx = t6;
    }
    else
    {
        eax = arg_0x4;
        edx = t6;
        ebx = esi + 0x34u;
        xi_st8(XI_PTR(unsigned char *, esi) + (48), (uint8_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(0u));
    }
L_10302cbb: ;
    *out_edx = edx;
    return;
}
