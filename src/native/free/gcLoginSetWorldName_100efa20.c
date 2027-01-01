/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100efa20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginSetWorldName_100efa20.h"

void gcLoginSetWorldName(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;

    eax = param_1 * 0x23u;
    ecx = param_2;
    edx = param_1 * 0x8cu + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x13840u;
L_100efa41: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, ecx));
    xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = (eax & 0xffffff00u) | t1;
        ecx = ecx + 1u;
        edx = edx + 1u;
        goto L_100efa41;
    }
    { *out_eax = 1u; return; }
}
