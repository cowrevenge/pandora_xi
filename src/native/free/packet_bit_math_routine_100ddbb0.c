/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ddbb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "packet_bit_math_routine_100ddbb0.h"

uint32_t packet_bit_math_routine(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (arg1 == 0u)
    {
        edx = in_edx;
        goto L_100ddd02;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) == 0u)
    {
        edx = in_edx;
        goto L_100ddd02;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    if (arg3 == 0u) goto L_100ddc4f;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    t2 = xi_divs(t1, ecx);
    t3 = xi_mods(t1, ecx);
    if (t3 == xi_ld32(XI_PTR(unsigned char *, arg1) + (8))) goto L_100ddc4f;
    esi = t1;
    ebx = 0u;
    ebp = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
L_100ddbe6: ;
    if ((xi_ld16(XI_PTR(unsigned char *, ebp + esi * 0x110u)) & 0x1ffu) != 0u)
    {
        eax = ebp + esi * 0x110u;
        ecx = (ecx & 0xffff0000u) | (xi_ld16(XI_PTR(unsigned char *, ebp + esi * 0x110u)) & 0x1ffu);
    }
    else
    {
        eax = ebp + esi * 0x110u;
        ecx = (ecx & 0xffff0000u) | (xi_ld16(XI_PTR(unsigned char *, ebp + esi * 0x110u)) & 0x1ffu);
        if (ebx == 0u)
        {
            ebx = eax;
        }
    }
    if ((uint16_t)ecx == 0xcu) goto L_100ddc1a;
    if ((uint16_t)ecx == 0xdu) goto L_100ddc1a;
    if ((uint16_t)ecx == 0xeu) goto L_100ddc1a;
    if ((uint16_t)ecx != 0x11u) goto L_100ddc28;
L_100ddc1a: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (260)) == arg3)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (260));
        goto L_100ddc3f;
    }
L_100ddc28: ;
    t4 = xi_divs(esi + 1u, xi_ld32(XI_PTR(unsigned char *, arg1) + (4)));
    t5 = xi_mods(esi + 1u, xi_ld32(XI_PTR(unsigned char *, arg1) + (4)));
    t6 = xi_divs(t5, xi_ld32(XI_PTR(unsigned char *, arg1) + (4)));
    t7 = xi_mods(t5, xi_ld32(XI_PTR(unsigned char *, arg1) + (4)));
    if (t7 != xi_ld32(XI_PTR(unsigned char *, arg1) + (8)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        esi = t5;
        goto L_100ddbe6;
    }
    edx = t7;
L_100ddc47: ;
    if (ebx != 0u) goto L_100ddceb;
L_100ddc4f: ;
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) < (int32_t)t8)
    {
        eax = t8 - xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        esi = t8;
    }
    else
    {
        eax = t8 - xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        esi = t8;
        eax = eax + xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    }
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) <= (int32_t)eax) goto L_100ddccd;
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (24)) == arg2) goto L_100ddccd;
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (26)) == arg2) goto L_100ddccd;
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (28)) == arg2) goto L_100ddccd;
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (30)) == arg2) goto L_100ddccd;
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (32)) == arg2) goto L_100ddccd;
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (34)) == arg2) goto L_100ddccd;
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (36)) == arg2) goto L_100ddccd;
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (38)) == arg2) goto L_100ddccd;
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (40)) == arg2) goto L_100ddccd;
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (42)) != arg2)
    {
        edx = xi_ld16(XI_PTR(unsigned char *, arg1) + (42));
        goto L_100ddd02;
    }
L_100ddccd: ;
    t9 = xi_divs(ecx + 1u, xi_ld32(XI_PTR(unsigned char *, arg1) + (4)));
    t10 = xi_mods(ecx + 1u, xi_ld32(XI_PTR(unsigned char *, arg1) + (4)));
    if (esi == t10)
    {
        edx = t10;
        goto L_100ddd02;
    }
    edx = t10;
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(edx));
    if (ecx * 0x110u + t11 == 0u) goto L_100ddd02;
    ebx = ecx * 0x110u + t11;
L_100ddceb: ;
    xi_st32(XI_PTR(unsigned char *, ebx) + (268), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, ebx) + (260), (uint32_t)(arg4));
    *out_edx = edx;
    return ebx;
L_100ddc3f: ;
    xi_st16(XI_PTR(unsigned char *, arg1) + (44), (uint16_t)(1u));
    ebx = eax;
    goto L_100ddc47;
L_100ddd02: ;
    *out_edx = edx;
    return 0u;
    return eax;
}
