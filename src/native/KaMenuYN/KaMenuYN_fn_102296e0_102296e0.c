/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102296e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuYN_fn_102296e0_102296e0.h"
#include "KaMenuEvitem_fn_1022a2a0_1022a2a0.h"

uint32_t KaMenuYN_fn_102296e0(struct KaMenuYN *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t edx;
    if ((self->field_0x89) == 0u)
    {
        eax = (self->field_0x8);
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (self->field_0x8)) + (48));
        goto L_10229706;
    }
    eax = (self->field_0x8);
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (self->field_0x8)) + (48));
    xi_st8(XI_PTR(unsigned char *, eax) + (48), (uint8_t)((uint8_t)(edx | 4u)));
    if ((self->field_0x8) == 0u)
    {
        eax = (self->field_0x8);
        edx = (edx & 0xffffff00u) | (uint8_t)(edx | 4u);
        goto L_10229717;
    }
    eax = (self->field_0x8);
    edx = (edx & 0xffffff00u) | (uint8_t)(edx | 4u);
    xi_st32(XI_PTR(unsigned char *, eax) + (52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (52)) | 1u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    return (uint32_t)(KaMenuEvitem_fn_1022a2a0(XI_PTRP(uint32_t *, self), eax, pnx_esp, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
L_10229706: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (48), (uint8_t)(edx & 0xfbu));
    if ((self->field_0x8) == 0u)
    {
        eax = (self->field_0x8);
        edx = (edx & 0xffffff00u) | (edx & 0xfbu);
    }
    else
    {
        eax = (self->field_0x8);
        edx = (edx & 0xffffff00u) | (edx & 0xfbu);
        xi_st32(XI_PTR(unsigned char *, eax) + (52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (52)) & 0xfffffffeu));
    }
L_10229717: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    return (uint32_t)(KaMenuEvitem_fn_1022a2a0(XI_PTRP(uint32_t *, self), eax, pnx_esp, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
}
