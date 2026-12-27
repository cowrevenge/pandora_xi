/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002d980 */
#define XI_TYPED
#include "KzOSM_GetDispListHd_1002d980.h"

/* not converted yet: KzOSM_GetDispListHd_inner_step */
#ifdef XI_JUDGE32
#include "KzOSM_GetDispListHd_inner_step_1002d9a0.h"
#define KzOSM_GetDispListHd_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19) (KzOSM_GetDispListHd_inner_step)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
extern void KzOSM_GetDispListHd_inner_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void KzOSM_GetDispListHd(struct o_1002d980_0 *param_1, uint32_t in_ebp, struct o_1002d980_2 *in_ebx, uint32_t in_edi, struct o_10003710_v50 *in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (KzOSM_GetDispListHd_inner_step(0x0u, 0u, (uintptr_t)param_1, param_1->f_36, in_ebp, (uintptr_t)in_ebx, in_edi, (uint32_t)(*out_edx), (uintptr_t)in_esi, in_zf, (uintptr_t)in_ebx, in_edi, (uintptr_t)in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    if (param_1->f_58 != 0)
    {
        *out_eax = (KzOSM_GetDispListHd_inner_step(0x0u, 0u, (uintptr_t)in_esi, param_1->f_54, in_ebp, (uintptr_t)in_ebx, in_edi, (uint32_t)(*out_edx), (uintptr_t)in_esi, in_zf, (uintptr_t)in_ebx, in_edi, (uintptr_t)in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_GetDispListHd(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) KzOSM_GetDispListHd((struct o_1002d980_0 *)(uintptr_t)(a0), (a1), (struct o_1002d980_2 *)(uintptr_t)(a2), (a3), (struct o_10003710_v50 *)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
