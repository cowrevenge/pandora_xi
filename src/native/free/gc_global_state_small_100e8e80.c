/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e8e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gc_global_state_small_100e8e80.h"

uint32_t gc_global_state_small(uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;

    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x57ecu;
    esi = 0u;
L_100e8e93: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        goto L_100e8ea0;
    }
    eax = ecx - 0x14u;
    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    if (arg1 == edx) goto L_100e8eab;
L_100e8ea0: ;
    if ((int32_t)(esi + 1u) < 20)
    {
        ecx = ecx + 0x70u;
        esi = esi + 1u;
        goto L_100e8e93;
    }
    eax = 0u;
L_100e8eab: ;
    *out_edx = edx;
    return eax;
    return eax;
}
