/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fa9a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_YkWndMapMain_draw_map_101fa9a0.h"
#include "YkWndMapMain_CloseImage_101fab20.h"
#include "YkWndMapMain_OnDrawPrimitive_101fa9c0.h"
#include "menu_cnqframe_fn_101eebd0_101eebd0.h"

void YkWndMapMain_YkWndMapMain_draw_map(struct YkWndMapMain *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (menu_cnqframe_fn_101eebd0(0u, XI_PTRP(struct menu_cnqframe *, self), in_ebp, in_ebx, in_edi, in_esi, in_fswx, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (YkWndMapMain_OnDrawPrimitive(XI_PTRP(unsigned char *, self), 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t4 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_esi = in_esi;
    *out_edx = t4;
    YkWndMapMain_CloseImage(XI_PTRP(unsigned char *, self), t4, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)); return;
}
