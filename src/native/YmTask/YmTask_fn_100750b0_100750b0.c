/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100750b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_fn_100750b0_100750b0.h"
#include "YmTask_fn_10074f80_10074f80.h"
#include "cmdf_COM_TARGNPC_100751b0.h"

uint32_t YmTask_fn_100750b0(struct YmTask *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (cmdf_COM_TARGNPC(0u, XI_PTRP(unsigned char *, self), arg1, eax, (uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t1 = (*out_edx);
    if ((self->field_0xd4c) != 0u)
    {
        eax = (self->field_0xd4c);
        goto L_100750d7;
    }
    edx = t1;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t2 = YmTask_fn_10074f80(0u, XI_PTRP(struct YmTask *, self), arg1, 9u, eax, in_edi, in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
L_100750d7: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t4));
    if (xi_ld32(XI_PTR(unsigned char *, (self->field_0xd4c)) + (12)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (self->field_0xd4c)) + (12));
        xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(arg1));
    }
    t5 = (self->field_0xd4c);
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t5));
    xi_st32(XI_PTR(unsigned char *, (self->field_0xd4c)) + (12), (uint32_t)(arg1));
    self->field_0xd5c = (uint32_t)(arg1);
;
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0x10075000u));
    xi_st8(XI_PTR(unsigned char *, arg1) + (32), (uint8_t)(1u));
    *out_edx = t5;
    return arg1;
    return eax;
}
