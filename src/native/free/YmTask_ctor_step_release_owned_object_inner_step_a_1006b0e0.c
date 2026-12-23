/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006b0e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_ctor_step_release_owned_object_inner_step_a_1006b0e0.h"

void YmTask_ctor_step_release_owned_object_inner_step_a(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st32(self + (0), (uint32_t)(0x1032c128u));
    eax = in_eax;
    edx = in_edx;
    esi = 0u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x28u);
L_1006b0f0: ;
    if (xi_ld8(XI_PTRP(unsigned char *, esi + (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, esi + (uint32_t)(uintptr_t)(self) + 8u));
    }
    else
    {
        *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        *out_edx = edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), (uint32_t)(uintptr_t)(t1));
        t3 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
        eax = t2;
        edx = t3;
    }
    if ((int32_t)(esi + 1u) < 32)
    {
        esi = esi + 1u;
        edi = edi + 0x20u;
        goto L_1006b0f0;
    }
    return;
}
