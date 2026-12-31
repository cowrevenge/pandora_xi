/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f06c0 */
#define XI_TYPED
#include "gcMapGroup_100f06c0.h"
#include "enQueSet_100ddd20.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
void gcMapGroup(uintptr_t param_1, uint32_t param_2, uint32_t param_3, uint32_t eax, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t cow_eax_base = param_3;
    struct o_1007c220_v57 *iVar1;
    iVar1 = ((struct o_1007c220_v57 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, (*out_edx), (*out_edx), 210u, out_eax, &pnx_callee_ecx, out_edx, 210u, 0u, 0u));
    if (iVar1 == 0)
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    iVar1->f_4 = param_1;
    enQueSet((struct o_100ddd20_0 *)iVar1, 8u, 0u, &pnx_callee_edx);
    ((struct o_10014220_v6 *)g_104dfd98)->f_1c794 = param_3;
    ((struct o_10014220_v6 *)g_104dfd98)->f_1c798 = (uint16_t)param_2;
    *out_eax = (uint32_t)((cow_eax_base & 0xffffff00u) | (1 & 0xffu));
    return;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcMapGroup(a0, a1, a2, a3, a4, a5, a6, a7) gcMapGroup((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
