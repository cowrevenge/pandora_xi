/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10008f90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDx_Constructor_10008f90.h"
#include "CAcc_ctor_1000cfb0.h"
#include "CDx_Constructor_inner_step_1000d040.h"
#include "CDx_init_defaults_10017030.h"

void CDx_Constructor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x103299f0u));
    *out_edx = in_edx;
    CDx_Constructor_inner_step(XI_CAST(uint32_t *, param_1 + 0x190u)); t1 = 0u;
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    ebx = 3u;
    edi = param_1 + 0x1acu;
L_10008fb1: ;
    *out_eax = eax;
    *out_edx = edx;
    t3 = CAcc_ctor(XI_CAST(uint32_t *, edi));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        edi = edi + 0x10u;
        goto L_10008fb1;
    }
    *out_eax = eax;
    *out_edx = edx;
    t5 = CAcc_ctor(XI_CAST(uint32_t *, param_1 + 0x1dcu));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); (CDx_init_defaults(param_1 + 0x1f4u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    xi_st32(XI_PTR(unsigned char *, param_1 + 8u), (uint32_t)(param_2));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xcu), (uint32_t)(param_3));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x158u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x908u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x909u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x90au), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x90cu), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x90eu), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x910u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x911u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x912u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x913u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x914u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x915u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x916u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x918u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x91cu), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x920u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x921u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x92cu), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x92du), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x92eu), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x92fu), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x930u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x931u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x934u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x938u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1ecu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1f0u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x810u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x814u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x818u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x81cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x820u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x824u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x828u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x82cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x9fcu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x103299d4u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x174u), (uint32_t)(0x43000000u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x178u), (uint32_t)(0x43000000u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x17cu), (uint32_t)(0x43000000u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x180u), (uint32_t)(0x43000000u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x184u), (uint32_t)(0x43000000u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x188u), (uint32_t)(0x43000000u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x18cu), (uint32_t)(0x80808080u));
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = param_1; return; }
}
