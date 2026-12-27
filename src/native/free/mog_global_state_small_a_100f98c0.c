/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f98c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mog_global_state_small_a_100f98c0.h"

uint32_t mog_global_state_small_a(uint32_t arg1)
{
uint32_t ecx;

    if (arg1 != 0u)
    {
        ecx = arg1;
        goto L_100f98d2;
    }
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_100f98db;
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
L_100f98d2: ;
    return xi_ld8(XI_PTR(unsigned char *, ecx) + (265283));
L_100f98db: ;
    return 0u;
    return 0u;
}
