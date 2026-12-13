/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012a820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_seekStrageData_1012a820.h"
#include "CTkMsgWinData_CTkMsgWinData_parse_log_line_header_10128060.h"
#include "TextInputFiles_GetCurrentLogLine_1018ec10.h"
#include "TextInputFiles_LogLineBack_1018ec50.h"
#include "TextInputFiles_LogLineForward_1018ece0.h"

uint32_t CTkMsgWinData_seekStrageData(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
uint32_t eax;
    uint32_t edx;
    uint32_t of;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-68)));
    t1 = TextInputFiles_GetCurrentLogLine(XI_CAST(unsigned char *, xi_ld32(self + (409668))), machine_edx, &pnx_callee_edx);
    t2 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1012a854;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
    t3 = TextInputFiles_LogLineBack(XI_CAST(unsigned char *, xi_ld32(self + (409668))), (uint32_t)(uintptr_t)(xi_ld32(self + (409668))), machine_edx, &pnx_callee_edx);
    t4 = machine_edx;
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_1012a854;
    }
    eax = t3;
    edx = t4;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
    t5 = TextInputFiles_LogLineForward(XI_CAST(unsigned char *, xi_ld32(self + (409668))), (uint32_t)(uintptr_t)(xi_ld32(self + (409668))), machine_edx, &pnx_callee_edx);
    t6 = machine_edx;
    if (t5 == 0u)
    {
        eax = t5;
        goto L_1012a891;
    }
    eax = t5;
    edx = t6;
L_1012a854: ;
L_1012a858: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
    CTkMsgWinData_CTkMsgWinData_parse_log_line_header((uint32_t)(uintptr_t)(pnx_sp0 + (-60)), (uint32_t)(uintptr_t)(pnx_sp0 + (-60)), (uint32_t)(uintptr_t)(pnx_sp0 + (4)), eax, 0u, 0u, eax, 0u, 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-60)), 0u, edx, 0u, of, 0u, sf, zf, 0u, 0u, 0u, 0u, eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t7 = machine_edx;
    if ((int32_t)xi_ld32(pnx_sp0 + (-48)) >= (int32_t)arg1)
    {
        eax = xi_ld32(pnx_sp0 + (-48));
        edx = t7;
        zf = xi_ld32(pnx_sp0 + (-48)) == arg1;
        sf = (int32_t)(xi_ld32(pnx_sp0 + (-48)) - arg1) < 0;
        of = ((xi_ld32(pnx_sp0 + (-48)) ^ arg1) & (xi_ld32(pnx_sp0 + (-48)) ^ xi_ld32(pnx_sp0 + (-48)) - arg1)) >> 0x1fu;
        goto L_1012a880;
    }
    eax = xi_ld32(pnx_sp0 + (-48));
    edx = t7;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
    t8 = TextInputFiles_LogLineForward(XI_CAST(unsigned char *, xi_ld32(self + (409668))), (uint32_t)(uintptr_t)(xi_ld32(self + (409668))), machine_edx, &pnx_callee_edx);
    t9 = machine_edx;
    eax = t8;
    edx = t9;
L_1012a88d: ;
    if (eax != 0u) goto L_1012a858;
L_1012a891: ;
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    return eax & 0xffffff00u;
L_1012a880: ;
    if (zf || sf != of) goto L_1012a89b;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
    t10 = TextInputFiles_LogLineBack(XI_CAST(unsigned char *, xi_ld32(self + (409668))), (uint32_t)(uintptr_t)(xi_ld32(self + (409668))), machine_edx, &pnx_callee_edx);
    t11 = machine_edx;
    eax = t10;
    edx = t11;
    goto L_1012a88d;
L_1012a89b: ;
    xi_st32(self + (8), (uint32_t)(eax));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
