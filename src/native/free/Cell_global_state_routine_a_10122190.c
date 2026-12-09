/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10122190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_global_state_routine_a_10122190.h"

uint32_t Cell_global_state_routine_a(uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    if (arg1 == 1u) goto L_101221a0;
    return arg1 - 1u & 0xffffff00u;
L_101221a0: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (556));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (552));
    if ((t2 & 0x8000u) != 0u) goto L_10122241;
    eax = t2;
    if ((eax & 0x10000u) != 0u) goto L_10122241;
    if ((eax & 2u) != 0u) goto L_10122241;
    if ((eax & 8u) != 0u) goto L_10122241;
    if ((eax & 4u) != 0u) goto L_10122241;
    if (eax & 1u) goto L_10122241;
    if ((eax & 0x100u) != 0u) goto L_10122241;
    if ((eax & 0x200u) != 0u) goto L_10122241;
    if ((eax & 0x400u) != 0u) goto L_10122241;
    if ((eax & 0x1000u) != 0u) goto L_10122241;
    if ((eax & 0x2000u) != 0u) goto L_10122241;
    if ((eax & 0x4000u) != 0u) goto L_10122241;
    *out_edx = 0u;
    return 0u;
L_10122241: ;
    *out_edx = 0u;
    return 1u;
    return eax;
}
