/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10291fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqhiNode_logic_small_10291fd0.h"
#include "SqhiNode_logic_small_10291fd0.h"

void SqhiNode_logic_small(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = arg1;
L_10291fd5: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (108));
    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(1u));
    if (t1 == 0u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = (SqhiNode_logic_small(XI_CAST(unsigned char *, ecx), eax, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (112)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (112));
        goto L_10291fd5;
    }
    *out_edx = edx;
    return;
}
