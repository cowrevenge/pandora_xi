/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fb330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrack_YkWndTrack_free_lists_101fb330.h"
#include "operator_delete_10311bf0.h"

void YkWndTrack_YkWndTrack_free_lists(struct YkWndTrack *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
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
    if ((self->field_0x54) == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        eax = (self->field_0x54);
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        operator_delete(eax, in_eax);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        self->field_0x54 = (uint32_t)(0u);
;
        ecx = t1;
        edx = t2;
    }
    if ((self->field_0x58) != 0u)
    {
        eax = (self->field_0x58);
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        operator_delete(eax, in_eax);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        self->field_0x58 = (uint32_t)(0u);
;
        ecx = t3;
        edx = t4;
    }
    if ((self->field_0x5c) != 0u)
    {
        eax = (self->field_0x5c);
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        operator_delete(eax, in_eax);
        self->field_0x5c = (uint32_t)(0u);
;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663888u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663888u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663888u));
        xi_st32(XI_PTR(unsigned char *, eax) + (148), (uint32_t)(0u));
        xi_st16(XI_PTR(unsigned char *, eax) + (122), (uint16_t)(0u));
    }
    return;
}
