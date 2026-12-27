/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009ee40 */
#define XI_TYPED
#include "recv_0x05B_wpos_1009ee40.h"

/* not converted yet: RecvWpos */
#ifdef XI_JUDGE32
#include "RecvWpos_1009ee60.h"
#define RecvWpos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(RecvWpos)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
extern uintptr_t RecvWpos(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *, ...);
#endif
void recv_0x05B_wpos(uint32_t param_1, uint32_t param_2, struct o_1009ee40_2 *param_3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, struct o_1009ee40_6 *in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uint32_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)param_3;
    *out_ecx = param_2;
    *out_edx = param_1;
    RecvWpos(0x0u, *out_edx, in_ebp, in_ebx, in_edi, *out_edx, (uintptr_t)in_esi, in_fswx, in_ebp, in_ebx, in_edi, (uintptr_t)in_esi, (uintptr_t)((struct o_1009ee40_2 *)(*out_eax)), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uintptr_t)out_edx, &pnx_callee_esi, 0u, 0u, (uintptr_t)((struct o_1009ee40_2 *)(*out_eax)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x05B_wpos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) recv_0x05B_wpos((a0), (a1), (struct o_1009ee40_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (struct o_1009ee40_6 *)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (a11))
