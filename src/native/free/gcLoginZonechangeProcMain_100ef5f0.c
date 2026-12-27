/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef5f0 */
#define XI_TYPED
#include "gcLoginZonechangeProcMain_100ef5f0.h"

/* not converted yet: KmItem_fn_100fc160 */
#ifdef XI_JUDGE32
#include "KmItem_fn_100fc160_100fc160.h"
#define KmItem_fn_100fc160() ((uintptr_t)(uint32_t)(KmItem_fn_100fc160)())
#else
extern uintptr_t KmItem_fn_100fc160(void);
#endif
void gcLoginZonechangeProcMain(uint32_t *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t uVar1;
    uVar1 = KmItem_fn_100fc160();
    if (((uint32_t)uVar1 & 8) != 0)
    {
        *param_1 = (uint32_t)((uint32_t)((*param_1) + 1));
    }
    *out_eax = 0;
    return;
}

#undef KmItem_fn_100fc160

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginZonechangeProcMain(a0, a1, a2, a3) gcLoginZonechangeProcMain((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
