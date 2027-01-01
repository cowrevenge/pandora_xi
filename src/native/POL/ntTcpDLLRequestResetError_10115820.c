/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10115820 */
#define XI_TYPED
#include "ntTcpDLLRequestResetError_10115820.h"

/* not converted yet: ntTcpDLLRequestResetError_step_nt_queue_push */
#ifdef XI_JUDGE32
#include "ntTcpDLLRequestResetError_step_nt_queue_push_1026d035.h"
#ifdef XI_STACK
#define ntTcpDLLRequestResetError_step_nt_queue_push(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (ntTcpDLLRequestResetError_step_nt_queue_push)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define ntTcpDLLRequestResetError_step_nt_queue_push(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (ntTcpDLLRequestResetError_step_nt_queue_push)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void ntTcpDLLRequestResetError_step_nt_queue_push(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define ntTcpDLLRequestResetError_step_nt_queue_push(sp, ...) (ntTcpDLLRequestResetError_step_nt_queue_push)(__VA_ARGS__)
#endif
void ntTcpDLLRequestResetError(struct o_10115820_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    struct o_10115820_v20 *edi;
    uintptr_t t1;
    if (param_1->f_4f1a8 == 0u)
    {
        edi = param_1->f_4f1ac;
        goto L_1011583b;
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = 0u;
        return;
    }
L_1011583b:;
    t1 = param_1->f_2f0f8;
    if (t1 == 6u)
    {
        (ntTcpDLLRequestResetError_step_nt_queue_push(-16, (uintptr_t)(&param_1->p_2f0d4), reg_ebp, (*out_edx), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (uint32_t)pnx_callee_eax);
    }
    edi->f_13c = 0u;
    param_1->f_4f1a8 = 9u;
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = 1u;
        return;
    }
}

#undef ntTcpDLLRequestResetError_step_nt_queue_push

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLRequestResetError(a0, a1, a2, a3, a4) (XI_SP(a1) ntTcpDLLRequestResetError((struct o_10115820_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
