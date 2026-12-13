/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101889e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_UpdateTree_101889e0.h"
#include "XiZone_UpdateTree_101889e0.h"

void XiZone_UpdateTree(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = (XiZone_UpdateTree(XI_CAST(unsigned char *, ecx), in_eax, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t2 = machine_edx;
        eax = t1;
        edx = t2;
    }
    if (xi_ld32(self + (16)) == 0u) goto L_10188a04;
    esi = xi_ld32(self + (16));
L_101889f6: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = ((uint32_t (*)(void))(uintptr_t)0x1018a320u)();
    t4 = machine_edx;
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
