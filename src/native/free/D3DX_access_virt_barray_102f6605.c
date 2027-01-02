/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f6605 */
#define XI_TYPED
#include "D3DX_access_virt_barray_102f6605.h"
#include "D3DX_do_barray_io_102f645c.h"
#include "D3DX_jzero_far_102f595e.h"

uint32_t D3DX_access_virt_barray(void *self, uint32_t arg5, struct o_101f2bb0_v462 **arg1, struct o_102f64e7_2 *arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    struct o_10001520_v178 *t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg3 + arg_0x10;
    t2 = arg_0x10;
    t3 = arg2->f_4;
    arg_0x10 = t1;
    if ((arg3 + t2) > t3)
    {
        edi = t1;
        goto L_102f6629;
    }
    eax = t2;
    edi = t1;
    if (((uint32_t)eax) > arg2->f_c)
    {
        goto L_102f6629;
    }
    if (arg2->f_0 != 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_102f663b;
    }
L_102f6629:;
    (*arg1)->f_14 = 0x14u;
    *out_edx = in_edx;
    XI_CALL_AT(-16, (uintptr_t)(*arg1)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg1), (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t4 = (uint32_t)(*out_edx);
    ecx = (uintptr_t)arg1;
    edx = t4;
L_102f663b:;
    if (arg3 < arg2->f_18)
    {
        eax = arg2->f_18;
        goto L_102f664b;
    }
    eax = arg2->f_18;
    if (edi <= (((uint32_t)eax) + arg2->f_10))
    {
        ecx = ((uint32_t)eax) + arg2->f_10;
        goto L_102f669b;
    }
    ecx = ((uint32_t)eax) + arg2->f_10;
L_102f664b:;
    if (arg2->f_22 == 0u)
    {
        (*arg1)->f_14 = 0x44u;
        *out_eax = (uintptr_t)arg1;
        *out_edx = edx;
        t5 = XI_CALL_AT(-16, (uintptr_t)(*arg1)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg1), (uintptr_t)0u, 1u, (uintptr_t)arg1);
        t6 = (uint32_t)(*out_edx);
        eax = t5;
        ecx = (uintptr_t)arg1;
        edx = t6;
    }
    if (arg2->f_21 != 0u)
    {
        *out_esi = (uintptr_t)arg2;
        *out_eax = eax;
        *out_edx = edx;
        t7 = (XI_AT(-28) D3DX_do_barray_io((uintptr_t)arg1, 1u, (struct o_102f63d4_2 *)(*out_esi)));
        t8 = (uint32_t)(*out_edx);
        arg2->f_21 = (uint8_t)0u;
        eax = t7;
        ecx = 1u;
        edx = t8;
    }
    if (arg3 <= arg2->f_18)
    {
        if (((int32_t)(edi - arg2->f_10)) >= 0)
        {
            eax = edi - arg2->f_10;
        }
        else
        {
            eax = 0u;
        }
        arg2->f_18 = (uint32_t)eax;
    }
    else
    {
        arg2->f_18 = arg3;
    }
    *out_esi = (uintptr_t)arg2;
    *out_edx = edx;
    (XI_AT(-28) D3DX_do_barray_io((uintptr_t)arg1, 0u, (struct o_102f63d4_2 *)(*out_esi)));
    t9 = (uint32_t)(*out_edx);
    ecx = 0u;
    edx = t9;
L_102f669b:;
    if (arg2->f_1c >= edi)
    {
        goto L_102f670e;
    }
    ebx = arg2->f_1c;
    if (ebx < arg3)
    {
        if (((uint8_t)arg5) != 0u)
        {
            (*arg1)->f_14 = 0x14u;
            *out_edx = edx;
            XI_CALL_AT(-16, (uintptr_t)(*arg1)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg1), (uintptr_t)0u, 1u, (uintptr_t)arg1);
            t10 = (uint32_t)(*out_edx);
            ecx = (uintptr_t)arg1;
            edx = t10;
        }
        ebx = arg3;
    }
    if (((uint8_t)arg5) != 0u)
    {
        arg2->f_1c = edi;
    }
    if (arg2->f_20 == 0u)
    {
        goto L_102f66f6;
    }
    t11 = arg2->f_18;
    t12 = arg2->f_8;
    arg_0x10 = arg_0x10 - t11;
    ebx = ebx - t11;
    edi = t12 << 7u;
L_102f66ef:;
    if (ebx < arg_0x10)
    {
        goto L_102f66e1;
    }
L_102f670e:;
    if (((uint8_t)arg5) == 0u)
    {
        goto L_102f6718;
    }
L_102f6714:;
    arg2->f_21 = (uint8_t)1u;
L_102f6718:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)((uintptr_t)(&arg2->f_0[(int32_t)arg3]) - arg2->f_18 * 4u);
L_102f66e1:;
    t13 = arg2->f_0[(int32_t)ebx];
    *out_edx = edx;
    D3DX_jzero_far(t13, edi);
    t14 = (uint32_t)(*out_edx);
    ecx = edi;
    edx = t14;
    ebx = ebx + 1u;
    goto L_102f66ef;
L_102f66f6:;
    if (((uint8_t)arg5) != 0u)
    {
        goto L_102f6714;
    }
    (*arg1)->f_14 = 0x14u;
    *out_edx = edx;
    XI_CALL_AT(-16, (uintptr_t)(*arg1)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg1), (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t15 = (uint32_t)(*out_edx);
    edx = t15;
    goto L_102f670e;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_access_virt_barray(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) D3DX_access_virt_barray((void *)(uintptr_t)(a0), (a1), (struct o_101f2bb0_v462 **)(uintptr_t)(a2), (struct o_102f64e7_2 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
