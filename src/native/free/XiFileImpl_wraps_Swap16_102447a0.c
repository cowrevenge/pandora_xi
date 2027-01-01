/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102447a0 */
#define XI_TYPED
#include "XiFileImpl_wraps_Swap16_102447a0.h"
#include "ByteSwap_Swap16_1000d100.h"

void XiFileImpl_wraps_Swap16(uintptr_t self, uintptr_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    eax = arg1;
    ecx = self;
    edx = in_edx;
    ebx = (uint32_t)arg1 + 0x2au;
    ebp = 0x14u;
L_102447b0:;
    esi = (uintptr_t)((struct o_102447a0_v3 *)ebx);
    edi = 0x10u;
L_102447b7:;
    t1 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_1009afe0_v116 *)esi)->f_0;
    *out_eax = eax;
    *out_ecx = t1;
    *out_edx = edx;
    t2 = (ByteSwap_Swap16(t1, out_eax), (uint32_t)(*out_eax));
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    ((struct o_1009afe0_v116 *)esi)->f_0 = (uint16_t)((uint16_t)t2);
    if (edi != 1u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        esi = (uintptr_t)((((struct o_1009afe0_v116 *)esi) + (1)));
        edi = edi - 1u;
        goto L_102447b7;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    if (ebp != 1u)
    {
        ebx = (uintptr_t)((((struct o_102447a0_v3 *)ebx) + (1)));
        ebp = ebp - 1u;
        goto L_102447b0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_wraps_Swap16(a0, a1, a2, a3, a4, a5, a6) XiFileImpl_wraps_Swap16((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
