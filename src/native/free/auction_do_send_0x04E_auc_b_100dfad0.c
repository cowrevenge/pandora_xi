/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dfad0 */
#define XI_TYPED
#include "auction_do_send_0x04E_auc_b_100dfad0.h"
#include "RecvClose_100df930.h"
#include "send_0x04E_auc_100df8e0.h"

/* not converted yet: auction_send_and_close_shared_step */
#ifdef XI_JUDGE32
#include "auction_send_and_close_shared_step_100dfa80.h"
#define auction_send_and_close_shared_step(a0) (auction_send_and_close_shared_step)((uint32_t)(uintptr_t)(a0))
#else
extern void auction_send_and_close_shared_step(uintptr_t);
#endif
uintptr_t auction_do_send_0x04E_auc_b(uint32_t arg4, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    if (((int32_t)arg1) < 0)
    {
        goto L_100dfae3;
    }
    if (((int32_t)arg1) < 8)
    {
        eax = (in_eax & 0xffffff00u) | 1u;
        goto L_100dfae5;
    }
L_100dfae3:;
    eax = in_eax & 0xffffff00u;
L_100dfae5:;
    if (((int32_t)arg2) < 0)
    {
        goto L_100dfaf2;
    }
    if (((int32_t)arg2) < 81)
    {
        goto L_100dfaf4;
    }
L_100dfaf2:;
    eax = (uint32_t)eax & 0xffffff00u;
L_100dfaf4:;
    if (((int32_t)arg3) < 1)
    {
        goto L_100dfb05;
    }
    if (((int32_t)arg3) <= 999999999)
    {
        goto L_100dfb07;
    }
L_100dfb05:;
    eax = (uint32_t)eax & 0xffffff00u;
L_100dfb07:;
    if (((int32_t)arg4) < 0)
    {
        goto L_100dfb4d;
    }
    if (((uint8_t)eax) == 0u)
    {
        goto L_100dfb4f;
    }
    *out_eax = eax;
    *out_ecx = arg2;
    *out_edx = in_edx;
    t1 = (uintptr_t)send_0x04E_auc(0xbu, 0u, out_ecx);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        goto L_100dfb4d;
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
    ((struct o_100dfad0_v18 *)esi)->f_5 = (uint8_t)((uint8_t)arg1);
    ((struct o_100dfad0_v18 *)esi)->f_8 = arg3;
    ((struct o_100dfad0_v18 *)esi)->f_c = (uint16_t)((uint16_t)arg2);
    ((struct o_100dfad0_v18 *)esi)->f_10 = arg4;
    *out_eax = (t4 & 0xffff0000u) | ((uint16_t)arg2);
    t7 = ((XI_AT(-28) RecvClose(esi, 0u, out_ecx, out_edx)), 0u);
    return (t7 & 0xffffff00u) | 1u;
L_100dfb4d:;
    eax = (uint32_t)eax & 0xffffff00u;
L_100dfb4f:;
    return eax;
    return eax;
}

#undef auction_send_and_close_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define auction_do_send_0x04E_auc_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) auction_do_send_0x04E_auc_b((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
