/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10107a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchList_do_search_menu_get_string_id_shared_step_10107a80.h"

void YkWndSearchList_do_search_menu_get_string_id_shared_step(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    uint32_t puVar2;
    int iVar3;
    if ((xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) & 2) != 0) {
        xi_st16(XI_PTR(unsigned char *, param_1) + (34), (uint16_t)(0xffff));
        xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) & 0xfffffffd));
      }
      if ((xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) & 2) == 0) {
        xi_st16(XI_PTR(unsigned char *, param_1) + (34), (uint16_t)(param_2));
        xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) | 2));
      }
      iVar3 = 0;
      puVar2 = param_1 + 4u * (uint32_t)(9);
      do {
        if ((short)xi_ld32(XI_PTR(unsigned char *, puVar2) + (0)) < 1) break;
        if ((uint32_t)param_2 == (int)(short)xi_ld32(XI_PTR(unsigned char *, puVar2) + (0))) {
          *out_eax = (uint32_t)(1); return;
        }
        iVar3 = iVar3 + 1;
        puVar2 = (uint32_t)((int)puVar2 + 2);
      } while (iVar3 < 0x10);
      puVar1 = (uint32_t)((int)param_1 + 0x42);
      iVar3 = 0xf;
      do {
        xi_st16(XI_PTR(unsigned char *, puVar1) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, puVar1) + (-2))));
        puVar1 = puVar1 + 2u * (uint32_t)(-1);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      xi_st16(XI_PTR(unsigned char *, param_1) + (36), (uint16_t)(param_2));
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
