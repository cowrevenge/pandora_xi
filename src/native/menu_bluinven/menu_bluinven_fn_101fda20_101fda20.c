/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fda20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_bluinven_fn_101fda20_101fda20.h"

void menu_bluinven_fn_101fda20(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
    { *out_eax = xi_ld32(XI_PTR(unsigned char *, param_2 * 0x10u + param_1 + 0x5cu)); return; }
}
