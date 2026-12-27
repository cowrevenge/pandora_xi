/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100df8a0 */
#define XI_TYPED
#include "huffman_do_send_0x04E_auc_100df8a0.h"
#include "RecvClose_100df930.h"
#include "send_0x04E_auc_100df8e0.h"

uint32_t huffman_do_send_0x04E_auc(uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = (uintptr_t)send_0x04E_auc(1u, 0u, &pnx_callee_ecx);
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        goto L_100df8db;
    }
    eax = t1;
    edx = t2;
    ((struct o_100df8a0_v3 *)eax)->f_8 = (uint16_t)0x4254u;
    ((struct o_100df8a0_v3 *)eax)->f_a = (uint16_t)0u;
    ((struct o_100df8a0_v3 *)eax)->f_c = (uint16_t)0u;
    ((struct o_100df8a0_v3 *)eax)->f_e = (uint16_t)0u;
    ((struct o_100df8a0_v3 *)eax)->f_10 = (uint16_t)1u;
    ((struct o_100df8a0_v3 *)eax)->f_12 = (uint16_t)1u;
    *out_eax = eax;
    *out_edx = edx;
    t3 = ((XI_AT(-12) RecvClose(eax, 0u, &pnx_callee_ecx, out_edx)), 0u);
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    return (t3 & 0xffffff00u) | 1u;
L_100df8db:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define huffman_do_send_0x04E_auc(a0, a1, a2, a3) (XI_SP(a1) huffman_do_send_0x04E_auc((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
