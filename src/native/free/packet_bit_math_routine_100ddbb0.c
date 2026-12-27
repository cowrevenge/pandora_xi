/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ddbb0 */
#define XI_TYPED
#include "packet_bit_math_routine_100ddbb0.h"

uintptr_t packet_bit_math_routine(uint32_t arg4, struct o_100ddbb0_1 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    struct o_100ddbb0_v14 *ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 == 0)
    {
        edx = in_edx;
        goto L_100ddd02;
    }
    if (arg1->f_4 == 0u)
    {
        edx = in_edx;
        goto L_100ddd02;
    }
    ecx = arg1->f_4;
    if (arg3 == 0u)
    {
        goto L_100ddc4f;
    }
    t1 = arg1->f_c;
    t2 = xi_divs(t1, ecx);
    t3 = xi_mods(t1, ecx);
    if (t3 == arg1->f_8)
    {
        goto L_100ddc4f;
    }
    esi = t1;
    ebx = 0u;
    ebp = arg1->f_0;
L_100ddbe6:;
    if ((ebp->a_0[(int32_t)esi].f_0 & 0x1ffu) != 0u)
    {
        eax = (uintptr_t)(&ebp->a_0[(int32_t)esi]);
        ecx = (ecx & 0xffff0000u) | (ebp->a_0[(int32_t)esi].f_0 & 0x1ffu);
    }
    else
    {
        eax = (uintptr_t)(&ebp->a_0[(int32_t)esi]);
        ecx = (ecx & 0xffff0000u) | (ebp->a_0[(int32_t)esi].f_0 & 0x1ffu);
        if (ebx == 0)
        {
            ebx = (uintptr_t)((struct o_100ddbb0_v27 *)eax);
        }
    }
    if (((uint16_t)ecx) == 0xcu)
    {
        goto L_100ddc1a;
    }
    if (((uint16_t)ecx) == 0xdu)
    {
        goto L_100ddc1a;
    }
    if (((uint16_t)ecx) == 0xeu)
    {
        goto L_100ddc1a;
    }
    if (((uint16_t)ecx) != 0x11u)
    {
        goto L_100ddc28;
    }
L_100ddc1a:;
    if (((struct o_100ddbb0_v32 *)eax)->f_104 == arg3)
    {
        edx = ((struct o_100ddbb0_v32 *)eax)->f_104;
        goto L_100ddc3f;
    }
L_100ddc28:;
    t4 = xi_divs(esi + 1u, arg1->f_4);
    t5 = xi_mods(esi + 1u, arg1->f_4);
    t6 = xi_divs(t5, arg1->f_4);
    t7 = xi_mods(t5, arg1->f_4);
    if (t7 != arg1->f_8)
    {
        ecx = arg1->f_4;
        esi = t5;
        goto L_100ddbe6;
    }
    edx = t7;
L_100ddc47:;
    if (ebx != 0)
    {
        goto L_100ddceb;
    }
L_100ddc4f:;
    t8 = arg1->f_c;
    if (((int32_t)arg1->f_8) < ((int32_t)t8))
    {
        eax = t8 - arg1->f_8;
        ecx = arg1->f_8;
        esi = t8;
    }
    else
    {
        eax = t8 - arg1->f_8;
        ecx = arg1->f_8;
        esi = t8;
        eax = ((uint32_t)eax) + arg1->f_4;
    }
    if (((int32_t)arg1->f_14) <= ((int32_t)((uint32_t)eax)))
    {
        goto L_100ddccd;
    }
    if (arg1->f_18 == arg2)
    {
        goto L_100ddccd;
    }
    if (arg1->f_1a == arg2)
    {
        goto L_100ddccd;
    }
    if (arg1->f_1c == arg2)
    {
        goto L_100ddccd;
    }
    if (arg1->f_1e == arg2)
    {
        goto L_100ddccd;
    }
    if (arg1->f_20 == arg2)
    {
        goto L_100ddccd;
    }
    if (arg1->f_22 == arg2)
    {
        goto L_100ddccd;
    }
    if (arg1->f_24 == arg2)
    {
        goto L_100ddccd;
    }
    if (arg1->f_26 == arg2)
    {
        goto L_100ddccd;
    }
    if (arg1->f_28 == arg2)
    {
        goto L_100ddccd;
    }
    if (arg1->f_2a != arg2)
    {
        edx = arg1->f_2a;
        goto L_100ddd02;
    }
L_100ddccd:;
    t9 = xi_divs(ecx + 1u, arg1->f_4);
    t10 = xi_mods(ecx + 1u, arg1->f_4);
    if (esi == t10)
    {
        edx = t10;
        goto L_100ddd02;
    }
    edx = t10;
    t11 = (uintptr_t)arg1->f_0;
    arg1->f_8 = edx;
    if (((ecx * 0x110u) + (uint32_t)t11) == 0u)
    {
        goto L_100ddd02;
    }
    ebx = (ecx * 0x110u) + (uint32_t)t11;
L_100ddceb:;
    ((struct o_100dda60_v236 *)ebx)->f_10c = (uintptr_t)arg1;
    ((struct o_100dda60_v236 *)ebx)->f_104 = arg4;
    *out_edx = edx;
    return (uintptr_t)((struct o_100dda60_v236 *)ebx);
L_100ddc3f:;
    arg1->f_2c = (uint16_t)1u;
    ebx = (uintptr_t)((struct o_100ddbb0_v32 *)eax);
    goto L_100ddc47;
L_100ddd02:;
    *out_edx = edx;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define packet_bit_math_routine(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)packet_bit_math_routine((a0), (struct o_100ddbb0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5)))
