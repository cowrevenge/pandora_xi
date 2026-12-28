/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9f20 */
#define XI_TYPED
#include "FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v_101b9f20.h"
#include "FsUserData_dtor_101b9a00.h"

/* not converted yet: TextInputFiles_DatEntryCtor */
#ifdef XI_JUDGE32
#include "TextInputFiles_DatEntryCtor_101b9880.h"
#define TextInputFiles_DatEntryCtor(a0, a1, a2, a3, a4, a5, a6, a7, a8) (TextInputFiles_DatEntryCtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
extern void TextInputFiles_DatEntryCtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: FsUserDataArchive_registerUserData_P10FsUserData */
#ifdef XI_JUDGE32
#include "FsUserDataArchive_registerUserData_P10FsUserData_101b9ec0.h"
#ifdef XI_STACK
#define FsUserDataArchive_registerUserData_P10FsUserData(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(FsUserDataArchive_registerUserData_P10FsUserData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define FsUserDataArchive_registerUserData_P10FsUserData(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(FsUserDataArchive_registerUserData_P10FsUserData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t FsUserDataArchive_registerUserData_P10FsUserData(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define FsUserDataArchive_registerUserData_P10FsUserData(sp, ...) (FsUserDataArchive_registerUserData_P10FsUserData)(__VA_ARGS__)
#endif
void FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v(struct o_101b9ec0_0 *self, uintptr_t arg4, uint32_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8, uintptr_t arg1, uintptr_t arg3, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_140 (*(uintptr_t *)(uintptr_t)(xi_my + (-320)))
#define l_13c (*(uintptr_t *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(uintptr_t *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(uint32_t *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(uintptr_t *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(uintptr_t *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(uintptr_t *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(uint32_t *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_n8857 *)(uintptr_t)(xi_my + (-288)))
#else
    uintptr_t l_140;
    uintptr_t l_13c;
    uintptr_t l_138;
    uint32_t l_134;
    uintptr_t l_130;
    uintptr_t l_12c;
    uintptr_t l_128;
    uint32_t l_124;
    struct o_n8857 l_120;
#endif
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    l_124 = in_esi;
    l_128 = arg8;
    l_12c = arg7;
    l_130 = arg6;
    l_134 = arg5;
    l_138 = arg4;
    l_13c = arg3;
    l_140 = arg1;
    *out_eax = arg1;
    *out_edx = arg3;
    t1 = (TextInputFiles_DatEntryCtor((uintptr_t)(&l_120), arg1, arg3, arg4, arg5, arg6, arg7, arg8, out_edx), 0u);
    t2 = (*out_edx);
    l_128 = (uintptr_t)(&l_120);
    *out_edx = t2;
    t3 = ((uint32_t)FsUserDataArchive_registerUserData_P10FsUserData(316, (uintptr_t)self, (uintptr_t)(&l_120), (*out_edx), out_edx));
    t4 = (uint32_t)(*out_edx);
    (FsUserData_dtor((uintptr_t *)(&l_120)), 0u);
    return;
}

#undef TextInputFiles_DatEntryCtor
#undef FsUserDataArchive_registerUserData_P10FsUserData
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138
#undef l_13c
#undef l_140

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v((struct o_101b9ec0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
