/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100956c0 */
#define XI_TYPED
#include "XiAtelBuff_fn_100956c0_100956c0.h"

/* not converted yet: XiAtelBuff_fn_100956f0 */
#ifdef XI_JUDGE32
#include "XiAtelBuff_fn_100956f0_100956f0.h"
#define XiAtelBuff_fn_100956f0(a0, a1, a2) (XiAtelBuff_fn_100956f0)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void XiAtelBuff_fn_100956f0(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: XiAtelBuff_fn_10095750 */
#ifdef XI_JUDGE32
#include "XiAtelBuff_fn_10095750_10095750.h"
#define XiAtelBuff_fn_10095750(a0, a1) ((uintptr_t)(uint32_t)(XiAtelBuff_fn_10095750)((struct XiAtelBuff *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t XiAtelBuff_fn_10095750(uintptr_t, uintptr_t);
#endif
void XiAtelBuff_fn_100956c0(struct o_100956c0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    char cVar1;
    uint8_t uVar2;
    cVar1 = (XiAtelBuff_fn_100956f0((uintptr_t)param_1, 0xff, out_eax), (uint32_t)(*out_eax));
    if (cVar1 == '\0')
    {
        uVar2 = XiAtelBuff_fn_10095750((uintptr_t)((struct o_100956c0_0 *)(*out_ecx)), 255u);
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)uVar2) & 0xffu));
        return;
    }
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

#undef XiAtelBuff_fn_100956f0
#undef XiAtelBuff_fn_10095750

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_fn_100956c0(a0, a1, a2, a3) XiAtelBuff_fn_100956c0((struct o_100956c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
