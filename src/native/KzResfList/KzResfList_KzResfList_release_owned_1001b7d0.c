/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001b7d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzResfList_KzResfList_release_owned_1001b7d0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "YmResource_fn_10071050_10071050.h"

void KzResfList_KzResfList_release_owned(struct KzResfList *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) != 1u) goto L_1001b7f1;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) == 0u) goto L_1001b7f1;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    *out_eax = eax;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax))), reg_edi, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t2 = (*out_edx);
    *out_edx = t2;
    { reg_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x1cu; *out_edx = t2; *out_eax = YmResource_fn_10071050(t1, reg_edi, reg_esi, (pnx_sp0_src - 0x0u), &reg_ecx, out_edx); }
    return;
L_1001b7f1: ;
    return;
}
