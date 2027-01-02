/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5190 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcEquipInit_100e5190.h"
#include "RecvPacketControl_100fc370.h"

uintptr_t gcEquipInit(void *self, uint32_t in_df, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = RecvPacketControl(0x50u, (uintptr_t)c_100e5a80, (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 1u)
    {
        eax = t1;
        goto L_100e5228;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = RecvPacketControl(0xc9u, (uintptr_t)c_100e5af0, (*out_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) != 1u)
    {
        eax = t4;
        goto L_100e5228;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = RecvPacketControl(0x4fu, (uintptr_t)c_100e5ac0, (*out_eax));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) != 1u)
    {
        eax = t7;
        goto L_100e5228;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = RecvPacketControl(0x116u, (uintptr_t)c_100e5e50, (*out_eax));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (((uint8_t)t10) != 1u)
    {
        eax = t10;
        goto L_100e5228;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t13 = RecvPacketControl(0x117u, (uintptr_t)c_100e5e80, (*out_eax));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((uint8_t)t13) != 1u)
    {
        eax = t13;
        goto L_100e5228;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t16 = RecvPacketControl(0x11bu, (uintptr_t)c_100e5f00, (*out_eax));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (((uint8_t)t16) != 1u)
    {
        eax = t16;
        goto L_100e5228;
    }
    eax = t16;
    ecx = t17;
    edx = t18;
    *out_eax = eax;
    t19 = RecvPacketControl(0x11cu, (uintptr_t)c_100e5f30, (*out_eax));
    if (((uint8_t)t19) == 1u)
    {
        goto L_100e522b;
    }
    eax = t19;
L_100e5228:;
    return (uint32_t)eax & 0xffffff00u;
L_100e522b:;
    edi = g_104dfd98 + 0x19a54u;
    eax = 0u;
    ecx = 0xe0u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = 0u;
    edx = 0x10u;
L_100e524b:;
    *(uint32_t *)((unsigned char *)g_104dfd98 + XI_BY(0x19a54, 0x19f7c) + ((int32_t)((uint32_t)eax)) * 8) = (uint32_t)eax;
    *(uint8_t *)((unsigned char *)g_104dfd98 + XI_BY(0x19a58, 0x19f80) + ((int32_t)((uint32_t)eax)) * 8) = (uint8_t)0u;
    *(uint32_t *)&((struct o_10014220_v6 *)g_104dfd98)->a_19adc[(int32_t)((uint32_t)ecx)] = 0x10u;
    *(uint16_t *)&((struct o_10014220_v6 *)g_104dfd98)->a_19ae0[(int32_t)((uint32_t)ecx)] = (uint16_t)0u;
    if (((uint32_t)edx) != 1u)
    {
        eax = ((uint32_t)eax) + 1u;
        ecx = ((uint32_t)ecx) + 0x24u;
        edx = ((uint32_t)edx) - 1u;
        goto L_100e524b;
    }
    eax = ((uint32_t)eax) + 1u;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcEquipInit(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)gcEquipInit((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
