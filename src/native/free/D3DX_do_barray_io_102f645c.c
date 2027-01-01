/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f645c */
#define XI_TYPED
#include "D3DX_do_barray_io_102f645c.h"

uint32_t D3DX_do_barray_io(uintptr_t arg1, uint32_t arg2, struct o_102f63d4_2 *in_esi)
{
    XI_ENTER
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = in_esi->f_8 << 7u;
    if (((int32_t)in_esi->f_10) <= 0)
    {
        eax = in_esi->f_10;
        goto L_102f64e3;
    }
    eax = in_esi->f_10;
    ebx = in_esi->f_18 * (in_esi->f_8 << 7u);
    edi = 0u;
    loc_c = t1;
L_102f647b:;
    if (((int32_t)in_esi->f_14) >= ((int32_t)(eax - edi)))
    {
        eax = eax - edi;
    }
    else
    {
        ecx = in_esi->f_14;
        eax = ecx;
    }
    if (((int32_t)eax) < ((int32_t)(in_esi->f_1c - (edi + in_esi->f_18))))
    {
        ecx = edi + in_esi->f_18;
    }
    else
    {
        ecx = edi + in_esi->f_18;
        edx = in_esi->f_1c - (edi + in_esi->f_18);
        eax = edx;
    }
    if (((int32_t)eax) < ((int32_t)(in_esi->f_4 - ecx)))
    {
        edx = in_esi->f_4 - ecx;
    }
    else
    {
        edx = in_esi->f_4 - ecx;
        eax = edx;
    }
    if (((int32_t)eax) <= 0)
    {
        goto L_102f64e3;
    }
    if (((uint8_t)arg2) == 0u)
    {
        loc_8 = eax * loc_c;
        t3 = in_esi->f_0[(int32_t)edi];
        XI_CALL_AT(-28, (uintptr_t)in_esi->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)in_esi->f_0, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)(&in_esi->f_28), (uintptr_t)t3);
    }
    else
    {
        loc_8 = eax * loc_c;
        t2 = in_esi->f_0[(int32_t)edi];
        XI_CALL_AT(-28, (uintptr_t)in_esi->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)(&in_esi->f_28), (uintptr_t)t2);
    }
    if (((int32_t)(edi + in_esi->f_14)) < ((int32_t)in_esi->f_10))
    {
        eax = in_esi->f_10;
        ebx = ebx + loc_8;
        edi = edi + in_esi->f_14;
        goto L_102f647b;
    }
    eax = in_esi->f_10;
L_102f64e3:;
    reg_ebx = in_ebx;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_do_barray_io(a0, a1, a2, a3) (XI_SP(a3) D3DX_do_barray_io((uintptr_t)(uintptr_t)(a0), (a1), (struct o_102f63d4_2 *)(uintptr_t)(a2)))
