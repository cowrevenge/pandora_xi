/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10038470 */
#define XI_TYPED
#include "SqsSeVolumeDirect_10038470.h"

/* not converted yet: SqsSeVolumeDirect_send_command */
#ifdef XI_JUDGE32
#include "SqsSeVolumeDirect_send_command_10246340.h"
#define SqsSeVolumeDirect_send_command(a0, a1, a2, a3, a4, a5, a7, a8, a9) (SqsSeVolumeDirect_send_command)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
extern void SqsSeVolumeDirect_send_command(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void SqsSeVolumeDirect(uintptr_t arg1, uintptr_t arg2, struct o_10038470_2 *arg3, uint32_t in_eax, uintptr_t *out_eax)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    if (((int32_t)arg1) < 0)
    {
        eax = in_eax;
    }
    else
    {
        if (((int32_t)arg2) >= 0)
        {
            if (((int32_t)arg2) <= 127)
            {
                eax = arg2;
            }
            else
            {
                eax = 0x7fu;
            }
        }
        else
        {
            eax = 0u;
        }
        if (g_1046393c != 0)
        {
            ecx = (uintptr_t)g_1046393c;
            *out_eax = eax;
            t1 = (SqsSeVolumeDirect_send_command(arg1, eax, (uintptr_t)arg3, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edx), (uint32_t)(*out_eax));
            eax = t1;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsSeVolumeDirect(a0, a1, a2, a3, a4, a5) SqsSeVolumeDirect((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10038470_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5))
