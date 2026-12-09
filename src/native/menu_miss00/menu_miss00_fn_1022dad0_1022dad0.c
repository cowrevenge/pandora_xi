/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022dad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_miss00_fn_1022dad0_1022dad0.h"

uint32_t menu_miss00_fn_1022dad0(uint32_t arg1)
{
uint32_t ecx;

    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (20)) & 1u << (arg1 & 0x1fu)) == 0u) goto L_1022daee;
    ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
    if ((xi_ld32(XI_PTR(unsigned char *, ecx) + (16)) & 1u << (arg1 & 0x1fu)) == 0u) goto L_1022daee;
    return (1u << (arg1 & 0x1fu) & 0xffffff00u) | 1u;
L_1022daee: ;
    return 1u << (arg1 & 0x1fu) & 0xffffff00u;
    return 0u;
}
