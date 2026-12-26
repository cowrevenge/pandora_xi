/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ebc10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMenuMain_fn_101ebc10_101ebc10.h"
#include "POLSTAT_OpenLevelGet_100f7b20.h"

uint32_t YkWndFriendMenuMain_fn_101ebc10(struct YkWndFriendMenuMain *self, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t saved_esi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
/*
     * Original:
     *   push esi
     *   mov  esi, ecx
     *   call 0x100f7b20
     *   inc  eax
     *   mov  [esi+0x14], eax
     *   pop  esi
     *   ret  4
     *
     * The call is made with ecx still holding self.  The callee ends in a
     * bare ret, so the caller pops its arguments; use thiscall_cdecl because
     * ecx is the implicit object pointer.
     */
    const uint32_t eax_after_call =
        (POLSTAT_OpenLevelGet(&pnx_callee_eax), pnx_callee_eax);

    /*
     * Preserve the original's explicit save/restore of esi around the call.
     * Other callee-saved registers are left as the callee leaves them, as in
     * the original.
     */
    *out_esi = saved_esi;

    /* inc eax: unsigned 32-bit increment; only eax is compared here. */
    const uint32_t eax = eax_after_call + 1u;

    self->field_0x14 = (uint32_t)(eax);
;

    /*
     * edx is whatever the call to FUN_100f7b20 left there.  The helper has
     * already updated (*out_edx) by executing the callee.
     */
    return eax;
    return eax;
}
