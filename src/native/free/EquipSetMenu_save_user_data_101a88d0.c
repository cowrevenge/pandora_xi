/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a88d0 */
#define XI_TYPED
#include "EquipSetMenu_save_user_data_101a88d0.h"
#include "EquipSetMenu_make_file_name_101a87f0.h"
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
uint32_t EquipSetMenu_save_user_data(struct o_1001b0f0_v30 *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_168 (*(uint32_t *)(uintptr_t)(xi_my + (-360)))
#define l_164 (*(uintptr_t *)(uintptr_t)(xi_my + (-356)))
#define l_160 (*(uintptr_t *)(uintptr_t)(xi_my + (-352)))
#define l_15c (*(uint32_t *)(uintptr_t)(xi_my + (-348)))
#define l_158 (*(uint32_t *)(uintptr_t)(xi_my + (-344)))
#define l_154 (*(uintptr_t *)(uintptr_t)(xi_my + (-340)))
#define l_150 (*(uint32_t *)(uintptr_t)(xi_my + (-336)))
#define l_14c (*(uintptr_t *)(uintptr_t)(xi_my + (-332)))
#define l_148 (*(uint32_t *)(uintptr_t)(xi_my + (-328)))
#define l_144 (*(uintptr_t *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-320)))
#define l_13f (*(struct o_10001e70_v183 *)(uintptr_t)(xi_my + (-319)))
#define l_120 (*(struct o_n18358 *)(uintptr_t)(xi_my + (-288)))
#else
    uint32_t l_168;
    uintptr_t l_164;
    uintptr_t l_160;
    uint32_t l_15c;
    uint32_t l_158;
    uintptr_t l_154;
    uint32_t l_150;
    uintptr_t l_14c;
    uint32_t l_148;
    uintptr_t l_144;
    struct x_YmMcb l_140;
    struct o_10001e70_v183 l_13f;
    struct o_n18358 l_120;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    l_144 = in_esi;
    l_148 = in_edi;
    edi = (uintptr_t)(&l_13f);
    eax = 0u;
    ecx = 7u;
    while (ecx)
    {
        ((struct o_10015cb0_v963 *)edi)->f_0_4 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10015cb0_v963 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)eax));
    edi = (uint32_t)edi + (in_df ? (-2) : 2u);
    ((struct o_10015cb0_v963 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)eax));
    edi = (uint32_t)edi + (in_df ? (-1) : 1u);
    if (((uint8_t)arg1) < 0xau)
    {
        goto L_101a890b;
    }
    return arg1 & 0xffffff00u;
L_101a890b:;
    l_14c = in_ebx;
    l_150 = arg1;
    l_154 = (uintptr_t)(&l_140);
    ((XI_AT(-344) EquipSetMenu_make_file_name((uintptr_t)(&l_140), arg1, 0u, (*out_edx), in_esi, &pnx_callee_ecx)), 0u);
    l_150 = 1u;
    l_154 = 0u;
    l_158 = 0u;
    l_15c = 0x640u;
    t1 = (uint32_t)self->f_4 + 4u;
    l_160 = t1;
    l_164 = (uintptr_t)(&l_140);
    l_168 = 1u;
    *out_edx = t1;
    ((uint32_t)TextInputFiles_DatEntryCtor((uintptr_t)(&l_120), 0x640u, 0u, 0u, 1u, 1u, (uintptr_t)(&l_140), t1, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = ((uint32_t)FsUserData_save(-336, 0x0u, (uintptr_t)(&l_120), in_af, in_cf, in_df, in_ebx, edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    t5 = (FsUserData_dtor((uintptr_t *)(&l_120)), 0u);
    return (t5 & 0xffffff00u) | ((uint8_t)t3);
    return eax;
}

#undef TextInputFiles_DatEntryCtor
#undef FsUserData_save
#undef l_120
#undef l_13f
#undef l_140
#undef l_144
#undef l_148
#undef l_14c
#undef l_150
#undef l_154
#undef l_158
#undef l_15c
#undef l_160
#undef l_164
#undef l_168

/* the judge's shim includes this file and calls it with 32-bit words */
#define EquipSetMenu_save_user_data(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a12) EquipSetMenu_save_user_data((struct o_1001b0f0_v30 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13)))
