/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10018b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OpeningSubtitleSubA_wraps_ReleaseChain_10018b00.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "YmResource_fn_10071050_10071050.h"

void OpeningSubtitleSubA_wraps_ReleaseChain(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    xi_st32(self + (0), (uint32_t)(0x10329fdcu));
    if (xi_ld32(self + (4)) == 0u) goto L_10018b24;
    eax = xi_ld32(self + (4));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_10018b24;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edi, in_edx, in_esi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t2;
    YmResource_fn_10071050(t1, (uint32_t)(uintptr_t)(self + 4u), 0u, t2, 0u); return;
    return;
L_10018b24: ;
    return;
}
