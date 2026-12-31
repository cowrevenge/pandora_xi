/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BINDATAtoMenber_10159970.h"
#include "CTkItemDataMenber_Init_10159a20.h"

uint32_t BINDATAtoMenber(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t t1;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (arg1 > 3u) goto L_101599f3;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10159a04u + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101599a3u: goto L_101599a3;
    case 0x101599bbu: goto L_101599bb;
    case 0x101599d3u: goto L_101599d3;
    case 0x101599ebu: goto L_101599eb;
    default: XI_TRAP(0x1015999cu, "switch");
    }
    return 0u;
L_101599a3: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x18u);
    return (uint32_t)((CTkItemDataMenber_Init((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, (*out_edx), 0u, (pnx_sp0_src - 0x18u), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_101599bb: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xbf800000u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    pnx_esp = pnx_sp0_src - 0x10u;
    return (uint32_t)((CTkItemDataMenber_Init((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, (*out_edx), 0u, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_101599d3: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    pnx_esp = pnx_sp0_src - 0x10u;
    return (uint32_t)((CTkItemDataMenber_Init((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, (*out_edx), 0u, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
L_101599eb: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xbf800000u));
L_101599f3: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    pnx_esp = pnx_sp0_src - 0x10u;
    return (uint32_t)((CTkItemDataMenber_Init((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, (*out_edx), 0u, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
}
