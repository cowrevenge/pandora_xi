/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101def10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBlackMain_YkWndBlackMain_OpenBlack_101def10.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndBlackMain_CloseBlack_101def70.h"
#include "YkWndBlackMain_YkWndBlackMain_MakeList_101decc0.h"
#include "YkWndList_SetLine_101f6700.h"
#include "get_font_by_index_101c8c30.h"

void YkWndBlackMain_YkWndBlackMain_OpenBlack(struct YkWndBlackMain *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (YkWndBlackMain_CloseBlack(XI_PTRP(unsigned char *, self), (*out_edx), in_esi, (pnx_sp0_src - 0x8u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_edx);
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (0))) + (300));
    self->field_0x58 = (uint32_t)(t6);
;
    self->field_0x34 = (uint32_t)(t6);
;
    self->field_0x49 = (uint8_t)(1u);
;
    t7 = (YkWndList_SetLine(XI_PTRP(unsigned char *, self), 0xfu), 0u);
    t8 = (*out_edx);
    self->field_0x16 = (uint16_t)(1u);
;
    self->field_0x30 = (uint32_t)(0x1037f194u);
;
    self->field_0x26 = (uint16_t)(0x10u);
;
    t9 = (YkWndBlackMain_YkWndBlackMain_MakeList(0u, XI_PTRP(struct YkWndBlackMain *, self), in_ebp, in_ebx, in_edi, t8, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t10 = (*out_edx);
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037f1acu, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x14u), 0x1037f1acu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return;
}
