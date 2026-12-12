/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010c4d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BuildReportAttrLine_do__copyData_1010c4d0.h"
#include "GNString__copyData_101092c0.h"

void BuildReportAttrLine_do__copyData(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    edi = 0u;
L_1010c4de: ;
    if (xi_ld32(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self))) == 0u) goto L_1010c506;
    esi = xi_ld32(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self)));
    ecx = 0x1eu;
L_1010c4ea: ;
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)(esi >> (ecx - 6u & 0x1fu) & 0x3fu));
    if ((esi >> (ecx - 6u & 0x1fu) & 0x3fu) == 0u) goto L_1010c500;
    eax = (esi >> (ecx - 6u & 0x1fu) & 0xffffff00u) | (esi >> (ecx - 6u & 0x1fu) & 0x3fu);
    ecx = ecx - 6u;
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)((uint8_t)eax + 0x20u)));
    if ((int32_t)ecx > 0)
    {
        edx = edx + 1u;
        goto L_1010c4ea;
    }
    edx = edx + 1u;
L_1010c500: ;
    if ((int32_t)(edi + 1u) < 3)
    {
        edi = edi + 1u;
        goto L_1010c4de;
    }
L_1010c506: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-28)));
    t1 = GNString__copyData(XI_CAST(unsigned char *, arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), arg1, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return;
}
