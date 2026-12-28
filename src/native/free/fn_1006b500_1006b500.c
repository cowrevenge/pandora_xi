/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006b500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_1006b500_1006b500.h"
#include "fn_1006b630_1006b630.h"

uint32_t fn_1006b500(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st8(self + (0), (uint8_t)(0u));
    eax = arg1;
    edx = in_edx;
L_1006b50c: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - arg1), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = eax + 1u;
        edx = (edx & 0xffffff00u) | t1;
        goto L_1006b50c;
    }
    eax = eax + 1u;
    edx = (edx & 0xffffff00u) | t1;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (uint32_t)(uintptr_t)((fn_1006b630((uint32_t)(uintptr_t)(self)), 0u));
    t3 = (*out_edx);
    *out_edx = t3;
    return (uint32_t)(eax);
}
