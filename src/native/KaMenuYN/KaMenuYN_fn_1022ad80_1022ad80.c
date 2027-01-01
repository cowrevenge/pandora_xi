/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022ad80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuYN_fn_1022ad80_1022ad80.h"
#include "KaListBox_fn_1022a6d0_1022a6d0.h"

uint32_t KaMenuYN_fn_1022ad80(struct KaMenuYN *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (arg1 != 0x800u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if ((self->field_0x8) == 0u)
        {
            eax = (self->field_0x8);
            edx = in_edx;
        }
        else
        {
            eax = (self->field_0x8);
            if ((self->field_0x89) != 0u)
            {
                eax = (eax & 0xffffff00u) | (self->field_0x89);
                edx = in_edx;
            }
            else
            {
                eax = (eax & 0xffffff00u) | (self->field_0x89);
                *out_eax = eax;
                *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                t1 = (KaListBox_fn_1022a6d0(XI_PTRP(uint32_t *, self), (pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t2 = (*out_edx);
                eax = t1;
                edx = t2;
            }
        }
    }
    *out_edx = edx;
    return eax;
}
