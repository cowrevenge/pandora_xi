/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b53c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_FsTextInput_onCandidateListEvent_101b53c0.h"
#include "FsTextInput_incrementSelector_101b70a0.h"
#include "FsTextInput_onKeyDown_101b5d10.h"

void FsTextInput_FsTextInput_onCandidateListEvent(struct FsTextInput *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    t1 = arg_0x4;
    self->m_cacheValid = (uint8_t)(0u);
;
    if (t1 - 1u > 9u) goto L_101b53e6;
    eax = t1 - 1u;
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x101b5444u + eax * 4u));
    switch (t2 - XI_RD)
    {
    case 0x101b53d8u: goto L_101b53d8;
    case 0x101b53e9u: goto L_101b53e9;
    case 0x101b53f6u: goto L_101b53f6;
    case 0x101b5403u: goto L_101b5403;
    case 0x101b5410u: goto L_101b5410;
    case 0x101b541du: goto L_101b541d;
    case 0x101b542au: goto L_101b542a;
    case 0x101b5437u: goto L_101b5437;
    default: XI_TRAP(0x101b53d1u, "switch");
    }
    return;
L_101b53d8: ;
    if ((self->field_0xf0f8) == 1u)
    {
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        (FsTextInput_incrementSelector(XI_PTRP(uint32_t *, self)), 0u);
    }
L_101b53e6: ;
    return;
L_101b53e9: ;
    arg_0x4 = (uint32_t)(0xfu);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    FsTextInput_onKeyDown(0u, XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), arg_0x8, arg_0xc, in_af, in_cf, in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi); return;
    return;
L_101b53f6: ;
    arg_0x4 = (uint32_t)(0xc8u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    FsTextInput_onKeyDown(0u, XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), arg_0x8, arg_0xc, in_af, in_cf, in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi); return;
    return;
L_101b5403: ;
    arg_0x4 = (uint32_t)(0xd0u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    FsTextInput_onKeyDown(0u, XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), arg_0x8, arg_0xc, in_af, in_cf, in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi); return;
    return;
L_101b5410: ;
    arg_0x4 = (uint32_t)(0xcbu);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    FsTextInput_onKeyDown(0u, XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), arg_0x8, arg_0xc, in_af, in_cf, in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi); return;
    return;
L_101b541d: ;
    arg_0x4 = (uint32_t)(0xcdu);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    FsTextInput_onKeyDown(0u, XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), arg_0x8, arg_0xc, in_af, in_cf, in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi); return;
    return;
L_101b542a: ;
    arg_0x4 = (uint32_t)(0x1cu);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    FsTextInput_onKeyDown(0u, XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), arg_0x8, arg_0xc, in_af, in_cf, in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi); return;
    return;
L_101b5437: ;
    arg_0x4 = (uint32_t)(1u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    FsTextInput_onKeyDown(0u, XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), arg_0x8, arg_0xc, in_af, in_cf, in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi); return;
    return;
}
