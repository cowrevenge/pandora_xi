/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SceneRecord_bit_math_routine_10273d30.h"
#include "Chasm_float_math_routine_10273f60.h"
#include "SqVec_bit_math_small_10274360.h"

uint32_t SceneRecord_bit_math_routine(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;

    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) <= 0)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_10273d57;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    edi = 0u;
L_10273d44: ;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    Chasm_float_math_routine(0u, arg1, edi, arg2, (pnx_sp0_src - 0x1cu), edi, arg2, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (8)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        ecx = t1;
        edx = t2;
        edi = edi + 1u;
        goto L_10273d44;
    }
    ecx = t1;
    edx = t2;
L_10273d57: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
        goto L_10273d73;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    edi = 0u;
L_10273d60: ;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    (SqVec_bit_math_small(arg1, edi, arg2, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (24)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
        ecx = t3;
        edx = t4;
        edi = edi + 1u;
        goto L_10273d60;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    edx = t4;
L_10273d73: ;
    *out_edx = edx;
    return (uint32_t)(eax);
}
