/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3170 */
#define XI_TYPED
#include "XiAtelMess_fn_100c3170_100c3170.h"

/* not converted yet: XiAtelMess_XiAtelMess_copy_text_escaped */
#ifdef XI_JUDGE32
#include "XiAtelMess_XiAtelMess_copy_text_escaped_100c2d00.h"
#define XiAtelMess_XiAtelMess_copy_text_escaped(a0, a1, a2) ((uintptr_t)(uint32_t)(XiAtelMess_XiAtelMess_copy_text_escaped)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t XiAtelMess_XiAtelMess_copy_text_escaped(uintptr_t, uintptr_t, uintptr_t);
#endif
void XiAtelMess_fn_100c3170(uint32_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    ((struct o_104898f8 *)&g_10489108.a_6f0[64])->f_0_4 = 1;
    XiAtelMess_XiAtelMess_copy_text_escaped((uintptr_t)(&g_10489108), in_eax, (*out_edx));
    return;
}

#undef XiAtelMess_XiAtelMess_copy_text_escaped

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_fn_100c3170(a0, a1, a2, a3) XiAtelMess_fn_100c3170((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
