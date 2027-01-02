/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001cfa0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KzAfb_check_version_1001cfa0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "Kz_check_version_noop_10017d50.h"

void KzAfb_check_version(struct o_1001cfa0_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (*out_ecx);
    if (((int8_t)param_1->f_1f_1) != '\0')
    {
        *out_eax = (Kz_check_version_noop(), 0u);
        *out_eax = (ErrorReport_NoOpVarargsA(), 0u);
    }
    if (((int8_t)param_1->f_1c_1) == '\0')
    {
        param_1->f_1c_1 = (uint8_t)1;
        param_1->f_14 = (uintptr_t)(((unsigned char *)param_1 + ((int32_t)((int32_t)param_1->f_14)) * XI_BY(1, 5)));
        param_1->f_18 = (uintptr_t)(((unsigned char *)param_1 + ((int32_t)((int32_t)param_1->f_18)) * XI_BY(1, 5)));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzAfb_check_version(a0, a1, a2, a3, a4, a5) KzAfb_check_version((struct o_1001cfa0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
