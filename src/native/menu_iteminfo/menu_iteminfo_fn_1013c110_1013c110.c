/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013c110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_iteminfo_fn_1013c110_1013c110.h"
#include "CTkItemInfo_OnUpdatePrimitive_1013e560.h"

uint32_t menu_iteminfo_fn_1013c110(uint32_t sp0, uint32_t eax, uint32_t edx, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
const unsigned char *buf = pnx_sp0 - (8);
    /* Original:
       sub esp, 8
       lea eax, [esp]
       push eax
       call 0x1013e560
       add esp, 8
       ret

       At the call instruction the guest esp is (uint32_t)(uintptr_t)(pnx_sp0 + (-12)).  The callee is
       declared as thiscall/stdcall with one stack argument and ends in ret 4,
       so it pops the argument itself.  Set esp to the post-sub value so the
       helper can push the argument and return address exactly as the original
       does.
    */
    xi_st32(pnx_sp0 + (-8), xi_ld32(pnx_sp0 + (-8)));

    (CTkItemInfo_OnUpdatePrimitive(in_ecx, XI_PTRP(uint32_t *, buf), 0u, in_ecx, 0u), 0u);

    /* The original's add esp, 8 and ret are handled by the adapter.  The
       callee's final eax and edx are the values this function returns/leaves.
    */
    *out_edx = in_edx;
    return in_eax;
    return 0u;
}
