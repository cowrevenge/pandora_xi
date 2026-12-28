/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101addc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_conf3win_fn_101addc0_101addc0.h"
#include "ShapeMng_FindShape_10120450.h"
#include "YmResourceFile_YmResourceFile_AddTexture_10073ba0.h"

uint32_t menu_conf3win_fn_101addc0(uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax = (*out_eax);
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x31u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = arg1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x10u);
    t1 = YmResourceFile_YmResourceFile_AddTexture(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0x31u, arg1, eax, in_ecx);
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) == 0u) goto L_101addfb;
    eax = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    edx = t2;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_101addfb;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(eax + 0x30u));
    pnx_esp = pnx_sp0_src - 0x0u;
    t3 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), eax + 0x30u, eax, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return xi_ld32(XI_PTR(unsigned char *, arg2 * 4u + xi_ld32(XI_PTR(unsigned char *, t3) + (0))));
L_101addfb: ;
    return 0u;
    return eax;
}
