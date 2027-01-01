/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10293900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_a_10293900.h"

void SqmoPlaybackChannel_in_file_sqmoPlaybackChannel_d_inner_step_a(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
    double d1;
    uint32_t eax;
    uint32_t edx;

    if ((int32_t)(param_3 - 1u) > 0)
    {
        eax = param_2;
        edx = param_3 - 1u;
L_10293915: ;
        d1 = xi_fr(0x27fu, (double)xi_ldf32(XI_PTR(unsigned char *, eax + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax)));
        xi_stf32(XI_PTR(unsigned char *, param_1 + eax - param_2), (float)((float)d1));
        if (edx != 1u)
        {
            eax = eax + 4u;
            edx = edx - 1u;
            goto L_10293915;
        }
    }
    return;
}
