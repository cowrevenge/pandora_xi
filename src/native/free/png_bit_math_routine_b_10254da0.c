/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10254da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_bit_math_routine_b_10254da0.h"
#include "operator_delete_10311bf0.h"
#include "png_bit_math_routine_a_102545b0.h"
#include "png_bit_math_small_c_10254bb0.h"

void png_bit_math_routine_b(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)((png_bit_math_small_c((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u), eax, in_edx), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    if (xi_ld32(self + (4)) == xi_ld32(self + (8)))
    {
        ecx = t2;
        edx = t3;
        goto L_10254dc5;
    }
    eax = t1;
    edx = t3;
    ebx = xi_ld32(self + (8));
    esi = xi_ld32(self + (4));
L_10254db7: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t4 = (png_bit_math_routine_a(XI_CAST(unsigned char *, esi), esi, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    if (esi + 0x30u != ebx)
    {
        eax = t4;
        edx = t6;
        esi = esi + 0x30u;
        goto L_10254db7;
    }
    ecx = t5;
    edx = t6;
L_10254dc5: ;
    t7 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    operator_delete(t7, in_eax);
    t8 = machine_edx;
    xi_st32(self + (4), (uint32_t)(0u));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st32(self + (12), (uint32_t)(0u));
    *out_edx = t8;
    return;
}
