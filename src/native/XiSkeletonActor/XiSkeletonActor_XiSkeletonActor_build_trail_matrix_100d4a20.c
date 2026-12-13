/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d4a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_build_trail_matrix_100d4a20.h"
#include "Mat4_PreMultiply_10027e90.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "XiSkeletonActor_XiSkeletonActor_get_origin_vector_100d4a90.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"

uint32_t XiSkeletonActor_XiSkeletonActor_build_trail_matrix(struct XiSkeletonActor *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[156];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 116;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-88), xi_ld32(pnx_sp0 + (-76)));
    (matrix44_set_identity(XI_CAST(uint32_t *, arg2)), 0u);
    t1 = machine_edx;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = t1;
    t2 = (XiSkeletonActor_XiSkeletonActor_get_origin_vector(XI_PTRP(struct XiSkeletonActor *, self), arg1, arg2, 0u), 0u);
    t3 = machine_edx;
    *out_edx = t3;
    t4 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), &pnx_callee_eax), 0u);
    t5 = machine_edx;
    *out_edx = t5;
    t6 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
    t7 = machine_edx;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x3fc90fdbu));
    *out_edx = t7;
    t8 = (matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0x3fc90fdbu, 0x3fc90fdbu, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t9 = machine_edx;
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_edx = t9;
    t10 = (Mat4_PreMultiply(XI_CAST(unsigned char *, arg2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), 0u, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t11 = machine_edx;
    t12 = (MathVector_Nop(), 0u);
    return (t12 & 0xffffff00u) | (uint8_t)t2;
    return 0u;
}
