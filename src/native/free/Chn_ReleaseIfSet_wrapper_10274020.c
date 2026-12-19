/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10274020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Chn_ReleaseIfSet_wrapper_10274020.h"
#include "Chn_ReleaseIfSet_1027e0f0.h"

void Chn_ReleaseIfSet_wrapper(unsigned char *self, uint32_t param, uint32_t esi, uint32_t arg_0x4, uint32_t arg_0xc)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t arg1 = param + 8u;
    const uint32_t arg2 = param + 0x70u;

    /*
     * Original stack layout:
     *   entry esp = (uint32_t)(uintptr_t)(pnx_sp0 + (0))
     *   push esi                 -> [(uint32_t)(uintptr_t)(pnx_sp0 + (-4))] = esi
     *   push (param+8)           -> [(uint32_t)(uintptr_t)(pnx_sp0 + (-8))] = arg1
     *   call FUN_1027e0f0        -> [(uint32_t)(uintptr_t)(pnx_sp0 + (-12))] = address
     *
     * Then:
     *   push (param+0x70)        -> [(uint32_t)(uintptr_t)(pnx_sp0 + (-12))] = arg2
     *   call FUN_1027e0f0        -> [(uint32_t)(uintptr_t)(pnx_sp0 + (-16))] = return address
     *   add esp, 8               -> pops both arguments
     *   pop esi
     *   ret
     *
     * Preserve the stack contents seen by the callee during each call.
     */

    /* First call: emulate push esi; return; push arg1; call. */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    xi_st32(pnx_sp0 + (0), (uint32_t)(uintptr_t)(self));                 /* saved esi */
    Chn_ReleaseIfSet(XI_CAST(uint32_t *, arg1), 0u, arg1, &pnx_callee_ecx, &pnx_callee_edx);

    /*
     * After the first call the original leaves arg1 on the stack and has
     * saved esi below it.  Restore that layout before the second call.
     */
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    arg_0x4 = (uint32_t)(arg1);                 /* [(uint32_t)(uintptr_t)(pnx_sp0 + (-8))] = first argument */
    arg_0xc = (uint32_t)(uintptr_t)(self);            /* [(uint32_t)(uintptr_t)(pnx_sp0 + (-4))] = saved esi */

    /* Second call: push arg2; call; caller pops 8 bytes. */
    Chn_ReleaseIfSet(XI_CAST(uint32_t *, arg2), 0u, arg2, &pnx_callee_ecx, &pnx_callee_edx);

    /*
     * The original then does add esp,8; pop esi; ret.
     * The adapter restores esp and esi is not compared after return.
     */
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
}
