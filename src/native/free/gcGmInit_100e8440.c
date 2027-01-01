/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e8440 */
#define XI_TYPED
#include "gcGmInit_100e8440.h"

/* not converted yet: RecvPacketControl */
#ifdef XI_JUDGE32
#include "RecvPacketControl_100fc370.h"
#define RecvPacketControl(a0, a1, a2) ((uintptr_t)(uint32_t)(RecvPacketControl)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t RecvPacketControl(uintptr_t, uintptr_t, uintptr_t);
#endif
uint32_t gcGmInit(uint32_t in_df, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    g_104ca3f0 = (uintptr_t)(&g_104b1788);
    edi = (uintptr_t)(&g_104b1788);
    eax = 0u;
    ecx = 0x631au;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t1 = RecvPacketControl(0x12u, (uintptr_t)c_100e8760, (*out_eax));
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 1u)
    {
        eax = t1;
        goto L_100e848f;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = RecvPacketControl(0x13u, (uintptr_t)c_100e87c0, (*out_eax));
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) != 1u)
    {
        eax = t4;
        goto L_100e848f;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_eax = eax;
    t7 = RecvPacketControl(6u, (uintptr_t)c_100e8900, (*out_eax));
    if (((uint8_t)t7) == 1u)
    {
        eax = t7;
        goto L_100e8492;
    }
    eax = t7;
L_100e848f:;
    return (uint32_t)eax & 0xffffff00u;
L_100e8492:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef RecvPacketControl

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcGmInit(a0, a1, a2, a3, a4, a5) gcGmInit((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
