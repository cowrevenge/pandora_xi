/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102254d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySel_ctor_102254d0.h"
#include "KaListBox_ctor_102217c0.h"

void KaMenuAbilitySel_ctor(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_edx = param_2;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t edx;
    uint32_t t1;

    reg_edx = param_2;
    (KaListBox_ctor(param_1, (*out_esi), (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, &reg_edx, &pnx_callee_esi), pnx_callee_eax);
    t1 = reg_edx;
    edx = t1;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x64u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x68u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x6cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x70u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x1033c118u));
    XI_GLOBAL(uint32_t, 0x10666eacu) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x10667034u) = (uint32_t)(0xffffffffu);
    XI_GLOBAL(uint32_t, 0x10666eb0u) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x10667038u) = (uint32_t)(0xffffffffu);
    XI_GLOBAL(uint32_t, 0x10666eb4u) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x1066703cu) = (uint32_t)(0xffffffffu);
    XI_GLOBAL(uint8_t, 0x10667034u) = (uint8_t)(0u);
    XI_GLOBAL(uint8_t, 0x10667035u) = (uint8_t)(0u);
    XI_GLOBAL(uint32_t, 0x10666eb8u) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x10667040u) = (uint32_t)(0xffffffffu);
    *out_esi = in_esi;
    { *out_eax = param_1; return; }
}
