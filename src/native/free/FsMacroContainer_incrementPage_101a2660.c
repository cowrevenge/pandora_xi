/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2660 */
#define XI_TYPED
#include "FsMacroContainer_incrementPage_101a2660.h"
#include "FsMacroContainer_fn_101a2610_101a2610.h"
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
void FsMacroContainer_incrementPage(struct o_101a2660_0 *self, uint32_t arg1, uintptr_t arg2, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_180 (*(uint32_t *)(uintptr_t)(xi_my + (-384)))
#define l_17c (*(uintptr_t *)(uintptr_t)(xi_my + (-380)))
#define l_178 (*(uintptr_t *)(uintptr_t)(xi_my + (-376)))
#define l_174 (*(uint32_t *)(uintptr_t)(xi_my + (-372)))
#define l_170 (*(uintptr_t *)(uintptr_t)(xi_my + (-368)))
#define l_16c (*(uint32_t *)(uintptr_t)(xi_my + (-364)))
#define l_168 (*(uintptr_t *)(uintptr_t)(xi_my + (-360)))
#define l_164 (*(uintptr_t *)(uintptr_t)(xi_my + (-356)))
#define l_160 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-352)))
#define l_120 (*(struct o_n18358 *)(uintptr_t)(xi_my + (-288)))
#else
    uint32_t l_180;
    uintptr_t l_17c;
    uintptr_t l_178;
    uint32_t l_174;
    uintptr_t l_170;
    uint32_t l_16c;
    uintptr_t l_168;
    uintptr_t l_164;
    struct x_YmMcb l_160;
    struct o_n18358 l_120;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    l_164 = in_esi;
    l_168 = arg2;
    l_16c = arg1;
    l_170 = (uintptr_t)(&l_160);
    *out_edx = (uintptr_t)(&l_160);
    ((XI_AT(-372) FsMacroContainer_fn_101a2610((uintptr_t)(&l_160), arg1, arg2, 0u, (*out_edx), in_esi, &pnx_callee_ecx)), 0u);
    t1 = (*out_edx);
    l_168 = 1u;
    l_16c = 0u;
    l_170 = 0u;
    l_174 = 0x1db0u;
    l_178 = (uintptr_t)(&self->p_4);
    l_17c = (uintptr_t)(&l_160);
    l_180 = 1u;
    *out_eax = (uintptr_t)(&l_160);
    *out_edx = t1;
    t2 = ((uint32_t)TextInputFiles_DatEntryCtor((uintptr_t)(&l_120), 0x1db0u, 0u, 0u, 1u, 1u, (uintptr_t)(&l_160), (uintptr_t)(&self->p_4), out_edx));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = ((uint32_t)FsUserData_save(-360, 0x0u, (uintptr_t)(&l_120), in_af, in_cf, in_df, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    (FsUserData_dtor((uintptr_t *)(&l_120)), 0u);
    return;
}

#undef TextInputFiles_DatEntryCtor
#undef FsUserData_save
#undef l_120
#undef l_160
#undef l_164
#undef l_168
#undef l_16c
#undef l_170
#undef l_174
#undef l_178
#undef l_17c
#undef l_180

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_incrementPage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a13) FsMacroContainer_incrementPage((struct o_101a2660_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
