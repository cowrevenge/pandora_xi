/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d1ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextEntryPromptMenu_deleting_dtor_101d1ac0.h"
#include "CTkObject_dtor_10126330.h"
#include "TextEntryPromptMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_102065a0.h"
#include "operator_delete_10311bf0.h"

uint32_t TextEntryPromptMenu_deleting_dtor(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    xi_st32(self + (0), (uint32_t)(0x10338320u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (TextEntryPromptMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x10333360u));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
    *out_edx = t2;
    t3 = (CTkObject_dtor(), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t5;
    }
    else
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        operator_delete((uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t6 = (*out_edx);
        edx = t6;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
