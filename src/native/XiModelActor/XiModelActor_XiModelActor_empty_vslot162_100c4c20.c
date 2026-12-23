/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c4c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_XiModelActor_empty_vslot162_100c4c20.h"
#include "KzObject_GetPos_10027cf0.h"
#include "VCalibrate2_fn_101844c0_101844c0.h"
#include "matrix44_rotate_x_10027b80.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_rotate_z_10027c20.h"
#include "matrix44_set_identity_100279b0.h"

void XiModelActor_XiModelActor_empty_vslot162(struct XiModelActor *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    t1 = ((uint32_t)(uintptr_t)self->field_0x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t3 = ((uint32_t)(uintptr_t)self->field_0x0);
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t5 = (*out_edx);
    if ((self->field_0x5c4) == 0u)
    {
        eax = (self->field_0x5c4);
        edx = t5;
        loc_4 = t2;
        goto L_100c4cd9;
    }
    edx = t5;
    ebx = t4;
    loc_4 = t2;
    edi = (uint32_t)(uintptr_t)(self) + 0x5c8u;
    eax = 0u;
    ecx = 0x5bu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t6 = (self->field_0x5c4);
    t7 = xi_ld32(XI_PTR(unsigned char *, (self->field_0x5c4)) + (48));
    self->field_0x69c = (uint16_t)(0u);
;
    self->field_0x5e0 = (uint32_t)(t7);
;
    *out_eax = t6;
    pnx_esp = pnx_sp0_src - 0x10u;
    t8 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x608u)), 0u);
    t9 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
    *out_edx = t9;
    matrix44_rotate_z(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x608u), t9, t9, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    t11 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    *out_eax = t11;
    *out_edx = t10;
    t12 = matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x608u), t11, t11, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    t14 = matrix44_rotate_x(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x608u), xi_ld32(XI_PTR(unsigned char *, ebx) + (0)), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    *out_edx = loc_4;
    KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x608u), XI_CAST(uint32_t *, loc_4));
    t15 = (*out_edx);
    if (((uint32_t)(uintptr_t)self->field_0x774) != 0u)
    {
        eax = ((uint32_t)(uintptr_t)self->field_0x774);
        edx = t15;
        goto L_100c4cd2;
    }
    edx = t15;
    t16 = (self->field_0x770);
    *out_eax = t16;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t17 = (VCalibrate2_fn_101844c0(0u, XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x5c8u), t16, in_df, in_ebp, ebx, edi, in_esi, in_ebp, ebx, edi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t18 = (*out_edx);
    *out_edx = t18;
    return;
L_100c4cd2: ;
    self->field_0x774 = (void *)(uintptr_t)(eax - 1u);
;
    eax = eax - 1u;
L_100c4cd9: ;
    *out_edx = edx;
    return;
}
