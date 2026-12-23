/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ef059.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_emit_message_102ef059.h"

void D3DX_emit_message(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((int32_t)arg2 >= 0)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_102ef07e;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (108)) == 0u) goto L_102ef074;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (104)) < 3)
    {
        eax = arg1;
        edx = in_edx;
        goto L_102ef079;
    }
L_102ef074: ;
    *out_eax = arg1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg1));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
L_102ef079: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (108), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (108)) + 1u));
    *out_edx = edx;
    return;
L_102ef07e: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (104)) < (int32_t)arg2)
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
        *out_eax = arg1;
        *out_edx = in_edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg1));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return;
}
