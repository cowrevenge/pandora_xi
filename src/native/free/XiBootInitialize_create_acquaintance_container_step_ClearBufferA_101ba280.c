/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba280 */
#define XI_TYPED
#include "XiBootInitialize_create_acquaintance_container_step_ClearBufferA_101ba280.h"
#include "TextInputFiles_ClearBufferA_101ba2d0.h"
#include "TextInputFiles_ClearBufferB_101ba300.h"

void XiBootInitialize_create_acquaintance_container_step_ClearBufferA(struct o_101ba280_0 *param_1, struct o_101ba280_1 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = 0u;
    param_1->f_0 = (uintptr_t)c_10337b2c;
    param_1->f_4 = 0xffffffff;
    param_1->f_c = 0;
    param_1->f_18 = 0;
    ((XI_AT(-4) TextInputFiles_ClearBufferA((struct o_101ba2d0_0 *)param_1, 0u, out_edx)), 0u);
    ((XI_AT(-4) TextInputFiles_ClearBufferB((struct o_101ba300_0 *)in_esi, 0u, out_edx)), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiBootInitialize_create_acquaintance_container_step_ClearBufferA(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) XiBootInitialize_create_acquaintance_container_step_ClearBufferA((struct o_101ba280_0 *)(uintptr_t)(a0), (struct o_101ba280_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
