/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101263b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_fn_101263b0_101263b0.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_Init_10126300.h"

uint32_t CTkMenuMng_fn_101263b0(struct CTkMenuMng *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((int32_t)(uintptr_t)(self->field_0x18) <= 8) goto L_101263ea;
    t1 = xi_ld32(XI_PTR(unsigned char *, (self->field_0xc)) + (12));
    t2 = (self->field_0xc);
    self->field_0xc = (uint32_t)(t1);
;
    xi_st32(XI_PTR(unsigned char *, t1) + (8), (uint32_t)(0u));
    t3 = (self->field_0x18) - 1u;
    self->field_0x18 = (uint32_t)(t3);
;
    eax = t2;
    edx = in_edx;
L_101263cf: ;
    t8 = (self->field_0x14) + 1u;
    self->field_0x14 = (uint32_t)(t8);
;
    xi_st8(XI_PTR(unsigned char *, eax) + (20), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(0u));
    *out_edx = edx;
    return eax;
L_101263ea: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = Allocator_Generic(0x18u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        edx = t5;
        goto L_10126405;
    }
    eax = t4;
    edx = t5;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = (NetCellFont_Init(XI_CAST(uint32_t *, eax)), 0u);
    t7 = (*out_edx);
    if (t6 != 0u)
    {
        eax = t6;
        edx = t7;
        goto L_101263cf;
    }
    edx = t7;
L_10126405: ;
    *out_edx = edx;
    return 0u;
    return eax;
}
