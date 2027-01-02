/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021bcc0 */
#define XI_TYPED
#include "KmItem_Save_1021bcc0.h"
#include "FsUserData_dtor_101b9a00.h"
#include "FsUserData_save_101b9a10.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"

uint32_t KmItem_Save(struct o_1021bcc0_0 *self, uintptr_t arg1, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_11bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4540)))
#define l_11b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4536)))
#define l_11b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4532)))
#define l_11b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4528)))
#define l_11ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4524)))
#define l_11a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4520)))
#define l_11a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4516)))
#define l_11a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4512)))
#define l_119c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4508)))
#define l_1198 (*(struct o_n22341 *)(uintptr_t)(xi_my + (-4504)))
#define l_1078 ((uint8_t *)(uintptr_t)(xi_my + (-4216)))
#define l_1074 (*(struct o_n22521 *)(uintptr_t)(xi_my + (-4212)))
#define l_642 (*(struct o_10023290_v211 *)(uintptr_t)(xi_my + (-1602)))
#else
    struct o_10005a40_v6732 l_11bc;
    struct o_10005a40_v6732 l_11b8;
    struct o_10005a40_v6732 l_11b4;
    struct o_100013c0_t3 l_11b0;
    struct o_100013c0_t3 l_11ac;
    struct o_100013c0_t3 l_11a8;
    struct o_100013c0_t3 l_11a4;
    struct o_100013c0_t3 l_11a0;
    struct o_100013c0_t3 l_119c;
    struct o_n22341 l_1198;
    uint8_t l_1078[4];
    struct o_n22521 l_1074;
    struct o_10023290_v211 l_642;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_119c.f_0 = in_ebx;
    l_11a0.f_0 = in_ebp;
    l_11a4.f_0 = in_esi;
    l_11a8.f_0 = in_edi;
    eax = 0u;
    ecx = (uintptr_t)self;
    edx = (uintptr_t)(&self->a_804[0]);
    ebp = (uintptr_t)(&l_1074);
L_1021bcdf:;
    l_1078[(int32_t)((uint32_t)eax)] = (uint8_t)self->a_18[(int32_t)((uint32_t)eax)];
    esi = (uintptr_t)((struct o_1021bcc0_v9 *)edx);
    edi = (uintptr_t)((struct o_1021bcc0_v10 *)ebp);
    ecx = 0xa2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)(*((uintptr_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (((int32_t)(((uint32_t)eax) + 1u)) < 4)
    {
        eax = ((uint32_t)eax) + 1u;
        edx = (uintptr_t)((((struct o_1021bcc0_v9 *)edx) + (1)));
        ebp = (uintptr_t)((((struct o_1021bcc0_v10 *)ebp) + (1)));
        goto L_1021bcdf;
    }
    eax = (uintptr_t)(&self->p_80);
    ecx = (uintptr_t)(&l_642);
    esi = 0x51u;
L_1021bd19:;
    t1 = ((struct o_1021bcc0_v23 *)eax)[-5].f_0_4;
    ((struct o_1021bcc0_v24 *)ecx)[-1].f_2 = t1;
    t2 = ((struct o_1021bcc0_v23 *)eax)[-4].f_0_4;
    ((struct o_1021bcc0_v24 *)ecx)[-1].f_6 = t2;
    t3 = ((struct o_1021bcc0_v23 *)eax)[-3].f_0_4;
    ((struct o_1021bcc0_v24 *)ecx)[-1].f_a = t3;
    t4 = ((struct o_1021bcc0_v23 *)eax)[-2].f_0_4;
    ((struct o_1021bcc0_v24 *)ecx)[-1].f_e = t4;
    t5 = ((struct o_1021bcc0_v23 *)eax)[-1].f_0_1;
    ((struct o_1021bcc0_v24 *)ecx)[-1].f_12 = (uint8_t)((uint8_t)t5);
    t6 = ((struct o_1021bcc0_v23 *)eax)->f_0_2;
    ((struct o_1021bcc0_v24 *)ecx)->f_0_2 = (uint16_t)((uint16_t)t6);
    if (((uint32_t)esi) != 1u)
    {
        eax = (uintptr_t)((((struct o_1021bcc0_v23 *)eax) + (6)));
        ecx = (uintptr_t)((((struct o_1021bcc0_v24 *)ecx) + (1)));
        esi = ((uint32_t)esi) - 1u;
        goto L_1021bd19;
    }
    edx = ((t4 | t5) & 0xffff0000u) | t6;
    ebx = t3;
    if (arg1 == 0)
    {
        goto L_1021bda1;
    }
    if ((*((uint8_t *)arg1)) == 0u)
    {
        goto L_1021bda1;
    }
    l_11a4.f_0 = 1u;
    l_11a8.f_0 = 0u;
    l_11ac.f_0 = 0u;
    l_11b0.f_0 = 0x1078u;
    l_11b4.f_0 = (uintptr_t)(l_1078);
    l_11b8.f_0 = arg1;
    l_11bc.f_0 = (uintptr_t)(&g_10780208);
    *out_eax = arg1;
    *out_edx = (uint32_t)edx;
    t7 = TextInputFiles_DatEntryCtor((struct o_101b9880_0 *)(&l_1198), 0x1078u, 0u, 0u, 1u, (uintptr_t)(&g_10780208), arg1, (uintptr_t)(l_1078), out_edx);
    t8 = (*out_edx);
    *out_edx = t8;
    {
        pnx_callee_eax = (*out_eax);
        t9 = (uint32_t)(XI_AT(-4516) FsUserData_save(0u, (struct o_101b9a10_1 *)(&l_1198), in_af, in_cf, in_df, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_101b9a10_1 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_edx);
    FsUserData_dtor((struct o_10004ed0_0 *)(&l_1198));
    t11 = 0u;
    return (t11 & 0xffffff00u) | ((uint8_t)t9);
L_1021bda1:;
    return (uint32_t)arg1 & 0xffffff00u;
}

#undef l_1074
#undef l_1078
#undef l_1198
#undef l_119c
#undef l_11a0
#undef l_11a4
#undef l_11a8
#undef l_11ac
#undef l_11b0
#undef l_11b4
#undef l_11b8
#undef l_11bc
#undef l_642

/* the judge's shim includes this file and calls it with 32-bit words */
#define KmItem_Save(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a13) KmItem_Save((struct o_1021bcc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
