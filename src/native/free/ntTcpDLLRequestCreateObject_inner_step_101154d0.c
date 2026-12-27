/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101154d0 */
#define XI_TYPED
#include "ntTcpDLLRequestCreateObject_inner_step_101154d0.h"

/* not converted yet: ntTcpDLLRequestCreateObject_inner_step_step_tcpCloseList */
#ifdef XI_JUDGE32
#include "ntTcpDLLRequestCreateObject_inner_step_step_tcpCloseList_101152f0.h"
#define ntTcpDLLRequestCreateObject_inner_step_step_tcpCloseList(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(ntTcpDLLRequestCreateObject_inner_step_step_tcpCloseList)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#else
extern uintptr_t ntTcpDLLRequestCreateObject_inner_step_step_tcpCloseList(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void ntTcpDLLRequestCreateObject_inner_step(uintptr_t param_1, uint32_t in_ebp, uint32_t in_ebx, struct x_menu_conf1 *in_edi, struct o_101154d0_4 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_1;
    *out_eax = ((uint32_t)ntTcpDLLRequestCreateObject_inner_step_step_tcpCloseList(0x0u, 0u, (uintptr_t)((struct x_KzFQuat *)(*out_ecx)), (uintptr_t)((struct o_101154d0_0 *)param_1)->f_8, (uintptr_t)((struct o_101154d0_0 *)param_1)->f_c, ((struct o_101154d0_0 *)param_1)->f_0, ((struct o_101154d0_0 *)param_1)->f_4, param_1 + (4u * 4), param_1 + (4u * 6), in_ebp, in_ebx, (uintptr_t)in_edi, (uintptr_t)((struct o_101154d0_8 *)(*out_edx)), (uintptr_t)in_esi, in_ebp, (uintptr_t)in_edi, (uintptr_t)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLRequestCreateObject_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) ntTcpDLLRequestCreateObject_inner_step((uintptr_t)(uintptr_t)(a0), (a1), (a2), (struct x_menu_conf1 *)(uintptr_t)(a3), (struct o_101154d0_4 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
