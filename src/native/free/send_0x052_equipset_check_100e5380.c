/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5380 */
#define XI_TYPED
#include "send_0x052_equipset_check_100e5380.h"
#include "enQueSet_100ddd20.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t send_0x052_equipset_check(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0x52u, out_eax, out_ecx, out_edx, 0x52u, 0u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        ebp = t1;
        goto L_100e5399;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_100e5399:;
    t4 = ((struct o_100e5380_v11 *)ebp)->f_8_1;
    ((struct o_100e5380_v11 *)ebp)->f_4_1 = (uint8_t)((uint8_t)arg1);
    t5 = ((struct o_100e5380_2 *)arg2)->f_0;
    ((struct o_100e5380_v11 *)ebp)->f_8_1 = (uint8_t)((uint8_t)(((t5 ^ t4) & 3u) ^ t4));
    t6 = ((struct o_100e5380_2 *)arg2)->f_0;
    ((struct o_100e5380_v11 *)ebp)->f_8_1 = (uint8_t)((uint8_t)(((((t5 ^ t4) ^ t4) ^ t6) & 3u) ^ t6));
    t7 = ((struct o_100e5380_2 *)arg2)->f_1;
    ((struct o_100e5380_v11 *)ebp)->f_9_1 = (uint8_t)((uint8_t)t7);
    ((struct o_100e5380_v11 *)ebp)->f_a_2 = (uint16_t)((struct o_100e5380_2 *)arg2)->f_2;
    eax = arg2;
    ecx = (((uint32_t)ecx | t6) & 0xffffff00u) | t7;
    edx = 0u;
    esi = ebp + 0xcu;
L_100e53d8:;
    t8 = ((struct o_100e5380_v42 *)esi)->f_0;
    t9 = ((struct o_100e5380_3 *)arg3)->a_0[(int32_t)((uint32_t)edx)].f_0_1;
    ((struct o_100e5380_v42 *)esi)->f_0 = (uint8_t)((uint8_t)(((t9 ^ t8) & 3u) ^ t8));
    t10 = ((struct o_100e5380_3 *)arg3)->a_0[(int32_t)((uint32_t)edx)].f_0_1;
    ((struct o_100e5380_v42 *)esi)->f_0 = (uint8_t)((uint8_t)(((((t9 ^ t8) ^ t8) ^ t10) & 3u) ^ t10));
    t11 = ((struct o_100e5380_3 *)arg3)->a_0[(int32_t)((uint32_t)edx)].f_1_1;
    ((struct o_100e5380_v42 *)esi)->f_1 = (uint8_t)((uint8_t)t11);
    t12 = ((struct o_100e5380_3 *)arg3)->a_0[(int32_t)((uint32_t)edx)].f_2_2;
    ((struct o_100e5380_v42 *)esi)->f_2 = (uint16_t)((uint16_t)t12);
    if (((int32_t)(((uint32_t)edx) + 1u)) < 16)
    {
        eax = ((((uint32_t)eax | t8) | t10) & 0xffffff00u) | t11;
        ecx = (((((uint32_t)ecx) | t8) | t10) & 0xffff0000u) | t12;
        edx = ((uint32_t)edx) + 1u;
        esi = (uintptr_t)((((struct o_100e5380_v42 *)esi) + (1)));
        goto L_100e53d8;
    }
    eax = ((((uint32_t)eax | t8) | t10) & 0xffffff00u) | t11;
    ecx = (((((uint32_t)ecx) | t8) | t10) & 0xffff0000u) | t12;
    edx = ((uint32_t)edx) + 1u;
    *out_eax = (uint32_t)eax;
    t13 = enQueSet((struct o_100ddd20_0 *)ebp, 0x4cu, 0u, &pnx_callee_edx);
    return ((uint32_t)t13 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_0x052_equipset_check(a0, a1, a2, a3, a4, a5, a6, a7, a8) send_0x052_equipset_check((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
