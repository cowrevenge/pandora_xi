/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10228300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_buff_list_dtor_10228300.h"
#include "KaListBox_dtor_102270b0.h"
#include "KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper_102270e0.h"

void MenuPanels_buff_list_dtor(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    edx = in_edx;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
    edi = 0x20u;
L_1022830d: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (KaMenuBuff_LBoxOnDestroyPrimitive_read_members_helper(XI_CAST(uint32_t *, esi), &pnx_callee_eax), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t4 = (KaListBox_dtor(ecx, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    if (edi != 1u)
    {
        esi = esi + 0x10u;
        edi = edi - 1u;
        goto L_1022830d;
    }
    xi_st8(self + (4), (uint8_t)(0u));
    *out_edx = edx;
    return;
}
