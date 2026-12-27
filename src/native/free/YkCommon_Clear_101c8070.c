/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8070 */
#define XI_TYPED
#include "YkCommon_Clear_101c8070.h"
#include "DmsgText_Clear_10257b80.h"
#include "TextInputFiles_EntriesCtorEmpty_101c5920.h"

void YkCommon_Clear(uintptr_t param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (uint32_t)(*out_ecx);
    (DmsgText_Clear((struct o_10257b80_0 *)param_1), 0u);
    ((struct o_101c8070_0 *)param_1)->f_50 = 0xffffffff;
    ((struct o_101c8070_0 *)param_1)->f_54 = 0;
    ((struct o_101c8070_0 *)param_1)->f_58 = 0;
    ((XI_AT(-4) TextInputFiles_EntriesCtorEmpty(in_esi + 92u, 0u, out_eax, out_edx)), (uint32_t)(*out_eax));
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_Clear(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) YkCommon_Clear((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
