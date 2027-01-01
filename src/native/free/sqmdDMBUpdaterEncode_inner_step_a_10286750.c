/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10286750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdDMBUpdaterEncode_inner_step_a_10286750.h"

void sqmdDMBUpdaterEncode_inner_step_a(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;

    if (param_1 == 0u) goto L_10286779;
    if (param_2 == 0u) goto L_10286779;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1 + 0x44u)) <= 0) goto L_10286779;
    edx = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x44u));
    eax = 0u;
    ecx = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x3cu));
L_1028676d: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, ecx));
    if (t1 == param_2) goto L_1028677e;
    if ((int32_t)(eax + 1u) < (int32_t)edx)
    {
        eax = eax + 1u;
        ecx = ecx + 4u;
        goto L_1028676d;
    }
L_10286779: ;
    eax = 0xefbeddbau;
L_1028677e: ;
    { *out_eax = eax; return; }
}
