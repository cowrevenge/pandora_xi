/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102296e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuYN_fn_102296e0_102296e0.h"
#include "KaMenuEvitem_fn_1022a2a0_1022a2a0.h"

void KaMenuYN_fn_102296e0(struct KaMenuYN *self, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    KaMenuEvitem_fn_1022a2a0(XI_PTRP(uint32_t *, self), eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    KaMenuEvitem_fn_1022a2a0(XI_PTRP(uint32_t *, self), eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
}
