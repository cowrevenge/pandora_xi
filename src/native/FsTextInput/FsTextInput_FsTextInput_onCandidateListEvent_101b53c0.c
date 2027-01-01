/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b53c0 */
#define XI_TYPED
#include "FsTextInput_FsTextInput_onCandidateListEvent_101b53c0.h"

/* not converted yet: FsTextInput_onKeyDown */
#ifdef XI_JUDGE32
#include "FsTextInput_onKeyDown_101b5d10.h"
#ifdef XI_STACK
#define FsTextInput_onKeyDown(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28) ((uintptr_t)(uint32_t)(FsTextInput_onKeyDown)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28)))
#else
#define FsTextInput_onKeyDown(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a22, a23, a24, a25, a26, a27, a28) ((uintptr_t)(uint32_t)(FsTextInput_onKeyDown)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28)))
#endif
#else
extern uintptr_t FsTextInput_onKeyDown(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsTextInput_onKeyDown(sp, ...) (FsTextInput_onKeyDown)(__VA_ARGS__)
#endif
/* not converted yet: FsTextInput_incrementSelector */
#ifdef XI_JUDGE32
#include "FsTextInput_incrementSelector_101b70a0.h"
#define FsTextInput_incrementSelector(a0) ((uintptr_t)(uint32_t)(FsTextInput_incrementSelector)((uint32_t *)(uintptr_t)(a0)))
#else
extern uintptr_t FsTextInput_incrementSelector(uintptr_t);
#endif
uint32_t FsTextInput_FsTextInput_onCandidateListEvent(struct o_101b53c0_0 *self, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    t1 = arg_0x4;
    self->f_ef22_1 = (uint8_t)0u;
    if ((t1 - 1u) > 9u)
    {
        goto L_101b53e6;
    }
    eax = t1 - 1u;
    switch (eax)
    {
        case 7:
            goto L_101b53d8;
        case 6:
            goto L_101b53e9;
        case 0:
            goto L_101b53f6;
        case 1:
            goto L_101b5403;
        case 2:
            ;
        case 8:
            goto L_101b5410;
        case 3:
            ;
        case 9:
            goto L_101b541d;
        case 4:
            goto L_101b542a;
        case 5:
            goto L_101b5437;
        default:
            XI_TRAP(0u, "switch");
    }
    return reg_eax;
L_101b53d8:;
    if (self->f_f0f8 == 1u)
    {
        ((uint32_t)FsTextInput_incrementSelector((uintptr_t)self));
    }
L_101b53e6:;
    return reg_eax;
L_101b53e9:;
    arg_0x4 = 0xfu;
    reg_eax = ((uint32_t)FsTextInput_onKeyDown(0, 0x0u, (uintptr_t)self, arg_0x4, arg_0x8, arg_0xc, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    return reg_eax;
L_101b53f6:;
    arg_0x4 = 0xc8u;
    reg_eax = ((uint32_t)FsTextInput_onKeyDown(0, 0x0u, (uintptr_t)self, arg_0x4, arg_0x8, arg_0xc, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    return reg_eax;
L_101b5403:;
    arg_0x4 = 0xd0u;
    reg_eax = ((uint32_t)FsTextInput_onKeyDown(0, 0x0u, (uintptr_t)self, arg_0x4, arg_0x8, arg_0xc, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    return reg_eax;
L_101b5410:;
    arg_0x4 = 0xcbu;
    reg_eax = ((uint32_t)FsTextInput_onKeyDown(0, 0x0u, (uintptr_t)self, arg_0x4, arg_0x8, arg_0xc, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    return reg_eax;
L_101b541d:;
    arg_0x4 = 0xcdu;
    reg_eax = ((uint32_t)FsTextInput_onKeyDown(0, 0x0u, (uintptr_t)self, arg_0x4, arg_0x8, arg_0xc, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    return reg_eax;
L_101b542a:;
    arg_0x4 = 0x1cu;
    reg_eax = ((uint32_t)FsTextInput_onKeyDown(0, 0x0u, (uintptr_t)self, arg_0x4, arg_0x8, arg_0xc, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    return reg_eax;
L_101b5437:;
    arg_0x4 = 1u;
    reg_eax = ((uint32_t)FsTextInput_onKeyDown(0, 0x0u, (uintptr_t)self, arg_0x4, arg_0x8, arg_0xc, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    return reg_eax;
}

#undef FsTextInput_onKeyDown
#undef FsTextInput_incrementSelector

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_FsTextInput_onCandidateListEvent(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a13) FsTextInput_FsTextInput_onCandidateListEvent((struct o_101b53c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16)))
