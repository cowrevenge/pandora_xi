/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10187050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Env_ApplyRecord_10187050.h"
#include "ZoneMap_AppendToList_10188910.h"

void Env_ApplyRecord(uint32_t param_1, uint32_t in_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);
*out_ebx = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (12), (uint8_t)(0));
      (ZoneMap_AppendToList(param_1, out_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (292), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377894u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (296), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377898u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (300), (uint32_t)((XI_GLOBAL(uint32_t, 0x1037789cu))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (304), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778a0u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (308), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (312), (uint32_t)(4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (316), (uint32_t)(10));
      xi_st32(XI_PTR(unsigned char *, param_1) + (320), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (324), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778a4u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778a8u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778acu))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778b0u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778b4u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (56), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778b8u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (60), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778bcu))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (64), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778c0u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (68), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778c4u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (72), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778c8u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (76), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778ccu))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (80), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778d0u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (84), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778d4u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (88), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778d8u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (92), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778dcu))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (96), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778e0u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (100), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778e4u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (104), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778e8u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (108), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778ecu))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (112), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778f0u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (116), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778f4u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (120), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778f8u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (124), (uint32_t)((XI_GLOBAL(uint32_t, 0x103778fcu))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (128), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377900u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (132), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377904u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (136), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377908u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (140), (uint32_t)((XI_GLOBAL(uint32_t, 0x1037790cu))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (144), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377910u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (148), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377914u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (152), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377918u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (156), (uint32_t)((XI_GLOBAL(uint32_t, 0x1037791cu))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (160), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377920u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (164), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377924u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (168), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377928u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (172), (uint32_t)((XI_GLOBAL(uint32_t, 0x1037792cu))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (176), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377930u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (180), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377934u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (184), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377938u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (188), (uint32_t)((XI_GLOBAL(uint32_t, 0x1037793cu))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (192), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377940u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (196), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377944u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (200), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377948u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (204), (uint32_t)((XI_GLOBAL(uint32_t, 0x1037794cu))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (208), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377950u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (212), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377954u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (216), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377958u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (220), (uint32_t)((XI_GLOBAL(uint32_t, 0x1037795cu))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (224), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377960u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (228), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377964u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (232), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377968u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (236), (uint32_t)((XI_GLOBAL(uint32_t, 0x1037796cu))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (240), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377970u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (244), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377974u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (248), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377978u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (252), (uint32_t)((XI_GLOBAL(uint32_t, 0x1037797cu))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (256), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377980u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (260), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377984u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (264), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377988u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (268), (uint32_t)((XI_GLOBAL(uint32_t, 0x1037798cu))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (272), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377990u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (276), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377994u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (280), (uint32_t)((XI_GLOBAL(uint32_t, 0x10377998u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (284), (uint32_t)((XI_GLOBAL(uint32_t, 0x1037799cu))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (288), (uint32_t)((XI_GLOBAL(uint32_t, 0x103779a0u))));
      xi_st8(XI_PTR(unsigned char *, param_1) + (328), (uint8_t)(0));
      return;
/* COW_LIFTED END */
}
