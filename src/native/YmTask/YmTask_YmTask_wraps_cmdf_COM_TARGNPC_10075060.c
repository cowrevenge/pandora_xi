/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10075060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_YmTask_wraps_cmdf_COM_TARGNPC_10075060.h"
#include "cmdf_COM_TARGNPC_100751b0.h"

uint32_t YmTask_YmTask_wraps_cmdf_COM_TARGNPC(struct YmTask *self, uint32_t arg1, uint32_t in_eax, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (cmdf_COM_TARGNPC(0u, XI_PTRP(unsigned char *, self), arg1, in_eax, (uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0x10u), &pnx_callee_edx, &pnx_callee_esi), 0u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
    t1 = (self->field_0xd54);
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t1));
    if ((self->field_0xd54) == (self->field_0xd4c))
    {
        self->field_0xd5c = (uint32_t)(arg1);
;
    }
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0x10075000u));
    xi_st8(XI_PTR(unsigned char *, arg1) + (32), (uint8_t)(1u));
    return arg1;
    return 0u;
}
