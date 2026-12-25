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
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (ZoneMap_SetVtableApplyRecord(param_1, &pnx_callee_eax, &pnx_callee_edx), 0u);
      *out_eax = (XiDateTime_ctor_v(XI_CAST(uint32_t *, (in_esi + 456u))), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10336838u));
      XI_GLOBAL(uint32_t, 0x1065cb08u) = (uint32_t)(0);
;
      xi_st32(XI_PTR(unsigned char *, param_1) + (452), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (462), (uint8_t)(0));
      *out_eax = (Time_Normalize(XI_CAST(unsigned char *, (uint32_t)((int)param_1 + 0x1c8)), 0xffffffff, (*out_eax), (*out_edx), &pnx_callee_edx), 0u);
      xi_st16(XI_PTR(unsigned char *, param_1) + (460), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (464), (uint32_t)(0x422c0000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (468), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (448), (uint32_t)(param_1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (428), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      XI_GLOBAL(uint32_t, 0x1065ca58u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1065ca58u)) & 0xfffffffc);
;
      XI_GLOBAL(uint32_t, 0x1065ca60u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x1065ca64u) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca65u) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca66u) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca67u) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca68u) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca69u) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca6au) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca6bu) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca6cu) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca6du) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca6eu) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca6fu) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca70u) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca71u) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca72u) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca73u) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca74u) = (uint32_t)(0x42c80000);
;
      XI_GLOBAL(uint32_t, 0x1065ca78u) = (uint32_t)(0x42a00000);
;
      XI_GLOBAL(uint32_t, 0x1065ca7cu) = (uint32_t)(0x3f800000);
;
      XI_GLOBAL(uint32_t, 0x1065ca84u) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca85u) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca86u) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca87u) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca88u) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca89u) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca8au) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca8bu) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca8cu) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca8du) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca8eu) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca8fu) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca90u) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca91u) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca92u) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca93u) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065ca94u) = (uint32_t)(0x42c80000);
;
      XI_GLOBAL(uint32_t, 0x1065ca98u) = (uint32_t)(0x42a00000);
;
      XI_GLOBAL(uint32_t, 0x1065ca9cu) = (uint32_t)(0x3f800000);
;
      XI_GLOBAL(uint32_t, 0x1065caa4u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x1065caa5u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x1065caa6u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x1065caa7u) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065caa8u) = (uint32_t)(0x42a00000);
;
      XI_GLOBAL(uint32_t, 0x1065caacu) = (uint32_t)(0x42a00000);
;
      XI_GLOBAL(uint32_t, 0x1065cab0u) = (uint32_t)(0x42c80000);
;
      XI_GLOBAL(uint32_t, 0x1065cab4u) = (uint32_t)(1);
;
      XI_GLOBAL(uint32_t, 0x1065cab5u) = (uint32_t)(1);
;
      XI_GLOBAL(uint32_t, 0x1065cab6u) = (uint32_t)(0);
;
      XI_GLOBAL(uint32_t, 0x1065cab8u) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065cab9u) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065cabau) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065cabbu) = (uint32_t)(0x80);
;
      XI_GLOBAL(uint32_t, 0x1065cabcu) = (uint32_t)(0);
;
      *out_eax = (ZoneMap_SetRecord(XI_CAST(unsigned char *, param_1), 275106392u, 275106392u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (XiZone_XiZone_SetPtr1D8FromTable(XI_CAST(struct XiZone *, param_1), 0u), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
