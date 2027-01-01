/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014dd30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "query_window_list_init_1014dd30.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "CTkObList_ctor_10126350.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "menu_query_fn_1014e020_1014e020.h"

void query_window_list_init(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    *out_edx = in_edx;
    t1 = NetCellFont_ClearWords(XI_CAST(uint32_t *, param_1 + 4u));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x10333360u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0xeu), (uint16_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 8u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0xcu), (uint8_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t3 = (CTkObList_ctor(XI_CAST(uint32_t *, param_1 + 0x14u), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    t5 = eax;
    edi = param_1 + 0x13cu;
    eax = 0xffffffffu;
    ecx = 0x100u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x540u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x542u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x544u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x546u), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x10334dc0u));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); pnx_callee_ebx = reg_ebx; pnx_callee_edi = reg_edi; *out_edx = edx; t6 = (CTkObList_RemoveAll(XI_CAST(uint32_t *, param_1 + 0x14u), (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x30u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x32u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x548u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x54au), (uint16_t)(0u));
    menu_query_fn_1014e020(param_1, eax, out_ecx, out_edx);
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    { *out_eax = param_1; return; }
}
