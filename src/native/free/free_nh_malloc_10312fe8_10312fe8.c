/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10312fe8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_nh_malloc_10312fe8_10312fe8.h"
#include "free_callnewh_1031d1ae_1031d1ae.h"
#include "free_heap_alloc_10313014_10313014.h"

uint32_t free_nh_malloc_10312fe8(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (arg1 > 0xffffffe0u)
    {
        edx = in_edx;
        goto L_10313011;
    }
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
L_10312fef: ;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (free_heap_alloc_10313014(XI_CAST(unsigned char *, ecx), arg1, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0x8u), arg1, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10313013;
    }
    eax = t1;
    edx = t2;
    if (arg2 == eax) goto L_10313013;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (free_callnewh_1031d1ae(arg1, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        ecx = arg1;
        edx = t4;
        goto L_10312fef;
    }
    edx = t4;
L_10313011: ;
    eax = 0u;
L_10313013: ;
    *out_edx = edx;
    return eax;
    return eax;
}
