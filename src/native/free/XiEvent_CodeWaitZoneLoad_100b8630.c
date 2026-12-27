/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b8630 */
#define XI_TYPED
#include "XiEvent_CodeWaitZoneLoad_100b8630.h"

/* not converted yet: XiZone_IsReadingExtData */
#ifdef XI_JUDGE32
#include "XiZone_IsReadingExtData_1018ba60.h"
#define XiZone_IsReadingExtData(a0, a1) (XiZone_IsReadingExtData)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void XiZone_IsReadingExtData(uintptr_t, uintptr_t *);
#endif
void XiEvent_CodeWaitZoneLoad(struct o_100b0380_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (*out_ecx);
    *out_ecx = g_1065cb04;
    char cVar1;
    cVar1 = (XiZone_IsReadingExtData(in_eax, out_edx), 0u);
    if (cVar1 == '\0')
    {
        param_1->f_256 = (uint16_t)((uint32_t)(((int16_t)param_1->f_256) + 1));
        return;
    }
    param_1->f_25a = (uint8_t)1;
    return;
}

#undef XiZone_IsReadingExtData

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeWaitZoneLoad(a0, a1, a2, a3, a4) XiEvent_CodeWaitZoneLoad((struct o_100b0380_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
