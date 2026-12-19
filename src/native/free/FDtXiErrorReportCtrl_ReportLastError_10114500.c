/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10114500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiErrorReportCtrl_ReportLastError_10114500.h"
#include "FDtReportError_1010feb0.h"
#include "TextInputFiles_FileMngSubmitPath3F4Kind1_101c47b0.h"
#include "XiFileManager_getSysFileSize_101c4b40.h"
#include "XiFileManager_sysFileExists_101c4c70.h"
#include "fn_10312031_10312031.h"

void FDtXiErrorReportCtrl_ReportLastError(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[140];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 100;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_24;
    int64_t q11;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10114520u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10114520;
    case 0x10114529u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); goto E_10114529;
    case 0x1011452cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebp = xi_ld32(pnx_sp0 + (-44)); *out_ebp = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_1011452c;
    case 0x1011454bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011454b;
    case 0x10114563u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10114563;
    case 0x1011457fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011457f;
    case 0x10114587u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10114587;
    case 0x1011458cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011458c;
    case 0x1011459bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1011459b;
    case 0x101145a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101145a2;
    case 0x101145aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101145ae;
    case 0x101145b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101145b2;
    case 0x101145beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101145be;
    case 0x101145c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101145c3;
    case 0x101145dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101145da;
    case 0x101145e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101145e0;
    case 0x101145e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101145e2;
    case 0x101145e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101145e7;
    case 0x101145f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101145f3;
    case 0x10114609u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10114609;
    case 0x10114610u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10114610;
    default: break;
    }
E_10114500:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    if (xi_ld16(self + (560)) == ((((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(self + (562))) + 1u & 7u))
    {
    ecx = (uint32_t)(uintptr_t)((((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(self + (562))) + 1u & 7u);
E_10114529:
        esi = 0xffffffffu;
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(self + (560));
    ecx = (uint32_t)(uintptr_t)((((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(self + (562))) + 1u & 7u);
E_10114520:
        t1 = (uint8_t)eax - 1u & 7u;
        esi = t1;
    }
E_1011452c:
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(int16_t)esi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x1036c084u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    *out_edx = (uint32_t)(int16_t)esi;
    xi_st32(pnx_sp0 + (-72), xi_ld32(pnx_sp0 + (-44)));
    t2 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), 0x1036c084u, (uint32_t)(int16_t)esi, eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    if ((int16_t)esi >= 0)
    {
        eax = t2;
        edx = t3;
E_1011454b:
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-52)));
        t4 = (XiFileManager_sysFileExists(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        if ((uint8_t)t4 != 0u)
        {
            eax = t4;
E_10114563:
            xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
            *out_eax = eax;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
            t5 = (XiFileManager_getSysFileSize(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t6 = (*out_edx);
            if ((int32_t)t5 > 0)
            {
                edx = t6;
                ebp = t5;
E_1011457f:
                if ((int32_t)ebp <= 576)
                {
                    ebx = 0u;
                }
                else
                {
E_10114587:
                    eax = 0x240u;
                    ebx = 0u;
L_1011458c: ;
E_1011458c:
                    if ((int32_t)(eax + 0x120u) < (int32_t)ebp)
                    {
                        eax = eax + 0x120u;
                        ebx = ebx + 0x120u;
                        goto L_1011458c;
                    }
                    ebx = ebx + 0x120u;
                }
E_1011459b:
                if ((int32_t)(ebx + 0x48u) <= (int32_t)ebp)
                {
                    eax = ebx + 0x48u;
E_101145a2:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x110u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x110u);
    loc_24 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x110u);
L_101145b2: ;
E_101145b2:
                    if (ebp - ebx < 0x120u)
                    {
                        esi = ebp - ebx;
                    }
                    else
                    {
E_101145be:
                        esi = 0x120u;
                    }
E_101145c3:
                    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(esi));
                    xi_st32(pnx_sp0 + (-64), (uint32_t)(edi));
                    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
                    *out_eax = eax;
                    *out_edx = edx;
                    t7 = (XI_GLOBAL(uint32_t, 0x10662dccu));
                    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
                    t8 = (TextInputFiles_FileMngSubmitPath3F4Kind1(t7, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), edi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t9 = (*out_ecx);
                    t10 = (*out_edx);
                    if ((int32_t)t8 <= 0) goto L_10114610;
                    eax = t8;
                    ecx = t9;
                    edx = t10;
E_101145da:
                    if ((int32_t)esi >= (int32_t)eax)
                    {
                        ebx = eax + ebx;
                    }
                    else
                    {
                        ebx = eax + ebx;
E_101145e0:
                        esi = eax;
                    }
E_101145e2:
                    if (esi >= 0x48u)
                    {
E_101145e7:
                        q11 = (uint64_t)cow_mulu(0x38e38e39u, esi);
                        esi = cow_qhi(q11) >> 4u;
L_101145f3: ;
E_101145f3:
                        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-56), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
                        t12 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (4));
                        xi_st32(pnx_sp0 + (-60), (uint32_t)(t12));
                        *out_esi = esi;
                        *out_eax = t12;
                        *out_ecx = ecx;
                        *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                        t13 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
                        t14 = (FDtReportError(t12, t13, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        t15 = (*out_ecx);
                        t16 = (*out_edx);
                        if (esi != 1u)
                        {
                            ecx = t15;
                            esi = esi - 1u;
                            edi = edi + 0x48u;
                            goto L_101145f3;
                        }
                        eax = t14;
                        edx = t16;
                    }
E_10114609:
                    if ((int32_t)(ebx + 0x48u) <= (int32_t)ebp) goto L_101145ae;
                }
            }
        }
    }
L_10114610: ;
E_10114610:
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-48));
    *out_edi = xi_ld32(pnx_sp0 + (-52));
    *out_ebp = xi_ld32(pnx_sp0 + (-44));
    return;
L_101145ae: ;
E_101145ae:
    edi = xi_ld32(pnx_sp0 + (-36));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    goto L_101145b2;
}
