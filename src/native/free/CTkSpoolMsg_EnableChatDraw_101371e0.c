/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101371e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkSpoolMsg_EnableChatDraw_101371e0.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

void CTkSpoolMsg_EnableChatDraw(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x18u);
    t1 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), &pnx_callee_eax), pnx_callee_eax));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    if (t1 == 0u)
    {
        edx = t2;
        loc_4 = t1;
        goto L_1013724b;
    }
    eax = t1;
    edx = t2;
    loc_4 = t1;
L_101371f8: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    pnx_esp = pnx_sp0_src - 0x10u;
    t3 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    if (xi_ld16(XI_PTR(unsigned char *, t3) + (330)) != 0u)
    {
        edx = t4;
        goto L_10137243;
    }
    edi = eax;
    eax = t3;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (272)) > (int32_t)arg1)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (272));
        goto L_1013724b;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (272));
    xi_st16(self + (108), (uint16_t)(8u));
    xi_st32(self + (104), (uint32_t)(edi));
    xi_st16(XI_PTR(unsigned char *, eax) + (330), (uint16_t)(1u));
    xi_st16(self + (78), (uint16_t)((uint16_t)(xi_ld16(self + (78)) + 1u)));
    if ((int16_t)xi_ld16(self + (78)) > 4)
    {
        xi_st16(self + (78), (uint16_t)(4u));
    }
L_10137243: ;
    if (xi_ld32(pnx_sp0 + (-4)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-4));
        goto L_101371f8;
    }
L_1013724b: ;
    t5 = (uint32_t)(int16_t)xi_ld16(self + (78));
    t6 = xi_ld16(self + (78));
    xi_st32(self + (92), (uint32_t)(t5));
    if ((int16_t)t6 > 4)
    {
        xi_st32(self + (92), (uint32_t)(4u));
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t7 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), &pnx_callee_eax), pnx_callee_eax));
    t8 = (*out_edx);
    xi_st32(self + (88), (uint32_t)(t7));
    *out_edx = t8;
    return;
}
