/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a2c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_b_100a2c70.h"

uint32_t recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_b(unsigned char *self, uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) < 0)
    {
        eax = in_eax;
        goto L_100a2cbf;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) < 0)
    {
        eax = in_eax;
        goto L_100a2cbf;
    }
    esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    if ((int32_t)edx < (int32_t)xi_ld32(self + (104)))
    {
        eax = in_eax;
        goto L_100a2cbf;
    }
    if ((int32_t)xi_ld32(self + (108)) < (int32_t)edx)
    {
        eax = in_eax;
        goto L_100a2cbf;
    }
    if (xi_ld32(self + (72)) == 0u)
    {
        eax = in_eax;
        goto L_100a2cb8;
    }
    ecx = xi_ld32(self + (72));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (20)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (16));
        goto L_100a2cb8;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (16));
    if ((int32_t)eax <= 0) goto L_100a2cb8;
    if ((int32_t)eax < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (12))) goto L_100a2cbf;
    if ((int32_t)eax <= (int32_t)edx) goto L_100a2cbf;
    if ((int32_t)eax < (int32_t)esi) goto L_100a2cbf;
    if ((int32_t)eax < (int32_t)(edx + esi)) goto L_100a2cbf;
L_100a2cb8: ;
    return (eax & 0xffffff00u) | 1u;
L_100a2cbf: ;
    return eax & 0xffffff00u;
    return eax;
}
