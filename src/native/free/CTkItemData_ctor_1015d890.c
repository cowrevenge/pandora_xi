/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015d890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemData_ctor_1015d890.h"
#include "CTkMenuMng_Init_1015d900.h"
#include "CTkObList_ctor_10126350.h"

void CTkItemData_ctor(uint32_t param_1, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (CTkObList_ctor(XI_CAST(uint32_t *, param_1), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t3 = (CTkObList_ctor(XI_CAST(uint32_t *, param_1 + 0x1cu), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t5 = (CTkObList_ctor(XI_CAST(uint32_t *, param_1 + 0x38u), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x7cu), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x7eu), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x80u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x82u), (uint16_t)(0u));
    CTkMenuMng_Init(XI_CAST(uint32_t *, param_1), (*out_eax), out_ecx, out_edx);
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xb8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xbcu), (uint32_t)(0u));
    *out_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = param_1; return; }
}
