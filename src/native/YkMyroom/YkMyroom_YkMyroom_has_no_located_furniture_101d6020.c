/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6020 */
#define XI_TYPED
#include "YkMyroom_YkMyroom_has_no_located_furniture_101d6020.h"

/* not converted yet: YkMyroom_fn_100f1080 */
#ifdef XI_JUDGE32
#include "YkMyroom_fn_100f1080_100f1080.h"
#define YkMyroom_fn_100f1080(a0) (YkMyroom_fn_100f1080)((uint32_t *)(uintptr_t)(a0))
#else
extern void YkMyroom_fn_100f1080(uintptr_t *);
#endif
void YkMyroom_YkMyroom_has_no_located_furniture(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t iVar1;
    iVar1 = (YkMyroom_fn_100f1080(out_eax), (uint32_t)(*out_eax));
    *out_eax = (uint32_t)(iVar1 == 0);
    return;
}

#undef YkMyroom_fn_100f1080

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_has_no_located_furniture(a0, a1, a2) YkMyroom_YkMyroom_has_no_located_furniture((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
