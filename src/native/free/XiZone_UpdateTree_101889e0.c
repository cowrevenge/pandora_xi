/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101889e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_UpdateTree_101889e0.h"
#include "Env_UpdateTimeKeys_1018a320.h"
#include "XiZone_UpdateTree_101889e0.h"

void XiZone_UpdateTree(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(self + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (XiZone_UpdateTree(XI_CAST(unsigned char *, ecx), in_eax, in_edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if (xi_ld32(self + (16)) == 0u) goto L_10188a04;
    esi = xi_ld32(self + (16));
L_101889f6: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (Env_UpdateTimeKeys(XI_CAST(unsigned char *, esi), eax, edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) != 0u)
    {
        eax = t3;
        edx = t4;
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        goto L_101889f6;
    }
L_10188a04: ;
    return;
}
