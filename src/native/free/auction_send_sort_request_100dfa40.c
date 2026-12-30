/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dfa40 */
#define XI_TYPED
#include "auction_send_sort_request_100dfa40.h"
#include "RecvClose_100df930.h"
#include "send_0x04E_auc_100df8e0.h"

/* not converted yet: auction_send_and_close_shared_step */
#ifdef XI_JUDGE32
#include "auction_send_and_close_shared_step_100dfa80.h"
#define auction_send_and_close_shared_step(a0) (auction_send_and_close_shared_step)((uint32_t)(uintptr_t)(a0))
#else
extern void auction_send_and_close_shared_step(uintptr_t);
#endif
uint32_t auction_send_sort_request(void *self, uintptr_t arg1, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    if (((int32_t)arg1) < (-1))
    {
        eax = in_eax;
        goto L_100dfa79;
    }
    if (((int32_t)arg1) >= 8)
    {
        eax = in_eax;
        goto L_100dfa79;
    }
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (uintptr_t)send_0x04E_auc(0xau, 0u, out_ecx);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_100dfa79;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (auction_send_and_close_shared_step(arg1), 0u);
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    ((struct o_100dfa40_v9 *)esi)->f_5 = (uint8_t)((uint8_t)arg1);
    t7 = (uintptr_t)(*out_eax);
    XI_AT(-20) RecvClose(esi, 0u, out_ecx, out_edx);
    return (t7 & 0xffffff00u) | 1u;
L_100dfa79:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef auction_send_and_close_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define auction_send_sort_request(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) auction_send_sort_request((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
