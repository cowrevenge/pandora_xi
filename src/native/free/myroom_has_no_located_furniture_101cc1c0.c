/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc1c0 */
#define XI_TYPED
#include "myroom_has_no_located_furniture_101cc1c0.h"

/* not converted yet: YkMyroom_fn_100f1080 */
#ifdef XI_JUDGE32
#include "YkMyroom_fn_100f1080_100f1080.h"
#define YkMyroom_fn_100f1080(a0) (YkMyroom_fn_100f1080)((uint32_t *)(uintptr_t)(a0))
#else
extern void YkMyroom_fn_100f1080(uintptr_t *);
#endif
void myroom_has_no_located_furniture(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t iVar1;
    YkMyroom_fn_100f1080(&pnx_callee_eax);
    iVar1 = (int)((uint32_t)pnx_callee_eax);
    *out_eax = (uint32_t)(iVar1 == 0);
    return;
}

#undef YkMyroom_fn_100f1080

/* the judge's shim includes this file and calls it with 32-bit words */
#define myroom_has_no_located_furniture(a0, a1, a2) myroom_has_no_located_furniture((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
