/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10028460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Matrix_Copy_wrapper_a_10028460.h"
#include "Matrix_Copy_100279f0.h"

uint32_t Matrix_Copy_wrapper_a(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x54u;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi));
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    ebx = 4u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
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
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x58u);
    t1 = (uint32_t)(uintptr_t)(Matrix_Copy((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
}
