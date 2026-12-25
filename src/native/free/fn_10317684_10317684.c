/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10317684.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10317684_10317684.h"
#include "fn_10317689_10317689.h"

uint32_t fn_10317684(uint32_t ebp, uint32_t ebx, uint32_t esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
/* xor ebx, ebx */
    *out_ebx = 0;
    
    /* mov esi, dword ptr [ebp + 0xc] */
    *out_esi = xi_ld32(XI_PTR(unsigned char *, ebp) + (12));
    
    /* Tail call to f_10317689 which is FUN_1031d077 at 0x10317689 */
    *out_eax = (fn_10317689(0u, (*out_eax), &pnx_callee_edx), 0u);
    
    return (*out_eax);
    return 0u;
}
