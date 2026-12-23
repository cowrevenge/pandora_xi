/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10032fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzFQuat_fn_10032fa0_10032fa0.h"
#include "BoneShadow_FromQuat_10032fe0.h"
#include "KzObject_fn_10027d10_10027d10.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"

void KzFQuat_fn_10032fa0(struct KzFQuat *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x48u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x4cu);
    (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), &pnx_callee_eax), 0u);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    *out_edx = t1;
    t2 = (BoneShadow_FromQuat(XI_PTRP(unsigned char *, self), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    *out_edx = t3;
    t4 = (KzObject_fn_10027d10(XI_CAST(struct KzObject *, arg1), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0u, 0u, in_esi, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    (MathVector_Nop(), 0u);
    return;
}
