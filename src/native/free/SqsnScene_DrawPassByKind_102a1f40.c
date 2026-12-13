/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a1f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_DrawPassByKind_102a1f40.h"
#include "Drawable_DrawTwoPass_102b2cc0.h"
#include "SqsdAniso_DrawPasses_102993d0.h"
#include "SqsdCartoon_Draw_102997c0.h"
#include "SqsdGeneric_DrawPasses_10290b80.h"
#include "SqsdGlow_do_ApplyShader_10299a90.h"
#include "SqsdSampling_DrawPasses_102990b0.h"
#include "SqsnScene_DrawPassByKind_step_ApplyLighting_102b2b40.h"

void SqsnScene_DrawPassByKind(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, uint32_t arg_0x4)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x102a1f51u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_102a1f51;
    case 0x102a1f58u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_102a1f58;
    case 0x102a1f61u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_102a1f61;
    case 0x102a1f6au: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_102a1f6a;
    case 0x102a1f73u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_102a1f73;
    case 0x102a1f7cu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_102a1f7c;
    case 0x102a1f85u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_102a1f85;
    case 0x102a1f8eu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_102a1f8e;
    case 0x102a1f97u: eax = in_eax; ecx = in_ecx; goto E_102a1f97;
    default: break;
    }
E_102a1f40:
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0)) - 0xf0001u > 6u) goto L_102a1f97;
    eax = arg_0x4;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0)) - 0xf0001u;
E_102a1f51:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x102a1f98u + ecx * 4u));
    switch (t1 - XI_RD)
    {
    case 0x102a1f58u: goto L_102a1f58;
    case 0x102a1f61u: goto L_102a1f61;
    case 0x102a1f6au: goto L_102a1f6a;
    case 0x102a1f73u: goto L_102a1f73;
    case 0x102a1f7cu: goto L_102a1f7c;
    case 0x102a1f85u: goto L_102a1f85;
    case 0x102a1f8eu: goto L_102a1f8e;
    default: XI_TRAP(0x102a1f51u, "switch");
    }
    return;
L_102a1f58: ;
E_102a1f58:
    arg_0x4 = (uint32_t)(eax);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    SqsdSampling_DrawPasses(0u, ecx, in_edx, eax, in_ebp, in_ebx, ecx, in_edi, in_edx, in_esi, in_fswx, in_ebx, in_edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi); return;
    return;
L_102a1f61: ;
E_102a1f61:
    arg_0x4 = (uint32_t)(eax);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    SqsdAniso_DrawPasses(ecx, in_edx, eax, 0u, 0u, ecx, 0u, in_edx, 0u, in_edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi); return;
    return;
L_102a1f6a: ;
E_102a1f6a:
    arg_0x4 = (uint32_t)(eax);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    SqsdGeneric_DrawPasses(ecx, in_edx, 0u, 0u, ecx, 0u, in_edx, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi); return;
    return;
L_102a1f73: ;
E_102a1f73:
    arg_0x4 = (uint32_t)(eax);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    SqsdGlow_do_ApplyShader(0u, ecx, in_edx, eax, ecx, in_edx, in_esi, in_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi); return;
    return;
L_102a1f7c: ;
E_102a1f7c:
    arg_0x4 = (uint32_t)(eax);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    SqsdCartoon_Draw(0u, ecx, in_edx, eax, ecx, in_edi, in_edx, in_esi, in_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi); return;
    return;
L_102a1f85: ;
E_102a1f85:
    arg_0x4 = (uint32_t)(eax);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    Drawable_DrawTwoPass(0u, ecx, in_edx, eax, ecx, in_edi, in_edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi); return;
    return;
L_102a1f8e: ;
E_102a1f8e:
    arg_0x4 = (uint32_t)(eax);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    SqsnScene_DrawPassByKind_step_ApplyLighting(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), eax, in_ebp, in_ebx, ecx, in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi); return;
    return;
L_102a1f97: ;
E_102a1f97:
    return;
}
