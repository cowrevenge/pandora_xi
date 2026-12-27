/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10196040 */
#define XI_TYPED
#include "FsConfig_fn_10196040_10196040.h"

/* not converted yet: SetChatFilterValue */
#ifdef XI_JUDGE32
#include "SetChatFilterValue_10193bc0.h"
#define SetChatFilterValue(a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) (SetChatFilterValue)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#else
extern void SetChatFilterValue(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void FsConfig_fn_10196040(struct o_10196040_0 *param_1, uintptr_t param_2, uint32_t in_edi, struct o_10196040_3 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)param_1;
    *out_ecx = param_2;
    if (((int32_t)param_1->f_8 == param_2) && ((param_1->f_28 & 1) == 0))
    {
        *out_eax = 0xffffffff;
        return;
    }
    if ((((int32_t)param_1->f_1c) != (-1)) && ((((int32_t)param_2) < ((int32_t)((int32_t)param_1->f_18))) || (((int32_t)((int32_t)param_1->f_1c)) < ((int32_t)param_2))))
    {
        param_2 = (int32_t)param_1->f_20;
    }
    param_1->f_8 = param_2;
    if (((int32_t)param_1->f_24) != 0)
    {
        (SetChatFilterValue(0x0u, 0u, (*out_ecx), param_1->f_4, param_1->f_8, in_edi, (*out_edx), (uintptr_t)in_esi, (uintptr_t)in_esi, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_fn_10196040(a0, a1, a2, a3, a4, a5, a6, a7) FsConfig_fn_10196040((struct o_10196040_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct o_10196040_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
