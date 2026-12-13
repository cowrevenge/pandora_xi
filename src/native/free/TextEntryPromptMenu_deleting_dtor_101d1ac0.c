/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d1ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextEntryPromptMenu_deleting_dtor_101d1ac0.h"
#include "CTkObject_dtor_10126330.h"
#include "TextEntryPromptMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_102065a0.h"
#include "operator_delete_10311bf0.h"

uint32_t TextEntryPromptMenu_deleting_dtor(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (TextEntryPromptMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(eax, edx), 0u);
    t2 = machine_edx;
    xi_st32(self + (0), (uint32_t)(0x10333360u));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
    *out_edx = t2;
    t3 = (CTkObject_dtor(), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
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
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        operator_delete((uint32_t)(uintptr_t)(self), eax);
        t6 = machine_edx;
        edx = t6;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
