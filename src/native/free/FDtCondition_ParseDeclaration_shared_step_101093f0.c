/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101093f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtCondition_ParseDeclaration_shared_step_101093f0.h"

uint32_t FDtCondition_ParseDeclaration_shared_step(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax)
{
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    unsigned of;
    unsigned pf;
    unsigned sf;
    unsigned zf;

    if (xi_ld32(self + (4)) == 0u)
    {
        eax = in_eax;
        goto L_10109425;
    }
    edx = xi_ld32(self + (4));
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edx) + (4));
        goto L_10109425;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edx) + (4));
    edi = eax;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY((uint8_t)arg1);
    af = 0u;
    zf = (uint16_t)arg1 == 0u;
    sf = (int32_t)(uint16_t)arg1 < 0;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if ((uint16_t)arg1 >= ~ecx - 1u) goto L_10109425;
    return (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, edx) + (4))));
L_10109425: ;
    return eax & 0xffffff00u;
    return eax;
}
