/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020ee00 */
#define XI_TYPED
#include "YkWndSearchMenuZone_OnDestroy_1020ee00.h"
#include "FsConfig_setConfigValue_10193830.h"

/* not converted yet: YkWndSearchMenuZone_CloseZone */
#ifdef XI_JUDGE32
#include "YkWndSearchMenuZone_CloseZone_1020eed0.h"
#ifdef XI_STACK
#define YkWndSearchMenuZone_CloseZone(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(YkWndSearchMenuZone_CloseZone)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define YkWndSearchMenuZone_CloseZone(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(YkWndSearchMenuZone_CloseZone)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t YkWndSearchMenuZone_CloseZone(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndSearchMenuZone_CloseZone(sp, ...) (YkWndSearchMenuZone_CloseZone)(__VA_ARGS__)
#endif
void YkWndSearchMenuZone_OnDestroy(struct o_1020ee00_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = YkWndSearchMenuZone_CloseZone(-8, (uintptr_t)param_1, (*out_edx), 0u, out_eax, out_edx, &pnx_callee_esi);
    *out_eax = ((XI_AT(-16) FsConfig_setConfigValue(0x45, ((int8_t)param_1->f_5c) != '\0', out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    return;
}

#undef YkWndSearchMenuZone_CloseZone

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_OnDestroy(a0, a1, a2, a3, a4, a5) (XI_SP(a1) YkWndSearchMenuZone_OnDestroy((struct o_1020ee00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
