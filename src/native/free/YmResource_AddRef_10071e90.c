/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10071e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_AddRef_10071e90.h"

void YmResource_AddRef(uint32_t param_1, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t *out_eax, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    uint32_t piVar2;
    int iVar3;
    while( 1 ) {
        uVar1 = xi_ld16(XI_PTR(unsigned char *, param_1) + (24));
        xi_st16(XI_PTR(unsigned char *, param_1) + (24), (uint16_t)((uVar1 + 1 ^ uVar1) & 0x7fff ^ uVar1));
        piVar2 = xi_ld32(XI_PTR(unsigned char *, param_1) + (40));
        /* 0x10071ea5: mov eax, dword ptr [ecx + 0x28]. The machine lift kept this in a C local, so on the
           way out through the entry's `ret` the guest saw whatever the ADAPTER's one-shot replay of
           0x10071e90 had left in eax - the flags word (0x00000007 in the state that caught it) where the
           original returns the last `next` pointer (0x009b4100). eax is the witnessed register of this
           contract, so the loop has to leave the guest registers where the bytes leave them, per iteration. */
        *out_eax = piVar2;
        if (piVar2 == (uint32_t)0x0) {
          iVar3 = 0;
          *out_edx = 0u;                                    /* 0x10071eb0: xor edx, edx */
        }
        else {
          iVar3 = xi_ld32(XI_PTR(unsigned char *, piVar2) + (0));
          *out_edx = (uint32_t)iVar3;                       /* 0x10071eac: mov edx, dword ptr [eax] */
        }
        if (iVar3 == param_1) break;
        param_1 = xi_ld32(XI_PTR(unsigned char *, piVar2) + (0));
      }
      return;
/* COW_LIFTED END */
}
