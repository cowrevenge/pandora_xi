/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e0560 */
#define XI_TYPED
#include "gcInitBlack_100e0560.h"
#include "cow_net_clock_seconds_100dc080.h"
#include "gcInitBlack_shared_step_100e05c0.h"

/* not converted yet: RecvPacketControl */
#ifdef XI_JUDGE32
#include "RecvPacketControl_100fc370.h"
#define RecvPacketControl(a0, a1, a2) ((uintptr_t)(uint32_t)(RecvPacketControl)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t RecvPacketControl(uintptr_t, uintptr_t, uintptr_t);
#endif
void gcInitBlack(uintptr_t in_eax, uint32_t in_ecx, uintptr_t in_edx, uintptr_t *out_eax)
{
    uint32_t reg_ecx = in_ecx;
    uintptr_t reg_edx = in_edx;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        goto L_100e056c;
    }
    eax = g_104dfd98;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
L_100e056c:;
    reg_edx = in_edx;
    gcInitBlack_shared_step();
    t1 = reg_ecx;
    t2 = reg_edx;
    ecx = t1;
    edx = t2;
    t3 = g_104dfd98;
    ((struct o_10014220_v6 *)t3)->f_1a69a = (uint16_t)5u;
    *out_eax = t3;
    reg_ecx = ecx;
    reg_edx = edx;
    t4 = RecvPacketControl(0x41u, (uintptr_t)c_100e0620, (*out_eax));
    t5 = reg_ecx;
    t6 = reg_edx;
    eax = t4;
    ecx = t5;
    edx = t6;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100e0593;
    }
    {
        *out_eax = eax;
        return;
    }
L_100e0593:;
    *out_eax = eax;
    reg_ecx = ecx;
    reg_edx = edx;
    t7 = RecvPacketControl(0x42u, (uintptr_t)c_100e0770, (*out_eax));
    t8 = reg_ecx;
    t9 = reg_edx;
    eax = t7;
    ecx = t8;
    edx = t9;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100e05a7;
    }
    {
        *out_eax = eax;
        return;
    }
L_100e05a7:;
    *out_eax = eax;
    t10 = cow_net_clock_seconds();
    eax = t10;
    ((struct o_10014220_v6 *)g_104dfd98)->f_1a694 = eax;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
}

#undef RecvPacketControl

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcInitBlack(a0, a1, a2, a3) gcInitBlack((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
