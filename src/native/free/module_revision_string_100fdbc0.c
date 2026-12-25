/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fdbc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "module_revision_string_100fdbc0.h"
#include "fn_103128b2_103128b2.h"

uint32_t module_revision_string(uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    if ((XI_GLOBAL(uint8_t, 0x103624d8u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x103624d8u));
        goto L_100fdbd9;
    }
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x103624d8u));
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (fn_103128b2(ecx, (pnx_esp - 0x8u), &pnx_callee_ecx), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return eax;
}
