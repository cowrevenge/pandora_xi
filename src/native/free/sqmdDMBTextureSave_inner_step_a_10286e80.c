/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10286e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBTextureSave_inner_step_a_10286e80.h"

uint32_t sqmdDMBTextureSave_inner_step_a(uint32_t arg1, uint32_t arg2, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;

    if (arg1 == 0u)
    {
        eax = in_eax;
        goto L_10286ec9;
    }
    if (arg2 == 0u)
    {
        eax = arg2;
        goto L_10286ec9;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (40)) == 0u)
    {
        eax = arg2;
        goto L_10286ec9;
    }
    edi = xi_ld32(XI_PTR(unsigned char *, arg2) + (40));
    if (!(xi_ld8(XI_PTR(unsigned char *, arg2) + (20)) & 1u)) goto L_10286ec1;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) <= 0) goto L_10286ec1;
    esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    eax = 0u;
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
L_10286eab: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (28)) == 0u) goto L_10286eb9;
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (28));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (40)) == edi) goto L_10286ecc;
L_10286eb9: ;
    if ((int32_t)(eax + 1u) < (int32_t)esi)
    {
        eax = eax + 1u;
        edx = edx + 4u;
        goto L_10286eab;
    }
L_10286ec1: ;
    return 0xefbeddbau;
L_10286ec9: ;
    eax = 0xffffffffu;
L_10286ecc: ;
    return eax;
    return eax;
}
