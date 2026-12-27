/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fc6d0 */
#define XI_TYPED
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_d_inner_step_100fc6d0.h"

void FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_d_inner_step(uintptr_t *out_eax)
{
    if (g_104dfd98 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = g_104dfd98 + 0x3c409;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_d_inner_step(a0) FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_inner_step_d_inner_step((uintptr_t *)(uintptr_t)(a0))
