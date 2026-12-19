/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10154d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubB_get_second_text_raw_10154d00.h"
#include "TargetMenuSubB_do_IsTypeOne_10258230.h"

void TargetMenuSubB_get_second_text_raw(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x10154d07u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10154d07;
    case 0x10154d0cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); goto E_10154d0c;
    case 0x10154d29u: eax = (*out_eax); edx = (*out_edx); goto E_10154d29;
    default: break;
    }
E_10154d00:
    if (xi_ld32(self + (4)) != 0u) goto L_10154d0c;
E_10154d07:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((void)pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (20))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (0)))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(in_edx))); return;
L_10154d0c: ;
E_10154d0c:
    t1 = xi_ld32(self + (24));
    *out_eax = arg2;
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    t2 = TargetMenuSubB_do_IsTypeOne(arg1, arg1, arg2, arg3, arg4, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_10154d29:
    *out_edx = edx;
    return;
}
