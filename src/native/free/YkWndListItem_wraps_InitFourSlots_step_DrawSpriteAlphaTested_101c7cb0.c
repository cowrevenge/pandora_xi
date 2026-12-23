/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c7cb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndListItem_wraps_InitFourSlots_step_DrawSpriteAlphaTested_101c7cb0.h"
#include "YkWndListItem_wraps_InitFourSlots_step_DrawSpriteAlphaTested_inner_step_101c7a90.h"
#include "YmIcon_do_sqPlayOnlineGetIconFileNameEx_101c7b80.h"

void YkWndListItem_wraps_InitFourSlots_step_DrawSpriteAlphaTested(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x3cu;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x40u);
    t1 = (uint32_t)(uintptr_t)(YmIcon_do_sqPlayOnlineGetIconFileNameEx(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    if (t1 == 0u)
    {
        eax = t1;
    }
    else
    {
        edx = t1;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x18u;
        (YkWndListItem_wraps_InitFourSlots_step_DrawSpriteAlphaTested_inner_step(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u), 0u);
        t2 = (*out_edx);
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80808080u));
        t3 = xi_ld32(pnx_sp0 + (-4));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t3));
        t4 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t4));
        t5 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t5));
        t6 = xi_ld32(pnx_sp0 + (-16));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t6));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0xfu));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x1fu));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg2));
        *out_eax = arg2;
        t7 = pnx_gcall_at(pnx_esp, 0x10253f80u, 0x6u, 0u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t2), 9u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), 0x1fu, 0xfu, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t3), 0x80808080u);
        eax = t7;
    }
    return;
}
