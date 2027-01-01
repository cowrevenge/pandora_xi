/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102175c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_ctor_102175c0.h"
#include "FaqWndTextBox_ctor_1021b330.h"
#include "NetCellFont_ClearWords_10126320.h"

void FaqWndMainW_ctor(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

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
    t3 = FaqWndTextBox_ctor(XI_CAST(uint32_t *, param_1 + 0x52u));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    t5 = FaqWndTextBox_ctor(XI_CAST(uint32_t *, param_1 + 0x60u));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    ebp = 0x20u;
    edi = param_1 + 0x6eu;
L_102175fc: ;
    *out_eax = eax;
    *out_edx = edx;
    t7 = FaqWndTextBox_ctor(XI_CAST(uint32_t *, edi));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        edi = edi + 0xeu;
        goto L_102175fc;
    }
    *out_eax = eax;
    *out_edx = edx;
    t9 = FaqWndTextBox_ctor(XI_CAST(uint32_t *, param_1 + 0x22eu));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    *out_eax = eax;
    *out_edx = edx;
    t11 = FaqWndTextBox_ctor(XI_CAST(uint32_t *, param_1 + 0x23cu));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
    FaqWndTextBox_ctor(XI_CAST(uint32_t *, param_1 + 0x24au));
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x1033bd58u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x2c0u), (uint8_t)(0u));
    edi = param_1 + 0x2c4u;
    eax = 0u;
    ecx = 0x20u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
    if (!(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u)) >> 7u & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u)) >> 7u & 1u;
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
        goto L_10217663;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u)) >> 7u & 1u;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
    if (ecx == 2u) goto L_10217668;
    if (ecx == 3u) goto L_10217668;
L_10217663: ;
    if (ecx == 2u) goto L_10217671;
L_10217668: ;
    if (eax != 0u) goto L_1021769f;
    if (ecx != 3u) goto L_1021769f;
L_10217671: ;
    eax = param_1 + 0x7au;
    ecx = 0x20u;
L_10217679: ;
    xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(1u));
    if (ecx != 1u)
    {
        eax = eax + 0xeu;
        ecx = ecx - 1u;
        goto L_10217679;
    }
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x5eu), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x6cu), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x23au), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x248u), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x256u), (uint8_t)(1u));
L_1021769f: ;
    *out_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    { *out_eax = param_1; return; }
}
