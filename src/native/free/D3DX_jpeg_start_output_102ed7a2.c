/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ed7a2 */
#define XI_TYPED
#include "D3DX_jpeg_start_output_102ed7a2.h"
#include "D3DX_output_pass_setup_102ed5d8.h"

uintptr_t D3DX_jpeg_start_output(struct o_102ed7a2_0 *arg1, uintptr_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (arg1->f_10 == 0xcfu)
    {
        edx = in_edx;
    }
    else
    {
        eax = arg1->f_10;
        if (((uint32_t)eax) == 0xccu)
        {
            edx = in_edx;
        }
        else
        {
            arg1->f_0->f_14 = 0x12u;
            t1 = arg1->f_10;
            arg1->f_0->f_18 = t1;
            *out_edx = in_edx;
            XI_CALL_AT(0, (uintptr_t)arg1->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)arg1);
            t2 = (uint32_t)(*out_edx);
            edx = t2;
        }
    }
    if (((int32_t)arg2) > 0)
    {
        ecx = arg2;
    }
    else
    {
        ecx = 1u;
    }
    if (((struct o_101ce7a0_v321 *)arg1->f_18c)->f_11 == 0u)
    {
        eax = arg1->f_18c;
    }
    else
    {
        if (((int32_t)ecx) <= ((int32_t)arg1->f_7c))
        {
            eax = arg1->f_7c;
        }
        else
        {
            eax = arg1->f_7c;
            ecx = eax;
        }
    }
    arg1->f_84 = (uintptr_t)((struct o_1001b0f0_6 *)ecx);
    *out_esi = (uintptr_t)arg1;
    *out_eax = eax;
    t3 = (XI_AT(-8) D3DX_output_pass_setup(0u, ((struct o_1001b0f0_6 *)ecx), eax, in_ebp, in_ebx, in_edi, edx, (uintptr_t)arg1, (struct o_102ed5d8_8 *)arg1, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx));
    t4 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t4;
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_start_output(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) D3DX_jpeg_start_output((struct o_102ed7a2_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
