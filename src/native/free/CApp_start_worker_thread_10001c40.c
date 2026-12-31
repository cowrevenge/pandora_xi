/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10001c40 */
#define XI_TYPED
#include "CApp_start_worker_thread_10001c40.h"

void CApp_start_worker_thread(uint32_t pnx_entry, struct o_10001c40_1 *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_10001c6e;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            goto E_10001c78;
        default:
            break;
    }
E_10001c40:;
    t1 = (uint32_t)arg_0x4;
    self->f_3d = (uint8_t)0u;
    self->f_3c = (uint8_t)1u;
    self->f_40 = t1;
    *out_eax = t1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = XI_CALL_AT(-4, (uintptr_t)g_10329100, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)c_10001c00, (uintptr_t)(&self->f_38), (uintptr_t)4u, (uintptr_t)0u);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    self->f_38 = t2;
    if (t2 == 0)
    {
        goto L_10001c78;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
E_10001c6e:;
    arg_0x4 = eax;
    *out_esi = in_esi;
    *out_edx = edx;
    XI_CALL_AT(0, (uintptr_t)g_103290fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)ecx, (uintptr_t)edx);
    return;
    return;
L_10001c78:;
E_10001c78:;
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CApp_start_worker_thread(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) CApp_start_worker_thread(((a0) == 0x10001c6eu ? 1u : (a0) == 0x10001c78u ? 2u : 0u), (struct o_10001c40_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
