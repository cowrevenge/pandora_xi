/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cf160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_any_part_shown_100cf160.h"
#include "XiSkeletonActor_XiSkeletonActor_part_is_shown_100d6180.h"

uint32_t XiSkeletonActor_XiSkeletonActor_any_part_shown(struct XiSkeletonActor *self, uint32_t eax, uint32_t edi, uint32_t edx, uint32_t esi, uint32_t saved_edi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
/* Emulate the two pushes so the callee sees the same stack layout if it inspects it. */
    xi_st32(pnx_sp0 + (-4), (uint32_t)(saved_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(saved_edi));

    for (uint32_t i = 0u; i < 10u; ++i)
    {
        /* Before each call, esp is (uint32_t)(pnx_sp0_src + (uint32_t)(-8)) after the two saved-register pushes. */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        *out_eax = (XiSkeletonActor_XiSkeletonActor_part_is_shown(XI_PTRP(struct XiSkeletonActor *, self), i, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }

    /* Emulate pop edi / pop esi. */
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-4));

    /* eax and edx are whatever the last call left behind. */
    *out_edx = (*out_edx);
    return (*out_eax);
    return 0u;
}
