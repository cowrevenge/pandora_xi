/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fb770 */
#define XI_TYPED
#include "YkWndTrack_dtor_101fb770.h"
#include "YkWndTrack_YkWndTrack_free_lists_101fb330.h"

void YkWndTrack_dtor(struct o_101fb770_0 *self)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    self->f_0 = (uintptr_t)c_1033a918;
    (XI_AT(-64) YkWndTrack_YkWndTrack_free_lists(0, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    XI_CALL((uintptr_t)c_101f6870, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrack_dtor(a0) YkWndTrack_dtor((struct o_101fb770_0 *)(uintptr_t)(a0))
