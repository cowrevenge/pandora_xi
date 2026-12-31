/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018ca20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSchStatus_fn_1018ca20_1018ca20.h"
#include "CXiSchStatus_GetResult_1018c980.h"

uint32_t CXiSchStatus_fn_1018ca20(struct CXiSchStatus *self, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if ((self->m_pclsData) == 0u)
    {
        edx = (self->m_pclsData);
        goto L_1018ca3d;
    }
    edx = (self->m_pclsData);
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edx) + (28)) == (self->field_0x3))
    {
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edx) + (28));
        goto L_1018ca3b;
    }
    eax = (self->field_0x3);
    edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edx) + (28));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = CXiSchStatus_GetResult(0u, XI_PTRP(unsigned char *, self), eax, eax, (uint32_t)(uintptr_t)(self), edx, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_1018ca3b: ;
L_1018ca3d: ;
    *out_edx = edx;
    return 0u;
    return eax;
}
