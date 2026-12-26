/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102445f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_wraps_ByteSwap32_102445f0.h"
#include "ByteSwap_ByteSwap32_1000d150.h"

void XiFileImpl_wraps_ByteSwap32(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if ((int32_t)(uint32_t)((int32_t)arg2 >> 2u) > 1)
    {
        eax = (uint32_t)((int32_t)arg2 >> 2u);
        edx = in_edx;
        esi = arg1 + 4u;
        edi = (uint32_t)((int32_t)arg2 >> 2u) - 1u;
L_10244608: ;
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (ByteSwap_ByteSwap32(xi_ld32(XI_PTR(unsigned char *, esi) + (0)), &pnx_callee_eax), pnx_callee_eax);
        t2 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t1));
        if (edi != 1u)
        {
            eax = t1;
            edx = t2;
            esi = esi + 4u;
            edi = edi - 1u;
            goto L_10244608;
        }
    }
    return;
}
