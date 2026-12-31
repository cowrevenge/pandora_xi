/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10198240 */
#define XI_TYPED
#include "FsChatFilterConfigMenu__getIcon_10198240.h"
#include "config_bit_test_10193960.h"

/* not converted yet: bitset_test_offset_30 */
#ifdef XI_JUDGE32
#include "bitset_test_offset_30_101939a0.h"
#define bitset_test_offset_30(a0, a1, a2, a3) (bitset_test_offset_30)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void bitset_test_offset_30(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uint32_t FsChatFilterConfigMenu__getIcon(uintptr_t self, uint32_t arg1, uintptr_t in_eax, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    if (g_10379a28.a_0[(int32_t)arg1].f_0 != 0x33u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_10379a28.a_0[(int32_t)arg1].f_0;
        goto L_101982a8;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | g_10379a28.a_0[(int32_t)arg1].f_0;
    if (((int8_t)((struct o_10379a29 *)&g_10379a28.a_0[0].p_1)->a_0[(int32_t)arg1].f_0) >= 0)
    {
        eax = (eax & 0xffffff00u) | ((struct o_10379a29 *)&g_10379a28.a_0[0].p_1)->a_0[(int32_t)arg1].f_0;
        goto L_10198278;
    }
    eax = (eax & 0xffffff00u) | ((struct o_10379a29 *)&g_10379a28.a_0[0].p_1)->a_0[(int32_t)arg1].f_0;
    if (((int32_t)((struct o_10198240_0 *)self)->a_1c[8]) < ((int32_t)(-((uint32_t)((int8_t)eax)))))
    {
        goto L_10198312;
    }
    return 1u;
L_10198278:;
    if (((uint8_t)eax) != 2u)
    {
        ecx = self;
        goto L_1019829f;
    }
    if (((struct o_10198240_0 *)self)->a_1c[9] == 0)
    {
        ecx = ((struct o_10198240_0 *)self)->a_1c[9];
        goto L_1019829f;
    }
    t1 = ((struct o_10198240_0 *)self)->a_1c[7];
    t2 = config_bit_test(2u, t1);
    return (((uint8_t)t2) != 0u) + 3u;
L_1019829f:;
    if (((uint8_t)eax) == 0xbu)
    {
        goto L_10198312;
    }
    eax = (uint32_t)((int8_t)eax);
L_101982dc:;
    t5 = ((struct o_10198240_0 *)self)->a_1c[7];
    t6 = config_bit_test(eax, t5);
    if (((uint8_t)t6) == 0u)
    {
        goto L_10198312;
    }
    return 2u;
L_101982a8:;
    if (((struct o_10379a29 *)&g_10379a28.a_0[0].p_1)->a_0[(int32_t)arg1].f_0 == 0xbu)
    {
        eax = (uint8_t)eax;
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((struct o_10379a29 *)&g_10379a28.a_0[0].p_1)->a_0[(int32_t)arg1].f_0));
        goto L_101982f7;
    }
    eax = (uint8_t)eax;
    *out_ecx = self + 0x30u;
    t3 = (bitset_test_offset_30(eax, self + 0x30u, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    t4 = (uint32_t)(*out_ecx);
    if (((uint8_t)t3) == 0u)
    {
        ecx = t4;
        goto L_101982d4;
    }
    return 1u;
L_101982d4:;
    eax = (uint32_t)((int8_t)((struct o_10379a29 *)&g_10379a28.a_0[0].p_1)->a_0[(int32_t)arg1].f_0);
    goto L_101982dc;
L_101982f7:;
    t7 = (bitset_test_offset_30(eax, self + 0x30u, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    if (((uint8_t)t7) == 0u)
    {
        goto L_10198312;
    }
    return 1u;
L_10198312:;
    return 0u;
    return eax;
}

#undef bitset_test_offset_30

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsChatFilterConfigMenu__getIcon(a0, a1, a2, a3, a4) FsChatFilterConfigMenu__getIcon((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))
