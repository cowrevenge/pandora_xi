/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021c070 */
#define XI_TYPED
#include "FaqHelp_Construct_1021c070.h"
#include "KmItem_KmItem_load_user_data_1021bf60.h"
#include "KmItem_Load_1021be50.h"

uint32_t FaqHelp_Construct(struct o_1021c070_0 *self, uintptr_t arg1, struct x_menu_conf1 *arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    self->f_0 = arg1;
    self->f_10 = 0u;
    self->f_c = 1u;
    self->f_14 = 0u;
    edi = (uintptr_t)(&self->a_18[0]);
    eax = 0u;
    ecx = 0x14u;
    while (ecx)
    {
        ((struct o_1021c070_v2 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_1021c070_v2 *)edi)->a_0_1[0] = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
    edi = (uintptr_t)(&self->a_6c[0]);
    eax = 0u;
    ecx = 0x1e6u;
    while (ecx)
    {
        ((struct o_1021c070_v10 *)edi)->a_0[0].f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = (uintptr_t)(&self->a_804[0]);
    ecx = 0x288u;
    while (ecx)
    {
        ((struct o_1021c070_v16 *)edi)->a_0[0].f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = (uintptr_t)(&self->a_1224[0]);
    ecx = 0x51u;
    while (ecx)
    {
        ((struct o_1021c070_v22 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = (uintptr_t)(&self->a_1224[81]);
    ecx = 0x14u;
    while (ecx)
    {
        ((struct o_1021c070_v28 *)edi)->f_0_4 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_1021c070_v28 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)eax));
    if (arg2 == 0)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        {
            l_c.f_0 = (uintptr_t)self;
            pnx_callee_eax = reg_eax;
            (XI_AT(-20) KmItem_Load(0u, (struct o_1021be50_1 *)self, (uintptr_t)arg2, 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, reg_ebp, (struct o_1021be50_1 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t1 = (*out_edx);
        edx = t1;
    }
    if (arg3 == 0)
    {
        eax = arg3;
    }
    else
    {
        {
            l_c.f_0 = (uintptr_t)self;
            t2 = (XI_AT(-20) KmItem_KmItem_load_user_data((struct o_1021bf60_0 *)self, arg3, 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edi, out_edx));
        }
        eax = t2;
    }
    self->f_4 = (uint8_t)1u;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqHelp_Construct(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) FaqHelp_Construct((struct o_1021c070_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
