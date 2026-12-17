/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartySolo1_fn_10204880_10204880.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndList_SetLine_101f6700.h"
#include "get_font_by_index_101c8c30.h"

uint32_t YkWndPartySolo1_fn_10204880(struct YkWndPartySolo1 *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (get_font_by_index(2u, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (1884));
    t4 = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    self->field_0x898 = (uint32_t)(t3);
;
    *out_eax = t4;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t5 = (get_font_by_index(1u, &pnx_callee_eax), 0u);
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (300));
    t7 = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
    self->field_0x34 = (uint32_t)(t6);
;
    self->field_0x49 = (uint8_t)(1u);
;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    (YkWndList_SetLine(XI_PTRP(unsigned char *, self), 0xfu), 0u);
    t8 = machine_edx;
    self->field_0x16 = (uint16_t)(4u);
;
    self->field_0x30 = (uint32_t)(0x10385378u);
;
    self->field_0x26 = (uint16_t)(0x10u);
;
    self->field_0x2c = (uint8_t)(4u);
;
    self->field_0x2d = (uint8_t)(4u);
;
    *out_eax = 4u;
    *out_edx = t8;
    t9 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385474u, 1u, 0u, in_ebx, 0x10621838u, in_edi, in_edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x10385474u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t10 = machine_edx;
    *out_edx = t10;
    return t9;
    return 0u;
}
