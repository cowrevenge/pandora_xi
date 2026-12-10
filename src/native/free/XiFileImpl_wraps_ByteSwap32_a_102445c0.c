/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102445c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_wraps_ByteSwap32_a_102445c0.h"
#include "ByteSwap_ByteSwap32_1000d150.h"

void XiFileImpl_wraps_ByteSwap32_a(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)(uint32_t)((int32_t)arg2 >> 2u) > 6)
    {
        eax = (uint32_t)((int32_t)arg2 >> 2u);
        edx = in_edx;
        esi = arg1 + 0x18u;
        edi = (uint32_t)((int32_t)arg2 >> 2u) - 6u;
L_102445d8: ;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = (ByteSwap_ByteSwap32(xi_ld32(XI_PTR(unsigned char *, esi) + (0)), &pnx_callee_eax), 0u);
        t2 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t1));
        if (edi != 1u)
        {
            eax = t1;
            edx = t2;
            esi = esi + 4u;
            edi = edi - 1u;
            goto L_102445d8;
        }
    }
    return;
}
