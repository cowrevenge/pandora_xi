/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c0bc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_XiFileImpl_debug_printf_101c0bc0.h"
#include "fn_10313cef_10313cef.h"
#include "fn_10314982_10314982.h"

void XiFileImpl_XiFileImpl_debug_printf(uint32_t arg1, uint32_t in_ebp, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    xi_st32(pnx_sp0 + (-8196), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    xi_st32(pnx_sp0 + (-8200), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-8204), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8192))));
    *out_ecx = arg1;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8192));
    { xi_st32(pnx_sp0 + (-8192), (uint32_t)(xi_ld32(pnx_sp0 + (-8192)))); xi_st32(pnx_sp0 + (-8188), (uint32_t)(xi_ld32(pnx_sp0 + (-8188)))); pnx_callee_eax = (*out_eax); fn_10314982(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8192)), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(8)), reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x2010u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-8196), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8192))));
    *out_edx = t2;
    pnx_gcall_at((pnx_sp0_src - 0x2000u), (XI_GLOBAL(uint32_t, 0x103291f0u)), 0x12u, 0u, t1, 0u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8192)));
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-8196), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8192))));
    xi_st32(pnx_sp0 + (-8200), (uint32_t)(0x1034f7e0u));
    { xi_st32(pnx_sp0 + (-8196), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8192)))); fn_10313cef(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8192))), 0x1034f7e0u, reg_ebx, reg_edi, t3, reg_esi, (pnx_sp0_src - 0x200cu), &pnx_callee_eax, out_ecx, out_edx); }
    return;
}
