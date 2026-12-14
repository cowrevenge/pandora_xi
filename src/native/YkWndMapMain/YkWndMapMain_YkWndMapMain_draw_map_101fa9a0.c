/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fa9a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_YkWndMapMain_draw_map_101fa9a0.h"
#include "YkWndMapMain_CloseImage_101fab20.h"
#include "YkWndMapMain_OnDrawPrimitive_101fa9c0.h"
#include "menu_cnqframe_fn_101eebd0_101eebd0.h"

void YkWndMapMain_YkWndMapMain_draw_map(struct YkWndMapMain *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;

    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (menu_cnqframe_fn_101eebd0(0u, XI_PTRP(struct menu_cnqframe *, self), in_eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, in_edx, in_esi, in_fswx, in_zf, in_ebx, in_edi, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (YkWndMapMain_OnDrawPrimitive(XI_PTRP(unsigned char *, self), 0u, (uint32_t)(uintptr_t)(self), 0u, 0u, 0u, &pnx_callee_eax), 0u);
    t4 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_esi = in_esi;
    *out_edx = t4;
    YkWndMapMain_CloseImage(XI_PTRP(unsigned char *, self), t4, t4, (uint32_t *)(uintptr_t)(out_edx)); return;
}
