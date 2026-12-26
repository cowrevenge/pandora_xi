/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022a7d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_KaListBox_get_entry_1022a7d0.h"
#include "KaListBox_get_entry_get_member_helper_102295d0.h"

uint32_t KaListBox_KaListBox_get_entry(struct KaListBox *self, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if ((int32_t)arg1 < 0)
    {
        eax = arg1;
        goto L_1022a7e7;
    }
    if ((int32_t)arg1 >= (int32_t)(uintptr_t)(self->field_0x44))
    {
        eax = arg1;
        goto L_1022a7e7;
    }
    if (arg1 * 8u + (self->field_0x20) != 0u)
    {
        eax = arg1 * 8u + (self->field_0x20);
        goto L_1022a7ed;
    }
    eax = arg1 * 8u + (self->field_0x20);
L_1022a7e7: ;
    return 0xffffffffu;
L_1022a7ed: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_1022a7f9;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    return 0xffffffffu;
L_1022a7f9: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (KaListBox_get_entry_get_member_helper(XI_CAST(uint32_t *, eax), &pnx_callee_eax), pnx_callee_eax);
    return (uint32_t)(int16_t)t1;
    return eax;
}
