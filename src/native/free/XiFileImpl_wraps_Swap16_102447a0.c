/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102447a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_wraps_Swap16_102447a0.h"
#include "ByteSwap_Swap16_1000d100.h"

void XiFileImpl_wraps_Swap16(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    eax = arg1;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = arg1 + 0x2au;
    ebp = 0x14u;
L_102447b0: ;
    esi = ebx;
    edi = 0x10u;
L_102447b7: ;
    t1 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (0));
    *out_eax = eax;
    *out_ecx = t1;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (ByteSwap_Swap16(t1, &pnx_callee_eax), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)((uint16_t)t2));
    if (edi != 1u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        esi = esi + 4u;
        edi = edi - 1u;
        goto L_102447b7;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    if (ebp != 1u)
    {
        ebx = ebx + 0x50u;
        ebp = ebp - 1u;
        goto L_102447b0;
    }
    return;
}
