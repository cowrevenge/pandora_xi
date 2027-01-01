/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102806d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMatrix4_ScaleAxes_102806d0.h"

void SqMatrix4_ScaleAxes(uint32_t param_1, float param_2, float param_3, float param_4, uint32_t *out_eax, uint32_t *out_ecx)
{
    double d1;
    double d2;
    double d3;
    uint32_t eax;
    uint32_t ecx;

    eax = param_1 + 8u;
    ecx = 3u;
L_102806dc: ;
    d1 = xi_fr(0x27fu, (double)param_2 * (double)xi_ldf32(XI_PTR(unsigned char *, eax - 8u)));
    xi_stf32(XI_PTR(unsigned char *, eax - 8u), (float)((float)d1));
    d2 = xi_fr(0x27fu, (double)param_3 * (double)xi_ldf32(XI_PTR(unsigned char *, eax - 4u)));
    xi_stf32(XI_PTR(unsigned char *, eax - 4u), (float)((float)d2));
    d3 = xi_fr(0x27fu, (double)param_4 * (double)xi_ldf32(XI_PTR(unsigned char *, eax)));
    xi_stf32(XI_PTR(unsigned char *, eax), (float)((float)d3));
    if (ecx != 1u)
    {
        eax = eax + 0x10u;
        ecx = ecx - 1u;
        goto L_102806dc;
    }
    return;
}
