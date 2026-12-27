/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035210 */
#define XI_TYPED
#include "KzObject_GetOsmResId_10035210.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "YmResource_fn_10071060_10071060.h"

void KzObject_GetOsmResId(struct o_1002a9b0_v1 *param_1, struct o_10035210_1 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    char cVar1;
    struct o_10035210_v3 *iVar2;
    if (param_1->f_4 != 0)
    {
        cVar1 = YmResource_fn_10071060((struct o_10071060_0 *)in_esi, (*out_edx), out_edx);
        if (cVar1 != '\0')
        {
            iVar2 = (YmResourceFile_fn_10072fb0(param_1->f_4, out_eax), ((struct o_10035210_v3 *)(*out_eax)));
            *out_eax = (uintptr_t)(&iVar2->a_34[(int32_t)((uint32_t)iVar2->f_32)]);
            return;
        }
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_GetOsmResId(a0, a1, a2, a3, a4, a5) KzObject_GetOsmResId((struct o_1002a9b0_v1 *)(uintptr_t)(a0), (struct o_10035210_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
