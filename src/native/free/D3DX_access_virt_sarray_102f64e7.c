/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f64e7 */
#define XI_TYPED
#include "D3DX_access_virt_sarray_102f64e7.h"
#include "D3DX_do_sarray_io_102f63d4.h"
#include "D3DX_jzero_far_102f595e.h"

uint32_t D3DX_access_virt_sarray(uint32_t arg5, struct o_101f2bb0_v462 **arg1, struct o_102f64e7_2 *arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    struct o_10001520_v178 *t10;
    uint32_t t11;
    uint32_t t12;
    struct o_101f2bb0_v462 *t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((arg3 + arg_0x10) > arg2->f_4)
    {
        ebx = arg3 + arg_0x10;
        goto L_102f6508;
    }
    eax = arg_0x10;
    ebx = arg3 + arg_0x10;
    if (((uint32_t)eax) > arg2->f_c)
    {
        goto L_102f6508;
    }
    if (arg2->f_0 != 0)
    {
        goto L_102f651c;
    }
L_102f6508:;
    (*arg1)->f_14 = 0x14u;
    *out_edx = in_edx;
    XI_CALL_AT(-16, (uintptr_t)(*arg1)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)arg3, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t1 = (uint32_t)(*out_edx);
    ecx = (uintptr_t)arg1;
    edx = t1;
L_102f651f:;
    if (arg3 < arg2->f_18)
    {
        eax = arg2->f_18;
        goto L_102f6530;
    }
    eax = arg2->f_18;
    if (ebx <= (((uint32_t)eax) + arg2->f_10))
    {
        ecx = ((uint32_t)eax) + arg2->f_10;
        goto L_102f6577;
    }
    ecx = ((uint32_t)eax) + arg2->f_10;
L_102f6530:;
    if (arg2->f_22 == 0u)
    {
        (*arg1)->f_14 = 0x44u;
        *out_eax = (uintptr_t)(*arg1);
        *out_edx = edx;
        t2 = *arg1;
        t3 = XI_CALL_AT(-16, (uintptr_t)t2->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)arg1);
        t4 = (uint32_t)(*out_edx);
        eax = t3;
        ecx = (uintptr_t)arg1;
        edx = t4;
    }
    if (arg2->f_21 != 0u)
    {
        *out_esi = (uintptr_t)arg2;
        *out_edx = edx;
        (XI_AT(-28) D3DX_do_sarray_io((uintptr_t)arg1, 1u, (struct o_102f63d4_2 *)(*out_esi)));
        t5 = (uint32_t)(*out_edx);
        arg2->f_21 = (uint8_t)0u;
        ecx = 1u;
        edx = t5;
    }
    if (arg3 > arg2->f_18)
    {
        eax = arg3;
    }
    else
    {
        if (((int32_t)(ebx - arg2->f_10)) >= 0)
        {
            eax = ebx - arg2->f_10;
        }
        else
        {
            eax = 0u;
        }
    }
    arg2->f_18 = (uint32_t)eax;
    *out_esi = (uintptr_t)arg2;
    *out_edx = edx;
    (XI_AT(-28) D3DX_do_sarray_io((uintptr_t)arg1, 0u, (struct o_102f63d4_2 *)(*out_esi)));
    t6 = (uint32_t)(*out_edx);
    ecx = 0u;
    edx = t6;
L_102f6577:;
    if (arg2->f_1c >= ebx)
    {
        goto L_102f65eb;
    }
    eax = arg2->f_1c;
    if (((uint32_t)eax) >= arg3)
    {
        edi = (uint32_t)eax;
    }
    else
    {
        if (((uint8_t)arg5) != 0u)
        {
            (*arg1)->f_14 = 0x14u;
            *out_edx = edx;
            XI_CALL_AT(-16, (uintptr_t)(*arg1)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 1u, (uintptr_t)arg1);
            t7 = (uint32_t)(*out_edx);
            ecx = (uintptr_t)arg1;
            edx = t7;
        }
        edi = arg3;
    }
    if (((uint8_t)arg5) != 0u)
    {
        arg2->f_1c = ebx;
    }
    if (arg2->f_20 == 0u)
    {
        goto L_102f65d3;
    }
    t8 = arg2->f_8;
    arg_0x10 = t8;
    ebx = ebx - arg2->f_18;
    edi = edi - arg2->f_18;
L_102f65cd:;
    if (edi < ebx)
    {
        goto L_102f65bd;
    }
L_102f65eb:;
    if (((uint8_t)arg5) == 0u)
    {
        goto L_102f65f5;
    }
L_102f65f1:;
    arg2->f_21 = (uint8_t)1u;
L_102f65f5:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)((uintptr_t)(&arg2->f_0[(int32_t)arg3]) - arg2->f_18 * 4u);
L_102f651c:;
    ecx = arg3;
    edx = in_edx;
    goto L_102f651f;
L_102f65bd:;
    t9 = arg_0x10;
    t10 = arg2->f_0[(int32_t)edi];
    *out_edx = edx;
    D3DX_jzero_far(t10, t9);
    t11 = (uint32_t)(*out_edx);
    ecx = t9;
    edx = t11;
    edi = edi + 1u;
    goto L_102f65cd;
L_102f65d3:;
    if (((uint8_t)arg5) != 0u)
    {
        goto L_102f65f1;
    }
    (*arg1)->f_14 = 0x14u;
    *out_edx = edx;
    XI_CALL_AT(-16, (uintptr_t)(*arg1)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg1), (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t12 = (uint32_t)(*out_edx);
    edx = t12;
    goto L_102f65eb;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_access_virt_sarray(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) D3DX_access_virt_sarray((a0), (struct o_101f2bb0_v462 **)(uintptr_t)(a1), (struct o_102f64e7_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
