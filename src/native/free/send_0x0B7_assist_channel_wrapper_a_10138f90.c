/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10138f90 */
#define XI_TYPED
#include "send_0x0B7_assist_channel_wrapper_a_10138f90.h"

/* not converted yet: send_0x0B7_assist_channel */
#ifdef XI_JUDGE32
#include "send_0x0B7_assist_channel_100e3650.h"
#ifdef XI_STACK
#define send_0x0B7_assist_channel(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(send_0x0B7_assist_channel)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define send_0x0B7_assist_channel(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(send_0x0B7_assist_channel)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t send_0x0B7_assist_channel(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define send_0x0B7_assist_channel(sp, ...) (send_0x0B7_assist_channel)(__VA_ARGS__)
#endif
uint32_t send_0x0B7_assist_channel_wrapper_a(struct o_10001e70_v183 *arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        t1 = ((uint32_t)send_0x0B7_assist_channel(-20, (uintptr_t)(&g_1034f2b8), (uintptr_t)arg1, 0x24u, 0u, 0u, (uintptr_t)arg1, &pnx_callee_eax, out_ecx));
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
}

#undef send_0x0B7_assist_channel

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x0B7_assist_channel_wrapper_a(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) send_0x0B7_assist_channel_wrapper_a((struct o_10001e70_v183 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
