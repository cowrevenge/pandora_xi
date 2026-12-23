/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d4470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile_100d4470.h"
#include "ListUtil_PopHead_1002c800.h"

void XiSkeletonActor_XiSkeletonActor_DeleteResp_P14YmResourceFile(struct XiSkeletonActor *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if ((self->mod_resf) != 0u)
    {
        esi = (self->mod_resf);
        edx = in_edx;
L_100d4484: ;
        if (arg1 != xi_ld32(XI_PTR(unsigned char *, esi) + (28)))
        {
            edi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
            edi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            (ListUtil_PopHead(XI_CAST(unsigned char *, esi), (uint32_t)(uintptr_t)(self + 0x7e4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t1 = (*out_edx);
            *out_edx = t1;
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), 1u);
            t2 = (*out_edx);
            edx = t2;
        }
        if (edi != 0u)
        {
            esi = edi;
            goto L_100d4484;
        }
    }
    return;
}
