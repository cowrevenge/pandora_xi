/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025be00 */
#define XI_TYPED
#include "DmsgText_FindMarker_1025be00.h"
#include "char_is_double_byte_lead_1011da80.h"

uint32_t DmsgText_FindMarker(uintptr_t self, uint8_t *arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (arg1[0] == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1025be32;
    }
    eax = in_eax;
    ecx = self;
    edx = in_edx;
    esi = 0u;
L_1025be12:;
    if (((int32_t)esi) >= ((int32_t)arg2))
    {
        goto L_1025be32;
    }
    if (arg1[(int32_t)esi] == 0x15u)
    {
        goto L_1025be39;
    }
    eax = (uintptr_t)(&arg1[(int32_t)esi]);
    ecx = ((uint32_t)ecx & 0xffffff00u) | arg1[(int32_t)esi];
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t1 = (char_is_double_byte_lead(eax, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (arg1[((int32_t)esi + (int32_t)t1)] != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = esi + t1;
        goto L_1025be12;
    }
    eax = t1;
    edx = t3;
L_1025be32:;
    *out_edx = edx;
    return 0xffffffffu;
L_1025be39:;
    *out_edx = edx;
    return esi;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_FindMarker(a0, a1, a2, a3, a4, a5, a6, a7) DmsgText_FindMarker((uintptr_t)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
