/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10027c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_build_rotation_matrix_10027c70.h"
#include "KzObject_fn_10027d10_10027d10.h"
#include "Mat4_SetRow3_10027cd0.h"
#include "matrix44_set_identity_100279b0.h"

void XiActor_build_rotation_matrix(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[144];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 104;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-76), xi_ld32(pnx_sp0 + (-68)));
    (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
    t1 = machine_edx;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = t1;
    t2 = Mat4_SetRow3(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), XI_CAST(uint32_t *, arg1));
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    (KzObject_fn_10027d10((struct KzObject *)(uintptr_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), 0u, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    return;
}
