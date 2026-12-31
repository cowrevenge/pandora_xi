/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10317fb9 */
#define XI_TYPED
#include "free_ms_p5_mp_test_fdiv_10317fb9_10317fb9.h"
#include "free_ms_p5_test_fdiv_10317f7b_10317f7b.h"

void free_ms_p5_mp_test_fdiv_10317fb9(uint32_t pnx_entry, void *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10317fc8;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10317fd8;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10317fdd;
        default:
            break;
    }
E_10317fb9:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)g_1032914c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_1034a2f4));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10317fdd;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_10317fc8:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = XI_CALL_AT(0, (uintptr_t)g_10329138, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)(&g_1034a2d8));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_10317fdd;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_10317fd8:;
    XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)0u);
    return;
L_10317fdd:;
E_10317fdd:;
    *out_edx = edx;
    free_ms_p5_test_fdiv_10317f7b(0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_ms_p5_mp_test_fdiv_10317fb9(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) free_ms_p5_mp_test_fdiv_10317fb9(((a0) == 0x10317fc8u ? 1u : (a0) == 0x10317fd8u ? 2u : (a0) == 0x10317fddu ? 3u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
