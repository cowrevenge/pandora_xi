/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10275170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqMemInit_10275170.h"
#include "SqMem_InitBlock_102751b0.h"

void sqMemInit(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = 0x1099cef8u;
L_10275176: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (SqMem_InitBlock(esi, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((int32_t)(esi + 0x60u) < (int32_t)0x1099d1f8u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = esi + 0x60u;
        goto L_10275176;
    }
    XI_GLOBAL(uint32_t, 0x103b2848u) = (uint32_t)(0xabbadabau);
;
    XI_GLOBAL(uint32_t, 0x1099d1f8u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1099d1fcu) = (uint32_t)(0u);
;
    return;
}
