/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10126580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkMenuMng_fn_10126410_10126410.h"

uint32_t CTkMenuMng_fn_10126580(struct CTkMenuMng *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = edx;
    CTkMenuMng_fn_10126410(XI_CAST(struct CTkMenuMng *, edx), (uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_edx)); return (uint32_t)(eax);
    return 0u;
L_101265c1: ;
    return (uint32_t)(eax);
}
