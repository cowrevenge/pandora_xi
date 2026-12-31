/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c0bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_XiFileImpl_debug_printf_101c0bc0.h"
#include "fn_10313cef_10313cef.h"
#include "fn_10314982_10314982.h"

void XiFileImpl_XiFileImpl_debug_printf(uint32_t arg1, uint32_t in_ebp, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x200cu;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-8196), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    xi_st32(pnx_sp0 + (-8200), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-8204), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8192))));
    *out_ecx = arg1;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8192));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x2010u);
    *out_eax = fn_10314982(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8192)), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(8)), in_ebp, (*out_edx), in_esi, in_esi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-8196), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8192))));
    *out_edx = t2;
    pnx_esp = pnx_sp0_src - 0x1ff8u;
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291f0u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8192))));
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-8196), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8192))));
    xi_st32(pnx_sp0 + (-8200), (uint32_t)(0x1034f7e0u));
    *out_eax = fn_10313cef(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8192))), 0x1034f7e0u, 0u, 0u, t3, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
}
