/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100283c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mat4_InvertOrthonormal_100283c0.h"
#include "KzObject_fn_10028140_10028140.h"
#include "Matrix_Copy_100279f0.h"
#include "fn_10026e90_10026e90.h"

void Mat4_InvertOrthonormal(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[176];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 136;
double d2;
    double d3;
    double d4;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    xi_st32(pnx_sp0 + (-108), xi_ld32(pnx_sp0 + (-96)));
    (fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(self + 0x30u), &pnx_callee_edx), 0u);
    xi_st32(self + (60), (uint32_t)(0u));
    xi_st32(self + (56), (uint32_t)(0u));
    xi_st32(self + (52), (uint32_t)(0u));
    xi_st32(self + (48), (uint32_t)(0u));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    ebx = 4u;
    edi = (uint32_t)(uintptr_t)(self);
L_100283f2: ;
    ecx = edi;
    edx = 4u;
L_100283f9: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
    if (edx != 1u)
    {
        eax = eax + 4u;
        ecx = ecx + 0x10u;
        edx = edx - 1u;
        goto L_100283f9;
    }
    eax = eax + 4u;
    edx = edx - 1u;
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        edi = edi + 4u;
        goto L_100283f2;
    }
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-96)));
    t1 = (KzObject_fn_10028140(XI_CAST(struct KzObject *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    d2 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-80));
    xi_stf32(pnx_sp0 + (-16), (float)((float)d2));
    d3 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-76));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d3));
    d4 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-72));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d4));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    t5 = (uint32_t)(uintptr_t)((Matrix_Copy((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), &pnx_callee_edx), 0u));
    return;
}
