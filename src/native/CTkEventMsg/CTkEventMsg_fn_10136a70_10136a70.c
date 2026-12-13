/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEventMsg_fn_10136a70_10136a70.h"
#include "CTkEventMsg_OnInitialUpdatePrimitive_10136450.h"
#include "CTkObList_GetHeadPosition_10126500.h"

void CTkEventMsg_fn_10136a70(struct CTkEventMsg *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (CTkEventMsg_OnInitialUpdatePrimitive(XI_PTRP(unsigned char *, self), 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x10485a70u)) == 1u)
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x14u), &pnx_callee_eax), 0u);
    t7 = machine_edx;
    self->field_0x58 = (uint32_t)(t6);
;
    *out_edx = t7;
    return;
}
