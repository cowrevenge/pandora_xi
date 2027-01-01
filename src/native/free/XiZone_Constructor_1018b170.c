/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018b170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_Constructor_1018b170.h"
#include "Time_Normalize_1018bc40.h"
#include "XiDateTime_ctor_v_1018bbb0.h"
#include "XiZone_XiZone_SetPtr1D8FromTable_1018bae0.h"
#include "ZoneMap_SetRecord_101880c0.h"
#include "ZoneMap_SetVtableApplyRecord_10187380.h"

void XiZone_Constructor(uint32_t param_1, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t1 = (ZoneMap_SetVtableApplyRecord(param_1, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = XiDateTime_ctor_v(XI_CAST(uint32_t *, param_1 + 0x1c8u));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x10336838u));
    XI_GLOBAL(uint32_t, 0x1065cb08u) = (uint32_t)(0u);
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1c4u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x1ceu), (uint8_t)(0u));
    *out_edx = edx;
    Time_Normalize(XI_CAST(unsigned char *, param_1 + 0x1c8u), 0xffffffffu, (*out_eax), (*out_edx), out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    ecx = t5;
    edx = t6;
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x1ccu), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1d0u), (uint32_t)(0x422c0000u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1d4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1c0u), (uint32_t)(param_1));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1acu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 4u), (uint32_t)(0u));
    t7 = (XI_GLOBAL(uint32_t, 0x1065ca58u));
    XI_GLOBAL(uint32_t, 0x1065ca60u) = (uint32_t)(0u);
    t8 = (t7 & 0xffffff00u) | (t7 & 0xfcu);
    XI_GLOBAL(uint32_t, 0x1065ca58u) = (uint32_t)(t8);
    XI_GLOBAL(uint8_t, 0x1065ca64u) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca65u) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca66u) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca67u) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca68u) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca69u) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca6au) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca6bu) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca6cu) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca6du) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca6eu) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca6fu) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca70u) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca71u) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca72u) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca73u) = (uint8_t)(0x80u);
    XI_GLOBAL(uint32_t, 0x1065ca74u) = (uint32_t)(0x42c80000u);
    XI_GLOBAL(uint32_t, 0x1065ca78u) = (uint32_t)(0x42a00000u);
    XI_GLOBAL(uint32_t, 0x1065ca7cu) = (uint32_t)(0x3f800000u);
    XI_GLOBAL(uint8_t, 0x1065ca84u) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca85u) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca86u) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca87u) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca88u) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca89u) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca8au) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca8bu) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca8cu) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca8du) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca8eu) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca8fu) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca90u) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca91u) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca92u) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065ca93u) = (uint8_t)(0x80u);
    XI_GLOBAL(uint32_t, 0x1065ca94u) = (uint32_t)(0x42c80000u);
    XI_GLOBAL(uint32_t, 0x1065ca98u) = (uint32_t)(0x42a00000u);
    XI_GLOBAL(uint32_t, 0x1065ca9cu) = (uint32_t)(0x3f800000u);
    XI_GLOBAL(uint8_t, 0x1065caa4u) = (uint8_t)(0u);
    XI_GLOBAL(uint8_t, 0x1065caa5u) = (uint8_t)(0u);
    XI_GLOBAL(uint8_t, 0x1065caa6u) = (uint8_t)(0u);
    XI_GLOBAL(uint8_t, 0x1065caa7u) = (uint8_t)(0x80u);
    XI_GLOBAL(uint32_t, 0x1065caa8u) = (uint32_t)(0x42a00000u);
    XI_GLOBAL(uint32_t, 0x1065caacu) = (uint32_t)(0x42a00000u);
    XI_GLOBAL(uint32_t, 0x1065cab0u) = (uint32_t)(0x42c80000u);
    XI_GLOBAL(uint8_t, 0x1065cab4u) = (uint8_t)(1u);
    XI_GLOBAL(uint8_t, 0x1065cab5u) = (uint8_t)(1u);
    XI_GLOBAL(uint8_t, 0x1065cab6u) = (uint8_t)(0u);
    XI_GLOBAL(uint8_t, 0x1065cab8u) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065cab9u) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065cabau) = (uint8_t)(0x80u);
    XI_GLOBAL(uint8_t, 0x1065cabbu) = (uint8_t)(0x80u);
    XI_GLOBAL(uint32_t, 0x1065cabcu) = (uint32_t)(0u);
    *out_eax = (t8 & 0xffffff00u) | 0x80u;
    *out_edx = edx;
    t9 = ZoneMap_SetRecord(XI_CAST(unsigned char *, param_1), 0u, 0x1065ca58u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    XiZone_XiZone_SetPtr1D8FromTable(XI_CAST(struct XiZone *, param_1), 0u);
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = param_1; return; }
}
