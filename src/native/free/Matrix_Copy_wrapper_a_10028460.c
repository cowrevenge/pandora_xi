/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10028460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Matrix_Copy_wrapper_a_10028460.h"
#include "Matrix_Copy_100279f0.h"

void Matrix_Copy_wrapper_a(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[156];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 116;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    ebx = 4u;
    edi = (uint32_t)(uintptr_t)(self);
L_10028472: ;
    edx = edi;
    esi = 4u;
L_10028479: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (0))));
    if (esi != 1u)
    {
        eax = eax + 4u;
        edx = edx + 0x10u;
        esi = esi - 1u;
        goto L_10028479;
    }
    eax = eax + 4u;
    edx = edx + 0x10u;
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        edi = edi + 4u;
        goto L_10028472;
    }
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-88), xi_ld32(pnx_sp0 + (-80)));
    t1 = (uint32_t)(uintptr_t)((Matrix_Copy((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), &pnx_callee_edx), 0u));
    t2 = in_edx;
    *out_edx = t2;
    return;
}
