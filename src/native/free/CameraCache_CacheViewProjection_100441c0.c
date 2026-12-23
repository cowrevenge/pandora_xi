/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100441c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CameraCache_CacheViewProjection_100441c0.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"

void CameraCache_CacheViewProjection(uint32_t param_1, uint32_t in_ebx, uint32_t in_esi, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    uint32_t puVar3;
    (KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3528))), 2u, in_esi, 0u), 0u);
      puVar2 = (uint32_t)((int)param_1 + 0x10);
      puVar3 = (uint32_t)((int)param_1 + 0x90);
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar2) + (0))));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
        puVar3 = puVar3 + 4u * (uint32_t)(1);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (200), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (196), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (192), (uint32_t)(0));
      (KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3528))), 3u, (in_ebx + 80u), 0u), 0u);
      return;
/* COW_LIFTED END */
}
