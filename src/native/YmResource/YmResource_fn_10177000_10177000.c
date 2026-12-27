/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10177000 */
#define XI_TYPED
#include "YmResource_fn_10177000_10177000.h"

/* not converted yet: YmResource_dtor_thunk_10177020 */
#ifdef XI_JUDGE32
#include "YmResource_dtor_thunk_10177020_10177020.h"
#define YmResource_dtor_thunk_10177020(a0) (YmResource_dtor_thunk_10177020)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#else
extern void YmResource_dtor_thunk_10177020(uintptr_t);
#endif
void YmResource_fn_10177000(struct o_10071a40_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (YmResource_dtor_thunk_10177020((uintptr_t)param_1), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL((uintptr_t)c_10028710, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_fn_10177000(a0, a1, a2, a3, a4, a5, a6, a7) YmResource_fn_10177000((struct o_10071a40_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
