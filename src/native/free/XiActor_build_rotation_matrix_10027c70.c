/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10027c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_build_rotation_matrix_10027c70.h"
#include "Mat4_SetRow3_10027cd0.h"
#include "matrix44_set_identity_100279b0.h"

void XiActor_build_rotation_matrix(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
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
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10027d10u)((uint32_t)(uintptr_t)(pnx_sp0 + (-64)));
    return;
}
