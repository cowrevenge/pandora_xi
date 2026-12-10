/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ad290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPreParser_ctor_101ad290.h"

void FsPreParser_ctor(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t pcVar2;
    int iVar3;
    pcVar2 = 0x1037ad24u;
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x103378fcu));
      do {
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
        xi_st8(XI_PTR(unsigned char *, (param_1 + 4u * (uint32_t)(-0x40deb47)) + (int)pcVar2), (uint8_t)(cVar1));
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      pcVar2 = 0x1037ad24u;
      do {
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
        xi_st8(XI_PTR(unsigned char *, (param_1 + 4u * (uint32_t)(-0x40deb27)) + (int)pcVar2), (uint8_t)(cVar1));
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      iVar3 = -1;
      xi_st32(XI_PTR(unsigned char *, param_1) + (264), (uint32_t)(2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (268), (uint32_t)(2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(param_2));
      pcVar2 = 0x1037ad1cu;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      xi_st8(XI_PTR(unsigned char *, param_1) + (272), (uint8_t)(~(uint8_t)iVar3));
      iVar3 = -1;
      pcVar2 = 0x1037ad18u;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      xi_st8(XI_PTR(unsigned char *, param_1) + (273), (uint8_t)(~(uint8_t)iVar3));
      iVar3 = -1;
      pcVar2 = 0x1037ad10u;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      xi_st8(XI_PTR(unsigned char *, param_1) + (274), (uint8_t)(~(uint8_t)iVar3));
      iVar3 = -1;
      pcVar2 = 0x1037ad0cu;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      xi_st8(XI_PTR(unsigned char *, param_1) + (275), (uint8_t)(~(uint8_t)iVar3));
      iVar3 = -1;
      pcVar2 = 0x1036f9b0u;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      xi_st8(XI_PTR(unsigned char *, param_1) + (276), (uint8_t)(~(uint8_t)iVar3));
      iVar3 = -1;
      pcVar2 = 0x1037ad08u;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      xi_st8(XI_PTR(unsigned char *, param_1) + (277), (uint8_t)(~(uint8_t)iVar3));
      iVar3 = -1;
      pcVar2 = 0x1037ad00u;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      xi_st8(XI_PTR(unsigned char *, param_1) + (278), (uint8_t)(~(uint8_t)iVar3));
      iVar3 = -1;
      pcVar2 = 0x1037acfcu;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      xi_st8(XI_PTR(unsigned char *, param_1) + (279), (uint8_t)(~(uint8_t)iVar3));
      iVar3 = -1;
      pcVar2 = 0x1037acf0u;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      xi_st8(XI_PTR(unsigned char *, param_1) + (280), (uint8_t)(~(uint8_t)iVar3));
      iVar3 = -1;
      pcVar2 = 0x1037acecu;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      xi_st8(XI_PTR(unsigned char *, param_1) + (281), (uint8_t)(~(uint8_t)iVar3));
      iVar3 = -1;
      pcVar2 = 0x1037ace0u;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      xi_st8(XI_PTR(unsigned char *, param_1) + (282), (uint8_t)(~(uint8_t)iVar3));
      iVar3 = -1;
      pcVar2 = 0x1037acdcu;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      xi_st8(XI_PTR(unsigned char *, param_1) + (283), (uint8_t)(~(uint8_t)iVar3));
      iVar3 = -1;
      pcVar2 = 0x1037acd4u;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      xi_st8(XI_PTR(unsigned char *, param_1) + (284), (uint8_t)(~(uint8_t)iVar3));
      iVar3 = -1;
      pcVar2 = 0x1037acd0u;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      xi_st8(XI_PTR(unsigned char *, param_1) + (285), (uint8_t)(~(uint8_t)iVar3));
      iVar3 = -1;
      pcVar2 = 0x1037acc4u;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      xi_st8(XI_PTR(unsigned char *, param_1) + (286), (uint8_t)(~(uint8_t)iVar3));
      iVar3 = -1;
      pcVar2 = 0x1037acc0u;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      xi_st8(XI_PTR(unsigned char *, param_1) + (287), (uint8_t)(~(uint8_t)iVar3));
      iVar3 = -1;
      pcVar2 = 0x1037acb4u;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      xi_st8(XI_PTR(unsigned char *, param_1) + (288), (uint8_t)(~(uint8_t)iVar3));
      iVar3 = -1;
      pcVar2 = 0x1037acb0u;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      xi_st8(XI_PTR(unsigned char *, param_1) + (289), (uint8_t)(~(uint8_t)iVar3));
      iVar3 = -1;
      pcVar2 = 0x1034ffb8u;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        cVar1 = xi_ld8(XI_PTR(unsigned char *, pcVar2) + (0));
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      xi_st8(XI_PTR(unsigned char *, param_1) + (290), (uint8_t)(~(uint8_t)iVar3 - 1));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
