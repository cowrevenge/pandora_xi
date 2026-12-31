/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010b400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtSelectionNode_fn_1010b400_1010b400.h"
#include "FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112780_10112780.h"
#include "FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112810_10112810.h"

uint32_t FDtSelectionNode_fn_1010b400(struct FDtSelectionNode *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 0u) goto L_1010b488;
    t1 = (self->field_0x4);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112810(0x1036bf1cu, t1, arg1, 0u, 0x1036bf24u, 0u, 0u, edx, esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    edx = t2;
    esi = ((uint32_t)(uintptr_t)self->field_0x3c);
L_1010b427: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u) goto L_1010b448;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u) goto L_1010b448;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0));
    pnx_esp = pnx_sp0_src - 0xcu;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))), (uint32_t)(uintptr_t)(arg1));
    t4 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u)
    {
        edx = t4;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        edx = t4;
        esi = eax;
    }
    goto L_1010b427;
L_1010b448: ;
    esi = ((uint32_t)(uintptr_t)self->field_0x60);
L_1010b44b: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u) goto L_1010b46c;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u) goto L_1010b46c;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0))) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))), (uint32_t)(uintptr_t)(arg1));
    t5 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u)
    {
        edx = t5;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        edx = t5;
        esi = eax;
    }
    goto L_1010b44b;
L_1010b46c: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t6 = FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112780(XI_CAST(unsigned char *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), 0x1036bf1cu, arg1, 0u, 0x1036bf28u, 0u, 0u, edx, esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_edx);
    *out_edx = t7;
    return (t6 & 0xffffff00u) | 1u;
L_1010b488: ;
    return in_eax & 0xffffff00u;
    return eax;
}
