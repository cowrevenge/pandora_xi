/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031770d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_1031770d_1031770d.h"

uint32_t fn_1031770d(uint32_t in_eax, uint32_t in_ebp, uint32_t *out_ebx, uint32_t *out_esi)
{
*out_ebx = 0;
    *out_esi = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (12));
    /* Tail call to 0x10317712 */
    ((uint32_t (*)(void))(uintptr_t)0x10317712u)();
    return in_eax;
    return 0u;
}
