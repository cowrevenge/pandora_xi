/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a27e0 */
#define XI_TYPED
#include "FsMacroContainer_title_file_name_101a27e0.h"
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
void FsMacroContainer_title_file_name(struct o_101a27e0_0 *self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_260 (*(uint32_t *)(uintptr_t)(xi_my + (-608)))
#define l_25c (*(uintptr_t *)(uintptr_t)(xi_my + (-604)))
#define l_258 (*(uintptr_t *)(uintptr_t)(xi_my + (-600)))
#define l_254 (*(uint32_t *)(uintptr_t)(xi_my + (-596)))
#define l_250 (*(uint32_t *)(uintptr_t)(xi_my + (-592)))
#define l_24c (*(uint32_t *)(uintptr_t)(xi_my + (-588)))
#define l_248 (*(uint32_t *)(uintptr_t)(xi_my + (-584)))
#define l_244 (*(uintptr_t *)(uintptr_t)(xi_my + (-580)))
#define l_240 (*(struct o_n17001 *)(uintptr_t)(xi_my + (-576)))
#define l_120 (*(struct o_n17001 *)(uintptr_t)(xi_my + (-288)))
#else
    uint32_t l_260;
    uintptr_t l_25c;
    uintptr_t l_258;
    uint32_t l_254;
    uint32_t l_250;
    uint32_t l_24c;
    uint32_t l_248;
    uintptr_t l_244;
    struct o_n17001 l_240;
    struct o_n17001 l_120;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_244 = in_esi;
    l_248 = 1u;
    l_24c = 0u;
    l_250 = 0u;
    l_254 = 0x140u;
    l_258 = (uintptr_t)(&self->p_1dc6);
    l_25c = (uintptr_t)(&g_1037aa38);
    l_260 = 1u;
    *out_eax = (uintptr_t)(&self->p_1dc6);
    *out_edx = in_edx;
    t1 = ((uint32_t)TextInputFiles_DatEntryCtor((uintptr_t)(&l_120), 0x140u, 0u, 0u, 1u, 1u, (uintptr_t)(&g_1037aa38), (uintptr_t)(&self->p_1dc6), out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = ((uint32_t)FsUserData_save(-584, 0x0u, (uintptr_t)(&l_120), in_af, in_cf, in_df, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_edx);
    l_248 = 1u;
    l_24c = 0u;
    l_250 = 0u;
    l_254 = 0x140u;
    l_258 = (uintptr_t)(&self->p_1f06);
    l_25c = (uintptr_t)(&g_1037aa2c);
    l_260 = 1u;
    *out_edx = t4;
    t5 = ((uint32_t)TextInputFiles_DatEntryCtor((uintptr_t)(&l_240), 0x140u, 0u, 0u, 1u, 1u, (uintptr_t)(&g_1037aa2c), (uintptr_t)(&self->p_1f06), out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = ((uint32_t)FsUserData_save(-584, 0x0u, (uintptr_t)(&l_240), in_af, in_cf, in_df, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (FsUserData_dtor((uintptr_t *)(&l_240)), 0u);
    t10 = (*out_edx);
    (FsUserData_dtor((uintptr_t *)(&l_120)), 0u);
    return;
}

#undef TextInputFiles_DatEntryCtor
#undef FsUserData_save
#undef l_120
#undef l_240
#undef l_244
#undef l_248
#undef l_24c
#undef l_250
#undef l_254
#undef l_258
#undef l_25c
#undef l_260

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_title_file_name(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a12) FsMacroContainer_title_file_name((struct o_101a27e0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
