/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10178d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_KO_empty_vslot1_10178d40.h"
#include "EffectOffscreen_FreeSplineSet_100550f0.h"
#include "ZoneMap_TeardownStep_1017b1e0.h"

void KO_KO_empty_vslot1(struct KO *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 3u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_10178d53;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    if (eax != 6u)
    {
        edx = in_edx;
        goto L_10178d65;
    }
L_10178d53: ;
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (ZoneMap_TeardownStep(XI_PTRP(unsigned char *, self), 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (EffectOffscreen_FreeSplineSet(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x3959cu), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_10178d65: ;
    *out_edx = edx;
    return;
}
