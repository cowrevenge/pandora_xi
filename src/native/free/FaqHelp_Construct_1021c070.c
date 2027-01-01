/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021c070 */
#define XI_TYPED
#include "FaqHelp_Construct_1021c070.h"
#include "KmItem_Load_1021be50.h"

/* not converted yet: KmItem_KmItem_load_user_data */
#ifdef XI_JUDGE32
#include "KmItem_KmItem_load_user_data_1021bf60.h"
#ifdef XI_STACK
#define KmItem_KmItem_load_user_data(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17) ((uintptr_t)(uint32_t)(KmItem_KmItem_load_user_data)((struct KmItem *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define KmItem_KmItem_load_user_data(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17) ((uintptr_t)(uint32_t)(KmItem_KmItem_load_user_data)((struct KmItem *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t KmItem_KmItem_load_user_data(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define KmItem_KmItem_load_user_data(sp, ...) (KmItem_KmItem_load_user_data)(__VA_ARGS__)
#endif
uint32_t FaqHelp_Construct(struct o_1021c070_0 *self, uintptr_t arg1, struct x_menu_conf1 *arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10010020_4 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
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
    edi = (uintptr_t)(&self->p_18);
    eax = 0u;
    ecx = 0x14u;
    while (ecx)
    {
        ((struct o_1021c070_v2 *)edi)->f_0_4 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_1021c070_v2 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)eax));
    edi = (uintptr_t)(&self->a_6c[0]);
    eax = 0u;
    ecx = 0x1e6u;
    while (ecx)
    {
        ((struct o_1021c070_v10 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = (uintptr_t)(&self->a_804[0]);
    ecx = 0x288u;
    while (ecx)
    {
        ((struct o_1021c070_v16 *)edi)->f_0 = eax;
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
        ((struct o_1021c070_v2 *)edi)->f_0_4 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_1021c070_v2 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)eax));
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
            (XI_AT(-20) KmItem_Load(0u, (struct o_1021be50_1 *)self, (uintptr_t)arg2, 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, (struct o_1021be50_15 *)reg_ebp, (struct o_1021be50_1 *)reg_ebx, (struct o_10001e70_v187 *)reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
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
            t2 = KmItem_KmItem_load_user_data(-20, (uintptr_t)self, arg3, 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edi, out_edx);
        }
        eax = t2;
    }
    self->f_4 = (uint8_t)1u;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef KmItem_KmItem_load_user_data
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqHelp_Construct(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) FaqHelp_Construct((struct o_1021c070_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
