/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c4c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_XiModelActor_empty_vslot162_100c4c20.h"
#include "KzObject_GetPos_10027cf0.h"
#include "VCalibrate2_fn_101844c0_101844c0.h"
#include "matrix44_rotate_x_10027b80.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_rotate_z_10027c20.h"
#include "matrix44_set_identity_100279b0.h"

uint32_t XiModelActor_XiModelActor_empty_vslot162(struct XiModelActor *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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

    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t1 + 0x1bcu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t4 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t3 + 0x1c0u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t5 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5c4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5c4u));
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
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5c4u));
    t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5c4u)) + 0x30u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x69cu), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5e0u), (uint32_t)(t7));
    *out_eax = t6;
    t8 = matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x608u));
    t9 = xi_ld32(XI_PTR(unsigned char *, ebx + 8u));
    *out_edx = t9;
    matrix44_rotate_z(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x608u), (pnx_sp0_src - 0x1cu), xi_as_f32(t9), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx);
    t10 = (*out_edx);
    t11 = xi_ld32(XI_PTR(unsigned char *, ebx + 4u));
    *out_eax = t11;
    *out_edx = t10;
    t12 = matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x608u), (pnx_sp0_src - 0x1cu), xi_as_f32(t11), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx);
    t13 = (*out_edx);
    t14 = matrix44_rotate_x(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x608u), (pnx_sp0_src - 0x1cu), xi_as_f32(xi_ld32(XI_PTR(unsigned char *, ebx))), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx);
    *out_edx = loc_4;
    KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x608u), XI_CAST(uint32_t *, loc_4));
    t15 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x774u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x774u));
        edx = t15;
        goto L_100c4cd2;
    }
    edx = t15;
    t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x770u));
    *out_eax = t16;
    *out_edx = edx;
    t17 = (VCalibrate2_fn_101844c0(0u, XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), (uint32_t)(uintptr_t)(self) + 0x5c8u, t16, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t18 = (*out_edx);
    *out_edx = t18;
    return t17;
L_100c4cd2: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x774u), (uint32_t)(eax - 1u));
    eax = eax - 1u;
L_100c4cd9: ;
    *out_edx = edx;
    return eax;
}
