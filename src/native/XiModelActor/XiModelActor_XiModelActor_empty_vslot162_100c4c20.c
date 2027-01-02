/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c4c20 */
#define XI_TYPED
#include "XiModelActor_XiModelActor_empty_vslot162_100c4c20.h"
#include "KzObject_GetPos_10027cf0.h"
#include "VCalibrate2_fn_101844c0_101844c0.h"
#include "matrix44_rotate_x_10027b80.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_rotate_z_10027c20.h"
#include "matrix44_set_identity_100279b0.h"

uintptr_t XiModelActor_XiModelActor_empty_vslot162(struct o_100c4c20_0 *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    struct o_1003f8a0_v79 *ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    struct o_100c4b50_v30 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    struct o_100c4b50_v30 *t3;
    struct o_1003f8a0_v79 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_eax = (uintptr_t)self->f_0;
    t1 = self->f_0;
    t2 = XI_CALL_AT(-16, (uintptr_t)t1->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    *out_edx = (uintptr_t)self->f_0;
    t3 = self->f_0;
    t4 = (struct o_1003f8a0_v79 *)XI_CALL_AT(-16, (uintptr_t)t3->f_1c0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t5 = (*out_edx);
    if (self->f_5c4 == 0)
    {
        eax = (uintptr_t)self->f_5c4;
        edx = t5;
        loc_4 = t2;
        goto L_100c4cd9;
    }
    edx = t5;
    ebx = t4;
    loc_4 = t2;
    edi = (uintptr_t)(&self->a_5c8[0]);
    eax = 0u;
    ecx = 0x5bu;
    while (ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t6 = (uintptr_t)self->f_5c4;
    t7 = self->f_5c4->f_30;
    self->f_69c_2 = (uint16_t)0u;
    self->f_5e0 = t7;
    *out_eax = t6;
    t8 = matrix44_set_identity((struct o_10003890_v407 *)(&self->a_5e4[9]));
    t9 = ebx->f_8;
    *out_edx = t9;
    (XI_AT(-28) matrix44_rotate_z((void *)(&self->a_5e4[9]), xi_as_f32(t9), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
    t10 = (uint32_t)(*out_edx);
    t11 = ebx->f_4;
    *out_eax = t11;
    *out_edx = t10;
    t12 = (XI_AT(-28) matrix44_rotate_y((void *)(&self->a_5e4[9]), xi_as_f32(t11), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
    t13 = (uint32_t)(*out_edx);
    t14 = (XI_AT(-28) matrix44_rotate_x((void *)(&self->a_5e4[9]), xi_as_f32(ebx->f_0), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
    *out_edx = loc_4;
    KzObject_GetPos((struct o_10027cf0_0 *)(&self->a_5e4[9]), (struct o_10027cf0_1 *)loc_4);
    t15 = (*out_edx);
    if (self->f_774 != 0)
    {
        eax = self->f_774;
        edx = t15;
        goto L_100c4cd2;
    }
    edx = t15;
    t16 = self->f_770;
    *out_eax = t16;
    *out_edx = edx;
    t17 = ((XI_AT(-28) VCalibrate2_fn_101844c0(0u, g_10631f24, (struct o_101844c0_2 *)(&self->a_5c8[0]), t16, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t18 = (*out_edx);
    *out_edx = t18;
    return t17;
L_100c4cd2:;
    self->f_774 = (uint32_t)((uint32_t)eax - 1u);
    eax = (uint32_t)eax - 1u;
L_100c4cd9:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_XiModelActor_empty_vslot162(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) XiModelActor_XiModelActor_empty_vslot162((struct o_100c4c20_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
