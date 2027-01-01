/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022ee40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_do_Clear_1022ee40.h"
#include "DmsgText_Clear_10257b80.h"
#include "MenuPanels_Clear_1022ed00.h"
#include "TextInputFiles_EntriesCtorEmpty_101c5920.h"

void forward_do_Clear(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    xi_st32(XI_PTR(unsigned char *, param_1 + 8u), (uint32_t)(0u));
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (MenuPanels_Clear(XI_CAST(uint32_t *, param_1 + 0xcu), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = DmsgText_Clear(XI_CAST(uint32_t *, param_1 + 0x68u));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    { pnx_callee_eax = (*out_eax); (TextInputFiles_EntriesCtorEmpty(param_1 + 0x78u, (*out_esi), (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x84u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x90u), (uint32_t)(0u));
    *out_esi = in_esi;
    { *out_eax = param_1; return; }
}
