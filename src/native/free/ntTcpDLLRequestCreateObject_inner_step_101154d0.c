/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101154d0 */
#define XI_TYPED
#include "ntTcpDLLRequestCreateObject_inner_step_101154d0.h"

/* not converted yet: ntTcpDLLRequestCreateObject_inner_step_step_tcpCloseList */
#ifdef XI_JUDGE32
#include "ntTcpDLLRequestCreateObject_inner_step_step_tcpCloseList_101152f0.h"
#ifdef XI_STACK
#define ntTcpDLLRequestCreateObject_inner_step_step_tcpCloseList(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(ntTcpDLLRequestCreateObject_inner_step_step_tcpCloseList)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#else
#define ntTcpDLLRequestCreateObject_inner_step_step_tcpCloseList(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(ntTcpDLLRequestCreateObject_inner_step_step_tcpCloseList)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#endif
#else
extern uintptr_t ntTcpDLLRequestCreateObject_inner_step_step_tcpCloseList(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define ntTcpDLLRequestCreateObject_inner_step_step_tcpCloseList(sp, ...) (ntTcpDLLRequestCreateObject_inner_step_step_tcpCloseList)(__VA_ARGS__)
#endif
void ntTcpDLLRequestCreateObject_inner_step(struct o_101154d0_0 *param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    struct x_KzFQuat *t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = param_1->f_4;
    t2 = param_1->f_c;
    t3 = param_1->f_8;
    {
        pnx_callee_eax = (*out_eax);
        ntTcpDLLRequestCreateObject_inner_step_step_tcpCloseList(-28, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)t1, (uintptr_t)(&param_1->p_10), (uintptr_t)(&param_1->p_18), t3, t2, (uintptr_t)param_1->f_0, 0u, reg_ebp, reg_ebx, reg_edi, t3, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    return;
}

#undef ntTcpDLLRequestCreateObject_inner_step_step_tcpCloseList

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLRequestCreateObject_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) ntTcpDLLRequestCreateObject_inner_step((struct o_101154d0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
