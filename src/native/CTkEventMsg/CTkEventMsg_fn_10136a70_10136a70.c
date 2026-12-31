/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEventMsg_fn_10136a70_10136a70.h"
#include "CTkEventMsg_OnInitialUpdatePrimitive_10136450.h"
#include "CTkObList_GetHeadPosition_10126500.h"

uint32_t CTkEventMsg_fn_10136a70(struct CTkEventMsg *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (CTkEventMsg_OnInitialUpdatePrimitive(XI_PTRP(unsigned char *, self), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((XI_GLOBAL(uint8_t, 0x10485a70u)) == 1u)
    {
        eax = t1 & 0xffffff00u;
        ecx = (t2 & 0xffffff00u) | 1u;
    }
    else
    {
        eax = t1 & 0xffffff00u;
        ecx = (t2 & 0xffffff00u) | 1u;
        xi_st8(XI_PTR(unsigned char *, (self->field_0x8)) + (132), (uint8_t)((uint8_t)eax));
    }
    t4 = (self->field_0x8);
    xi_st8(XI_PTR(unsigned char *, t4) + (134), (uint8_t)((uint8_t)eax));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))) + (135), (uint8_t)((uint8_t)ecx));
    *out_edx = t4;
    t5 = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x14u), &pnx_callee_eax), pnx_callee_eax);
    t7 = (*out_edx);
    self->field_0x58 = (uint32_t)(t6);
;
    *out_edx = t7;
    return t6;
}
