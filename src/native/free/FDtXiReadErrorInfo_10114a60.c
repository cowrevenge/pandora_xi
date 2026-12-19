/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10114a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiReadErrorInfo_10114a60.h"
#include "TextInputFiles_FileMngSubmitPath3F4Kind1_101c47b0.h"
#include "XiFileManager_getSysFileSize_101c4b40.h"
#include "XiFileManager_sysFileExists_101c4c70.h"
#include "fn_10312031_10312031.h"

uint32_t FDtXiReadErrorInfo(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_24;
    uint32_t loc_28;
    int64_t q7;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
;
    switch (pnx_entry)
    {
    case 0x10114a80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10114a80;
    case 0x10114a94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10114a94;
    case 0x10114ab5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10114ab5;
    case 0x10114ac7u: ecx = (*out_ecx); edx = (*out_edx); goto E_10114ac7;
    case 0x10114ac9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10114ac9;
    case 0x10114ae7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10114ae7;
    case 0x10114af9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10114af9;
    default: break;
    }
E_10114a60:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1036c084u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-32)));
    t1 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), 0x1036c084u, arg1, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    if ((int32_t)arg1 < 0)
    {
        loc_24 = in_esi;
        loc_28 = in_edi;
        goto L_10114af9;
    }
    eax = t1;
    edx = t2;
E_10114a80:
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    t3 = (XiFileManager_sysFileExists(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if ((uint8_t)t3 == 0u)
    {
        loc_24 = in_esi;
        loc_28 = in_edi;
        goto L_10114af9;
    }
    eax = t3;
E_10114a94:
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t4 = (XiFileManager_getSysFileSize(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if (t4 < arg4 + 0x48u)
    {
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        goto L_10114af9;
    }
    eax = t4;
E_10114ab5:
    if (eax - arg4 <= arg3 * 0x48u)
    {
        ecx = eax - arg4;
    }
    else
    {
E_10114ac7:
        ecx = arg3 * 0x48u;
    }
E_10114ac9:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg4 * 0x48u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t5 = (TextInputFiles_FileMngSubmitPath3F4Kind1((XI_GLOBAL(uint32_t, 0x10662dccu)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), arg2, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    if (t5 < 0x48u)
    {
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        goto L_10114af9;
    }
    ecx = t5;
    edx = t6;
E_10114ae7:
    q7 = (uint64_t)cow_mulu(0x38e38e39u, ecx);
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    return cow_qhi(q7) >> 4u;
L_10114af9: ;
E_10114af9:
    *out_esi = loc_24;
    *out_edi = loc_28;
    return 0u;
    return eax;
}
