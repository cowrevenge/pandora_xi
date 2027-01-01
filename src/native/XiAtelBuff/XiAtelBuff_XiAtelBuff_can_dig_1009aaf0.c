/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009aaf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_XiAtelBuff_can_dig_1009aaf0.h"
#include "CalcMove_fn_100956a0_100956a0.h"

void XiAtelBuff_XiAtelBuff_can_dig(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;

    t1 = CalcMove_fn_100956a0(XI_CAST(struct CalcMove *, param_1), 0xffu);
    t2 = (*out_ecx);
    eax = t1;
    ecx = t2;
    if ((uint8_t)eax == 0u) goto L_1009ab01;
    { *out_eax = eax & 0xffffff00u; return; }
L_1009ab01: ;
    if ((xi_ld8(XI_PTR(unsigned char *, ecx + 0x123u)) & 7u) == 2u)
    {
        eax = (eax & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, ecx + 0x123u)) & 7u);
        goto L_1009ab18;
    }
    eax = (eax & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, ecx + 0x123u)) & 7u);
    if ((uint8_t)eax == 3u) goto L_1009ab18;
    if ((uint8_t)eax == 4u) goto L_1009ab18;
    { *out_eax = eax & 0xffffff00u; return; }
L_1009ab18: ;
    { *out_eax = (eax & 0xffffff00u) | 1u; return; }
}
