/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021bf60 */
#define XI_TYPED
#include "KmItem_KmItem_load_user_data_1021bf60.h"
#include "FsUserData_dtor_101b9a00.h"
#include "FsUserData_load_101b9bc0.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"

uintptr_t KmItem_KmItem_load_user_data(struct o_1021bf60_0 *self, uintptr_t arg1, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_b60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2912)))
#define l_b5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2908)))
#define l_b58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2904)))
#define l_b54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2900)))
#define l_b50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2896)))
#define l_b4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2892)))
#define l_b48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2888)))
#define l_b44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2884)))
#define l_b40 (*(struct o_n22343 *)(uintptr_t)(xi_my + (-2880)))
#define l_a20 (*(struct o_10023290_v4 *)(uintptr_t)(xi_my + (-2592)))
#else
    struct o_100013c0_t3 l_b60;
    struct o_10005a40_v6732 l_b5c;
    struct o_10005a40_v6732 l_b58;
    struct o_100013c0_t3 l_b54;
    struct o_100013c0_t3 l_b50;
    struct o_100013c0_t3 l_b4c;
    struct o_10005a40_v6732 l_b48;
    struct o_100013c0_t3 l_b44;
    struct o_n22343 l_b40;
    struct o_10023290_v4 l_a20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    l_b44.f_0 = in_edi;
    if (arg1 == 0)
    {
        eax = arg1;
        goto L_1021c000;
    }
    if ((*((uint8_t *)arg1)) == 0u)
    {
        eax = arg1;
        goto L_1021c000;
    }
    l_b48.f_0 = 1u;
    l_b4c.f_0 = 0u;
    l_b50.f_0 = 0u;
    l_b54.f_0 = 0xa20u;
    l_b58.f_0 = (uintptr_t)(&l_a20);
    l_b5c.f_0 = arg1;
    l_b60.f_0 = 0xa200101u;
    *out_edx = in_edx;
    TextInputFiles_DatEntryCtor((struct o_101b9880_0 *)(&l_b40), 0xa20u, 0u, 0u, 1u, 0xa200101u, arg1, (uintptr_t)(&l_a20), out_edx);
    t1 = (uint32_t)(*out_edx);
    l_b48.f_0 = 0u;
    *out_edx = t1;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (uint32_t)(XI_AT(-2892) FsUserData_load(0u, (struct o_101b9bc0_1 *)(&l_b40), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_101b9bc0_1 *)reg_ebp, (*out_edi), reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_1021bff7;
    }
    edx = t3;
    l_b48.f_0 = in_esi;
    eax = (uintptr_t)(&self->p_1368);
    ecx = (uintptr_t)(&self->p_80);
    esi = (uintptr_t)(&l_a20);
    edi = 0x51u;
L_1021bfc8:;
    if (((struct o_1021bf60_v41 *)ecx)->f_0 == 0u)
    {
        *((uint8_t *)eax) = (uint8_t)0u;
    }
    else
    {
        t4 = ((struct o_100b36d0_v1 *)esi)->f_0;
        *((uint8_t *)eax) = (uint8_t)((uint8_t)t4);
        edx = ((uint32_t)edx & 0xffffff00u) | t4;
    }
    if (edi != 1u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = (uintptr_t)((((struct o_1021bf60_v41 *)ecx) + (1)));
        esi = (uintptr_t)((((struct o_100b36d0_v1 *)esi) + (1)));
        edi = edi - 1u;
        goto L_1021bfc8;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
    *out_eax = eax;
    FsUserData_dtor((struct o_10004ed0_0 *)(&l_b40));
    t5 = 0u;
    *out_edi = l_b44.f_0;
    return (t5 & 0xffffff00u) | 1u;
L_1021bff7:;
    *out_eax = (uint32_t)eax;
    FsUserData_dtor((struct o_10004ed0_0 *)(&l_b40));
    t6 = 0u;
    eax = t6;
L_1021c000:;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_a20
#undef l_b40
#undef l_b44
#undef l_b48
#undef l_b4c
#undef l_b50
#undef l_b54
#undef l_b58
#undef l_b5c
#undef l_b60

/* the judge's shim includes this file and calls it with 32-bit words */
#define KmItem_KmItem_load_user_data(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a14) KmItem_KmItem_load_user_data((struct o_1021bf60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
