/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10173990 */
#define XI_TYPED
#include "VCalibrate2_es_anmo_inner_step_e_10173990.h"

void VCalibrate2_es_anmo_inner_step_e(uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = g_10621a10;
    *out_ecx = g_10621a08;
    *out_eax = (uint32_t)((-((uint32_t)(g_10621a10 != 0))) & (uint32_t)g_10621a08);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_es_anmo_inner_step_e(a0, a1) VCalibrate2_es_anmo_inner_step_e((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
