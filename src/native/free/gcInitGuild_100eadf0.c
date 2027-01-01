/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eadf0 */
#define XI_TYPED
#include "gcInitGuild_100eadf0.h"

/* not converted yet: RecvPacketControl */
#ifdef XI_JUDGE32
#include "RecvPacketControl_100fc370.h"
#define RecvPacketControl(a0, a1, a2) ((uintptr_t)(uint32_t)(RecvPacketControl)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t RecvPacketControl(uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t gcInitGuild(uint32_t in_df, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    t1 = g_104dfd98;
    edi = g_104dfd98 + 0x19de4u;
    eax = 0u;
    ecx = 0x204u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_ecx = ecx;
    *out_edx = t1;
    t2 = RecvPacketControl(0x83u, (uintptr_t)c_100eaee0, reg_eax);
    t3 = (uint32_t)(*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        ecx = t3;
        edx = t4;
        goto L_100eae1e;
    }
    eax = t2;
    return eax;
L_100eae1e:;
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = RecvPacketControl(0x82u, (uintptr_t)c_100eafc0, reg_eax);
    t6 = (uint32_t)(*out_ecx);
    t7 = (*out_edx);
    if (((uint8_t)t5) != 0u)
    {
        ecx = t6;
        edx = t7;
        goto L_100eae35;
    }
    eax = t5;
    return eax;
L_100eae35:;
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = RecvPacketControl(0x85u, (uintptr_t)c_100eb040, reg_eax);
    t9 = (uint32_t)(*out_ecx);
    t10 = (*out_edx);
    if (((uint8_t)t8) != 0u)
    {
        ecx = t9;
        edx = t10;
        goto L_100eae4c;
    }
    eax = t8;
    return eax;
L_100eae4c:;
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = RecvPacketControl(0x84u, (uintptr_t)c_100eb060, reg_eax);
    t12 = (uint32_t)(*out_ecx);
    t13 = (*out_edx);
    if (((uint8_t)t11) != 0u)
    {
        ecx = t12;
        edx = t13;
        goto L_100eae63;
    }
    eax = t11;
    return eax;
L_100eae63:;
    t14 = RecvPacketControl(0x86u, (uintptr_t)c_100eae80, reg_eax);
    return ((uint32_t)t14 & 0xffffff00u) | (((uint8_t)t14) != 0u);
}

#undef RecvPacketControl

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcInitGuild(a0, a1, a2, a3) ((uint32_t)(uintptr_t)gcInitGuild((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
