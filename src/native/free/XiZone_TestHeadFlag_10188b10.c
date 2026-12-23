/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10188b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_TestHeadFlag_10188b10.h"

uint32_t XiZone_TestHeadFlag(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    ;
    switch (pnx_entry)
    {
    case 0x10188b23u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); goto E_10188b23;
    case 0x10188b2au: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); goto E_10188b2a;
    case 0x10188b31u: eax = in_eax; edx = (*out_edx); goto E_10188b31;
    case 0x10188b39u: eax = in_eax; edx = (*out_edx); goto E_10188b39;
    case 0x10188b3cu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); goto E_10188b3c;
    case 0x10188b43u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); goto E_10188b43;
    case 0x10188b4cu: eax = in_eax; edx = (*out_edx); goto E_10188b4c;
    case 0x10188b4fu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); goto E_10188b4f;
    case 0x10188b59u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = (*out_edx); goto E_10188b59;
    case 0x10188b5du: eax = in_eax; edx = (*out_edx); goto E_10188b5d;
    case 0x10188b60u: eax = in_eax; edx = (*out_edx); goto E_10188b60;
    default: break;
    }
E_10188b10:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (436)) == 0xb6u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
        goto L_10188b3c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (436));
    edx = (XI_GLOBAL(uint32_t, 0x1065cb04u));
E_10188b23:
    if (eax == 0x84u) goto L_10188b3c;
E_10188b2a:
    if (xi_ld32(self + (24)) == 0u) goto L_10188b39;
    eax = xi_ld32(self + (24));
E_10188b31:
    *out_edx = edx;
    return ~xi_ld8(XI_PTR(unsigned char *, eax) + (0)) & 1u;
L_10188b39: ;
E_10188b39:
    *out_edx = edx;
    return 0u;
L_10188b3c: ;
E_10188b3c:
    if (xi_ld32(self + (24)) == 0u)
    {
        eax = xi_ld32(self + (24));
        goto L_10188b60;
    }
    eax = xi_ld32(self + (24));
E_10188b43:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) & 1u) goto L_10188b4f;
E_10188b4c:
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10188b4f: ;
E_10188b4f:
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (452)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edx) + (452));
        goto L_10188b60;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edx) + (452));
E_10188b59:
    if ((uint32_t)(uintptr_t)(self) != eax) goto L_10188b60;
E_10188b5d:
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10188b60: ;
E_10188b60:
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
