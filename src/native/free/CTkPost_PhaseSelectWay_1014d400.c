/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014d400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_PhaseSelectWay_1014d400.h"
#include "YmSePlayBeep_10037c50.h"

void CTkPost_PhaseSelectWay(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in0_edi = (*out_edi);
    uint32_t in_edi = in0_edi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;

    if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578458u)) + 0x5cu)) - 1u > 3u) goto L_1014d4bd;
    eax = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578458u)) + 0x5cu)) - 1u;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 8u));
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 8u)) + 0x4cu)) * 0x48u + 0x2c9dcu;
    switch (eax)
    {
    case 0: goto L_1014d438;
    case 1: goto L_1014d46f;
    case 3: goto L_1014d480;
    case 2: goto L_1014d4a6;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_1014d438: ;
    if (xi_ld32(XI_PTR(unsigned char *, edx)) == 7u) goto L_1014d461;
    edx = xi_ld32(XI_PTR(unsigned char *, edx));
    if (edx == 0xbu) goto L_1014d453;
    YmSePlayBeep(XI_CAST(unsigned char *, ecx), (*out_edx), (*out_esi), (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x14u), (uint32_t)(5u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1014d453: ;
    xi_st8(XI_PTR(unsigned char *, ecx + 0x5du), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x14u), (uint32_t)(0xau));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1014d461: ;
    xi_st8(XI_PTR(unsigned char *, ecx + 0x5du), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x14u), (uint32_t)(8u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1014d46f: ;
    if (xi_ld32(XI_PTR(unsigned char *, edx)) == 7u) goto L_1014d498;
    edx = xi_ld32(XI_PTR(unsigned char *, edx));
    if (edx == 0xbu) goto L_1014d48a;
L_1014d47b: ;
    YmSePlayBeep(XI_CAST(unsigned char *, ecx), (*out_edx), (*out_esi), (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
L_1014d480: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x14u), (uint32_t)(5u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1014d48a: ;
    xi_st8(XI_PTR(unsigned char *, ecx + 0x5du), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x14u), (uint32_t)(0x10u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1014d498: ;
    xi_st8(XI_PTR(unsigned char *, ecx + 0x5du), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x14u), (uint32_t)(0xeu));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1014d4a6: ;
    if (xi_ld32(XI_PTR(unsigned char *, edx)) == 7u) goto L_1014d4b2;
    edx = xi_ld32(XI_PTR(unsigned char *, edx));
    if (edx != 0xbu) goto L_1014d47b;
L_1014d4b2: ;
    xi_st8(XI_PTR(unsigned char *, ecx + 0x5du), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x14u), (uint32_t)(0xcu));
L_1014d4bd: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
