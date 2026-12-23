/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1ae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_LoadDatListSync_101e1ae0.h"
#include "YkWindows_LoadDatSync_101e24f0.h"

void YkWindows_LoadDatListSync(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(self + (0)) == 0u) goto L_101e1b09;
    eax = in_eax;
    edx = in_edx;
    esi = xi_ld32(self + (0));
    edi = 0u;
L_101e1aea: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = YkWindows_LoadDatSync(XI_CAST(unsigned char *, esi), edi, 0u, 0u, 0u, 0u, edi, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_edx);
        if ((uint8_t)t1 == 0u)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            eax = t1;
            edx = t2;
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(2u));
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (32)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
        edi = edi + 1u;
        goto L_101e1aea;
    }
L_101e1b09: ;
    return;
}
