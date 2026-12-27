/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bd910 */
#define XI_TYPED
#include "XiAtelMess_fn_100bd910_100bd910.h"

/* not converted yet: XiAtelMess_fn_100e8db0 */
#ifdef XI_JUDGE32
#include "XiAtelMess_fn_100e8db0_100e8db0.h"
#define XiAtelMess_fn_100e8db0(a0) ((uintptr_t)(uint32_t)(XiAtelMess_fn_100e8db0)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t XiAtelMess_fn_100e8db0(uintptr_t);
#endif
void XiAtelMess_fn_100bd910(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    struct o_100bd8f0_v3 *iVar1;
    uintptr_t iVar2;
    iVar1 = ((struct o_100bd8f0_v3 *)XiAtelMess_fn_100e8db0((uint32_t)(*out_eax)));
    if ((iVar1 == 0) || (iVar2 = (uintptr_t)(&iVar1->f_2), iVar1->f_2 == '\0'))
    {
        iVar2 = 0;
    }
    *out_eax = iVar2;
    return;
}

#undef XiAtelMess_fn_100e8db0

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_fn_100bd910(a0, a1, a2, a3) XiAtelMess_fn_100bd910((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
