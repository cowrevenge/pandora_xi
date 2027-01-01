/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ef920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginGetXiError_100ef920.h"
#include "gcLoginGetError_100ef8f0.h"

void gcLoginGetXiError(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t eax;
    uint32_t t1;

    if ((XI_GLOBAL(uint32_t, 0x104df770u)) == 0u) goto L_100ef947;
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    *out_eax = eax;
    t1 = gcLoginGetError(0u, XI_CAST(unsigned char *, self), (*out_eax), (pnx_sp0_src - 0x4u), out_ecx);
    eax = t1;
    if (eax != 0u) goto L_100ef94c;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x136acu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x136acu));
        goto L_100ef94c;
    }
    { *out_eax = 0x71u; return; }
L_100ef947: ;
    eax = 0x65u;
L_100ef94c: ;
    { *out_eax = eax; return; }
}
