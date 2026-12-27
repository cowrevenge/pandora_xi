/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009ad20 */
#define XI_TYPED
#include "recv_do_ReleaseSlotA8_1009ad20.h"

/* not converted yet: XiAtelBuff_fn_10092800 */
#ifdef XI_JUDGE32
#include "XiAtelBuff_fn_10092800_10092800.h"
#define XiAtelBuff_fn_10092800(a0, a1) (XiAtelBuff_fn_10092800)((struct XiAtelBuff *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#else
extern void XiAtelBuff_fn_10092800(uintptr_t, uintptr_t);
#endif
void recv_do_ReleaseSlotA8(struct o_1009ad20_0 *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uintptr_t)((void *)(*out_ecx));
    if (((param_4 != 0) && ((param_1->f_134 & 1) == param_4)) && ((param_2 != ((param_1->f_130 >> 0x1a) & 0xf)) || (param_3 != (param_1->f_130 >> 0x1e))))
    {
        (XiAtelBuff_fn_10092800((uintptr_t)((void *)(*out_ecx)), in_eax), 0u);
    }
    param_1->f_130 = (uint32_t)((uint32_t)(((param_1->f_130 & 0x3ffffff) ^ ((param_2 & 0xf) << 0x1a)) ^ (param_3 << 0x1e)));
    param_1->f_134 = (uint32_t)((uint32_t)(((param_1->f_134 ^ param_4) & 1) ^ param_1->f_134));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_do_ReleaseSlotA8(a0, a1, a2, a3, a4, a5, a6, a7, a8) recv_do_ReleaseSlotA8((struct o_1009ad20_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
