/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100275d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzCloth_PossibleCollisionSphere_100275d0.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_sub_10027120.h"

uint32_t KzCloth_PossibleCollisionSphere(uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
double d3;
    uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x28u);
    (vec3_sub((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), arg1, arg2, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    pnx_esp = pnx_sp0_src - 0x10u;
    t2 = sceVu0InnerProduct((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), pnx_st, pnx_top, 0u);
    d3 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sqrt(d3)));
    return t2;
    return 0u;
}
