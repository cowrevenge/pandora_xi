/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100983a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_GetPartnerIfKind_100983a0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"

void Acter_GetPartnerIfKind(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t this_00;
    char cVar2;
    if (xi_ld16(XI_PTR(unsigned char *, param_1) + (678)) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      iVar1 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + 4u * (uint32_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (678)))));
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      if ((xi_ld32(XI_PTR(unsigned char *, iVar1) + (288)) >> 9 & 1) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      this_00 = xi_ld32(XI_PTR(unsigned char *, iVar1) + (160));
      cVar2 = CYyObject_IsKindOf(XI_CAST(unsigned char *, this_00), 0x10330ebcu, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_edx);
      *out_eax = (uint32_t)(-(uint32_t)(cVar2 != '\0') & (uint32_t)this_00); return;
/* COW_LIFTED END */
}
