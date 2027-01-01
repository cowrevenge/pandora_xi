/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10035210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_GetOsmResId_10035210.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "YmResource_fn_10071060_10071060.h"

void KzObject_GetOsmResId(uint32_t *param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u)) == 0u) goto L_10035226;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u));
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(uintptr_t)(param_1) + 4u), (*out_edx), (pnx_sp0_src - 0x8u), out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if ((uint8_t)eax != 0u) goto L_1003522a;
L_10035226: ;
    reg_esi = in_esi;
    { *out_eax = 0u; return; }
L_1003522a: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u));
    *out_eax = t3;
    { pnx_callee_eax = (*out_eax); t4 = (YmResourceFile_fn_10072fb0(t3, &pnx_callee_eax), pnx_callee_eax); }
    eax = t4;
    reg_esi = in_esi;
    { *out_eax = eax + xi_ld16(XI_PTR(unsigned char *, eax + 0x32u)) * 0x1eu + 0x34u; return; }
}
