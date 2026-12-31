/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10112c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtSelectionNode_fn_10112c20_10112c20.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "XiFileManager_getUserFileSize_101c4b60.h"

uint32_t FDtSelectionNode_fn_10112c20(struct FDtSelectionNode *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = (*out_eax);
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((uint8_t)arg1 != 0u)
    {
        edx = in_edx;
        goto L_10112c69;
    }
    if ((XI_GLOBAL(uint32_t, 0x10662dccu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662dccu));
        goto L_10112c3e;
    }
    return 3u;
L_10112c3e: ;
    if ((self->field_0x900) == 0u) goto L_10112c57;
    eax = (self->field_0x900);
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_10112c57;
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (XiFileManager_getUserFileSize(eax, (pnx_sp0_src - 0x10u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
L_10112c63: ;
    self->field_0x8f8 = (uint32_t)(eax);
;
L_10112c69: ;
    if ((int32_t)(uintptr_t)(self->field_0x8f8) > 0) goto L_10112c7c;
    *out_edx = edx;
    return 3u;
L_10112c57: ;
    t3 = (self->field_0x8f4);
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = FileMng_ResolveOrExit(0u, XI_CAST(unsigned char *, ecx), t3, eax, edx, in_esi, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    goto L_10112c63;
L_10112c7c: ;
    self->field_0x8fc = (void *)(uintptr_t)(0u);
;
    *out_edx = edx;
    return 1u;
    return eax;
}
