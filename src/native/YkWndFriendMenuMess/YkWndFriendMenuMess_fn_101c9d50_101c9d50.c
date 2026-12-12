/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c9d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"

uint32_t YkWndFriendMenuMess_fn_101c9d50(uint32_t pnx_entry, struct YkWndFriendMenuMess *self, uint32_t arg4, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t machine_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
;
    switch (pnx_entry)
    {
    case 0x101c9d5bu:  goto E_101c9d5b;
    case 0x100101c9d64u: in_eax = machine_eax; self = XI_CAST(struct YkWndFriendMenuMess *, in_ecx); goto E_100101c9d64;
    default: break;
    }
E_101c9d50:
    if (arg4 != 0u) goto L_100101c9d64;
E_101c9d5b:
    return (uint32_t)(int16_t)arg2;
L_100101c9d64: ;
E_100101c9d64:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    *out_edx = arg4;
    return ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101c9d64u)(in_eax, (uint32_t)(uintptr_t)(self), arg4);
    return 0u;
}
