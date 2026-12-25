/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031770d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_1031770d_1031770d.h"
#include "fn_10317712_10317712.h"

uint32_t fn_1031770d(uint32_t in_ebp, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
*out_ebx = 0;
    *out_esi = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (12));
    /* Tail call to 0x10317712 */
    *out_eax = (fn_10317712(0u, (*out_eax), &pnx_callee_edx), 0u);
    return (*out_eax);
    return 0u;
}
