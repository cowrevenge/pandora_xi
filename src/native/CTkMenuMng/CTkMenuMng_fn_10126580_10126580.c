/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10126580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkMenuMng_fn_10126410_10126410.h"

void CTkMenuMng_fn_10126580(struct CTkMenuMng *self, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    if (arg_0x4 == 0u) goto L_101265c1;
    eax = arg_0x4;
    if (((uint32_t)(uintptr_t)self->field_0x0) != eax)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        esi = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        esi = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        self->field_0x0 = (void *)(uintptr_t)(edx);
;
    }
    if ((self->field_0x4) == eax)
    {
        self->field_0x4 = (uint32_t)(esi);
;
    }
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(0u));
    if (edx != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, edx) + (4), (uint32_t)(esi));
    }
    if (esi != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(edx));
    }
    t1 = (self->field_0x10);
    arg_0x4 = (uint32_t)(eax);
    self->field_0x10 = (uint32_t)(t1 - 1u);
;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    CTkMenuMng_fn_10126410(XI_CAST(struct CTkMenuMng *, edx), (uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_101265c1: ;
    return;
}
