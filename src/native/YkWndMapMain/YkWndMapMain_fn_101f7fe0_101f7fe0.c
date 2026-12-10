/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_fn_101f7fe0_101f7fe0.h"

uint32_t YkWndMapMain_fn_101f7fe0(struct YkWndMapMain *self)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;

    ecx = (uint32_t)(uintptr_t)(self) + 0x6d4u;
    esi = 2u;
L_101f7fef: ;
    edx = 0xau;
L_101f7ff4: ;
    eax = 0u;
L_101f7ff6: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax + ecx + 4u)) == 0u) goto L_101f8002;
    if ((int32_t)(eax + 1u) < 16)
    {
        eax = eax + 1u;
        goto L_101f7ff6;
    }
    eax = eax + 1u;
L_101f8002: ;
    if (eax == 0x10u)
    {
        xi_st8(XI_PTR(unsigned char *, ecx) + (19), (uint8_t)(0u));
    }
    if (edx != 1u)
    {
        ecx = ecx + 0x16u;
        edx = edx - 1u;
        goto L_101f7ff4;
    }
    ecx = ecx + 0x16u;
    if (esi != 1u)
    {
        esi = esi - 1u;
        goto L_101f7fef;
    }
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
