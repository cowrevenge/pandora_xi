/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001e3f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_YmCameraManager_call_helper_1001e3f0.h"
#include "YmCameraManager_call_helper_inner_step_100270f0.h"

uint32_t YmCameraManager_YmCameraManager_call_helper(struct YmCameraManager *self, uint32_t arg, uint32_t edx, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t eax_after = (YmCameraManager_call_helper_inner_step(XI_CAST(uint32_t *, arg), XI_PTRP(uint32_t *, self), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xCu))), 0u);

    *out_eax = eax_after;
    /* (*out_edx) is whatever the callee left in edx after the call. */
    return eax_after;
    return 0u;
}
