/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021bdb0 */
#define XI_TYPED
#include "KmItem_KmItem_save_user_data_1021bdb0.h"
#include "FsUserData_dtor_101b9a00.h"

/* not converted yet: TextInputFiles_DatEntryCtor */
#ifdef XI_JUDGE32
#include "TextInputFiles_DatEntryCtor_101b9880.h"
#define TextInputFiles_DatEntryCtor(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(TextInputFiles_DatEntryCtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
extern uintptr_t TextInputFiles_DatEntryCtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: FsUserData_save */
#ifdef XI_JUDGE32
#include "FsUserData_save_101b9a10.h"
#ifdef XI_STACK
#define FsUserData_save(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(FsUserData_save)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define FsUserData_save(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(FsUserData_save)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t FsUserData_save(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsUserData_save(sp, ...) (FsUserData_save)(__VA_ARGS__)
#endif
uint32_t KmItem_KmItem_save_user_data(struct o_1021bdb0_0 *self, uintptr_t arg1, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_b60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2912)))
#define l_b5c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-2908)))
#define l_b58 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-2904)))
#define l_b54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2900)))
#define l_b50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2896)))
#define l_b4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2892)))
#define l_b48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2888)))
#define l_b44 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-2884)))
#define l_b40 (*(struct o_n18374 *)(uintptr_t)(xi_my + (-2880)))
#define l_a20 (*(struct o_10023290_v4 *)(uintptr_t)(xi_my + (-2592)))
#else
    struct o_100013c0_t3 l_b60;
    struct o_10010020_4 l_b5c;
    struct o_10010020_4 l_b58;
    struct o_100013c0_t3 l_b54;
    struct o_100013c0_t3 l_b50;
    struct o_100013c0_t3 l_b4c;
    struct o_100013c0_t3 l_b48;
    struct o_10010020_4 l_b44;
    struct o_n18374 l_b40;
    struct o_10023290_v4 l_a20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    l_b44.f_0 = in_esi;
    l_b48.f_0 = in_edi;
    edi = (uintptr_t)(&l_a20);
    eax = 0u;
    ecx = 0x288u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uintptr_t)(&l_a20);
    edx = in_edx;
L_1021bdd1:;
    t1 = self->a_1368[(int32_t)eax];
    ((struct o_100b36d0_v1 *)ecx)->f_0 = (uint8_t)((uint8_t)t1);
    if (((int32_t)(eax + 1u)) < 81)
    {
        eax = eax + 1u;
        ecx = (uintptr_t)((((struct o_100b36d0_v1 *)ecx) + (1)));
        edx = ((uint32_t)edx & 0xffffff00u) | t1;
        goto L_1021bdd1;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | t1;
    if (arg1 == 0)
    {
        goto L_1021be38;
    }
    if ((*((uint8_t *)arg1)) == 0u)
    {
        goto L_1021be38;
    }
    l_b44.f_0 = in_ebx;
    l_b48.f_0 = 1u;
    l_b4c.f_0 = 0u;
    l_b50.f_0 = 0u;
    l_b54.f_0 = 0xa20u;
    l_b58.f_0 = (uintptr_t)(&l_a20);
    l_b5c.f_0 = arg1;
    l_b60.f_0 = 0xa200101u;
    *out_edx = (uint32_t)edx;
    ((uint32_t)TextInputFiles_DatEntryCtor((uintptr_t)(&l_b40), 0xa20u, 0u, 0u, 1u, 0xa200101u, arg1, (uintptr_t)(&l_a20), out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = reg_eax;
        t3 = ((uint32_t)FsUserData_save(-2888, 0x0u, (uintptr_t)(&l_b40), in_af, in_cf, in_df, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    t5 = (uint32_t)FsUserData_dtor((struct o_10002780_0 *)(&l_b40));
    return (t5 & 0xffffff00u) | ((uint8_t)t3);
L_1021be38:;
    return (uint32_t)arg1 & 0xffffff00u;
}

#undef TextInputFiles_DatEntryCtor
#undef FsUserData_save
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
#define KmItem_KmItem_save_user_data(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a13) KmItem_KmItem_save_user_data((struct o_1021bdb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14)))
