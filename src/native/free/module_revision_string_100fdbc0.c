/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fdbc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "module_revision_string_100fdbc0.h"

uint32_t module_revision_string(uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x103624d8u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x103624d8u));
        goto L_100fdbd9;
    }
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x103624d8u));
    ecx = 0x103624d8u;
L_100fdbce: ;
    if ((uint8_t)eax == 0x3au)
    {
        ecx = ecx + 1u;
        goto L_100fdbdc;
    }
    ecx = ecx + 1u;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        goto L_100fdbce;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
L_100fdbd9: ;
    return eax & 0xffffff00u;
L_100fdbdc: ;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x103128b2u)(ecx);
    t2 = machine_edx;
    *out_edx = t2;
    return t1;
    return eax;
}
