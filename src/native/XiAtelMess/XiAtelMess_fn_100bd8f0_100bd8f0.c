/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bd8f0 */
#define XI_TYPED
#include "XiAtelMess_fn_100bd8f0_100bd8f0.h"

/* not converted yet: XiAtelMess_fn_100e8df0 */
#ifdef XI_JUDGE32
#include "XiAtelMess_fn_100e8df0_100e8df0.h"
#define XiAtelMess_fn_100e8df0(a0, a1) (XiAtelMess_fn_100e8df0)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void XiAtelMess_fn_100e8df0(uintptr_t, uintptr_t *);
#endif
void XiAtelMess_fn_100bd8f0(uint32_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = param_2;
    struct o_100bd8f0_v3 *iVar1;
    uintptr_t iVar2;
    iVar1 = (XiAtelMess_fn_100e8df0((*out_eax), out_eax), ((struct o_100bd8f0_v3 *)(*out_eax)));
    if ((iVar1 == 0) || (iVar2 = (uintptr_t)(&iVar1->f_2), ((int8_t)iVar1->f_2) == '\0'))
    {
        iVar2 = 0;
    }
    *out_eax = iVar2;
    return;
}

#undef XiAtelMess_fn_100e8df0

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_fn_100bd8f0(a0, a1, a2, a3) XiAtelMess_fn_100bd8f0((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
