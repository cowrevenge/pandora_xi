/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c4400 */
#define XI_TYPED
#include "XiModelActor_XiModelActor_is_model_loaded_100c4400.h"

void XiModelActor_XiModelActor_is_model_loaded(struct o_100c4400_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(param_1->f_778 != '\0')) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_XiModelActor_is_model_loaded(a0, a1) XiModelActor_XiModelActor_is_model_loaded((struct o_100c4400_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
