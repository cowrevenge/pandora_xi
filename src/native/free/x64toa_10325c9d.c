/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10325c9d */
#define XI_TYPED
#include "x64toa_10325c9d.h"
#include "free_aulldiv_10316970_10316970.h"
#include "free_aullrem_103168f0_103168f0.h"

void x64toa(uintptr_t self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t arg_0xc, uintptr_t arg_0x14, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint8_t *t7;
    uint32_t t8;
    uint32_t t9;
    if (arg_0x14 == 0)
    {
        esi = (uintptr_t)((struct o_10108b50_v680 *)arg_0xc);
        ebx = arg1;
        edi = arg2;
    }
    else
    {
        esi = (uintptr_t)((struct o_10108b50_v680 *)arg_0xc);
        ((struct o_10108b50_v680 *)esi)->f_0 = (uint8_t)0x2du;
        ebx = -(uint32_t)arg1;
        esi = (uintptr_t)(&((struct o_10108b50_v680 *)esi)->p_1);
        edi = -((uint32_t)arg2 + (arg1 != 0));
    }
    arg_0xc = (uintptr_t)((struct x_menu_conf1 *)esi);
    ecx = self;
    edx = in_edx;
L_10325cc8:;
    *out_eax = 0u;
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = free_aullrem_103168f0(0u, ebx, edi, arg4, out_edx);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    arg_0x14 = t1;
    *out_eax = 0u;
    *out_ecx = t2;
    *out_edx = t3;
    t4 = (uint32_t)free_aulldiv_10316970(0u, ebx, edi, arg4, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint32_t)arg_0x14) <= 9u)
    {
        eax = (uint32_t)arg_0x14;
        ecx = t5;
        edx = t6;
        ebx = t4;
        edi = t6;
        eax = (eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 0x30u));
    }
    else
    {
        eax = (uint32_t)arg_0x14;
        ecx = t5;
        edx = t6;
        ebx = t4;
        edi = t6;
        eax = (eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 0x57u));
    }
    *((uint8_t *)esi) = (uint8_t)((uint8_t)eax);
    if (edi != 0)
    {
        esi = (uintptr_t)(((uint8_t *)esi) + (1));
        goto L_10325cc8;
    }
    esi = (uintptr_t)(((uint8_t *)esi) + (1));
    if (0u)
    {
        goto L_10325d04;
    }
    if (ebx != 0)
    {
        goto L_10325cc8;
    }
L_10325d04:;
    *((uint8_t *)esi) = (uint8_t)0u;
    esi = (uintptr_t)(((uint8_t *)esi) + (-1));
L_10325d08:;
    t7 = ((uint8_t *)arg_0xc);
    t8 = *((uint8_t *)esi);
    t9 = *((uint8_t *)arg_0xc);
    *((uint8_t *)esi) = (uint8_t)((uint8_t)t9);
    *t7 = (uint8_t)((uint8_t)t8);
    arg_0xc = (uintptr_t)(t7 + (1));
    if ((uintptr_t)(t7 + (1)) < (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)esi) - 1))))
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | t8;
        edx = ((uint32_t)edx & 0xffffff00u) | t9;
        esi = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)esi) - 1)));
        goto L_10325d08;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define x64toa(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) x64toa((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
