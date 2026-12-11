/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrl_assign_next_row_index_wrapper_a_inner_step_10141e00.h"
#include "menu_mp_fn_10141c20_10141c20.h"

void YkWndItemCtrl_assign_next_row_index_wrapper_a_inner_step(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    esi = 0u;
L_10141e03: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = menu_mp_fn_10141c20(esi, eax, &pnx_callee_eax);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint16_t)t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        xi_st16(XI_PTR(unsigned char *, 0x10578262u + esi * 2u), (uint16_t)(0xffffu));
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        xi_st16(XI_PTR(unsigned char *, 0x10578262u + esi * 2u), (uint16_t)((uint16_t)eax));
    }
    if ((int32_t)(esi + 1u) < 12)
    {
        esi = esi + 1u;
        goto L_10141e03;
    }
    XI_GLOBAL(uint32_t, 0x1057825cu) = (uint8_t)((XI_GLOBAL(uint32_t, 0x1057825cu)) | 4u);
;
    XI_GLOBAL(uint32_t, 0x105782aau) = (uint8_t)(1u);
;
    return;
}
