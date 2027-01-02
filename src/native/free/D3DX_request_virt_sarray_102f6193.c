/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f6193 */
#define XI_TYPED
#include "D3DX_request_virt_sarray_102f6193.h"
#include "D3DX_alloc_small_102f5ed9.h"

uintptr_t D3DX_request_virt_sarray(void *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, struct o_102f6193_4 *arg1, uintptr_t arg2, uint32_t arg3, struct o_102f5ed9_13 *in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    struct o_102f5ed9_13 *eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_102f5fd5_t3 *t1;
    struct o_102f5ed9_13 *t2;
    uint32_t t3;
    struct o_102f6193_v41 *t4;
    uint32_t t5;
    uintptr_t t6;
    if (arg2 == 1u)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
        esi = (uintptr_t)arg1->f_4;
    }
    else
    {
        esi = (uintptr_t)arg1->f_4;
        arg1->f_0->f_14 = 0xcu;
        arg1->f_0->f_18 = arg2;
        *out_eax = (uintptr_t)arg1->f_0;
        *out_edx = in_edx;
        t1 = arg1->f_0;
        t2 = (struct o_102f5ed9_13 *)XI_CALL_AT(-16, (uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)arg1);
        t3 = (uint32_t)(*out_edx);
        eax = t2;
        ecx = (uintptr_t)arg1;
        edx = t3;
    }
    *out_eax = (uintptr_t)eax;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (uintptr_t)((struct o_102f5ed9_13 *)(*out_eax));
        t4 = ((struct o_102f6193_v41 *)(XI_AT(-32) D3DX_alloc_small(0u, (struct x_XiDateTime *)ecx, (struct o_102f5ed9_2 *)arg1, reg_ebx, reg_edi, edx, reg_esi, reg_ebx, reg_edi, reg_esi, arg2, 0x78u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t5 = (uint32_t)(*out_edx);
    t4->f_0 = 0u;
    t4->f_4 = arg5;
    t4->f_8 = arg4;
    t4->f_c = arg6;
    t4->f_22 = (uint8_t)0u;
    t4->f_20 = (uint8_t)((uint8_t)arg3);
    t6 = ((struct o_102ef234_2 *)esi)->f_40;
    t4->f_24 = t6;
    ((struct o_102ef234_2 *)esi)->f_40 = (uintptr_t)t4;
    *out_edx = t5;
    return (uintptr_t)t4;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_request_virt_sarray(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a12) D3DX_request_virt_sarray((void *)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_102f6193_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_102f5ed9_13 *)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
