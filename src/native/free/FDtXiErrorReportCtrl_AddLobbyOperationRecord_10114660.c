/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10114660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiErrorReportCtrl_AddLobbyOperationRecord_10114660.h"
#include "FDtXi_fn_10114620_10114620.h"
#include "TextInputFiles_FileMngQueuePath3F4Kind3_101c4900.h"
#include "XiFileManager_isWritingSysFile_101c4aa0.h"
#include "fn_10312031_10312031.h"
#include "xiGetTime_100dbe10.h"

void FDtXiErrorReportCtrl_AddLobbyOperationRecord(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax = (*out_eax);
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10114671u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10114671;
    case 0x10114681u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10114681;
    case 0x1011468fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1011468f;
    case 0x101146a1u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101146a1;
    case 0x101146c5u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101146c5;
    case 0x101146f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101146f1;
    case 0x101146fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101146fa;
    case 0x10114740u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_10114740;
    default: break;
    }
E_10114660:
    if ((XI_GLOBAL(uint32_t, 0x10662dccu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662dccu));
E_10114671:
        if (xi_ld8(self + (1104)) == 0u)
        {
            edx = (in_edx & 0xffffff00u) | xi_ld8(self + (1104));
            goto L_1011468f;
        }
        edx = (in_edx & 0xffffff00u) | xi_ld8(self + (1104));
E_10114681:
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x450u);
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t1 = (XiFileManager_isWritingSysFile(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if ((uint8_t)t1 != 0u) goto L_10114740;
        ecx = t2;
        edx = t3;
L_1011468f: ;
E_1011468f:
        if (self + 0x360u != (uint32_t)(uintptr_t)(self) + 0x278u)
        {
E_101146a1:
            t4 = xi_ld32(self + (632));
            xi_st32(self + (864), (uint32_t)(t4));
            t5 = xi_ld16(self + (636));
            xi_st16(self + (868), (uint16_t)((uint16_t)t5));
            xi_st16(self + (870), (uint16_t)(xi_ld16(self + (638))));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x280u);
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x368u);
            ecx = 0x38u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            edx = (edx & 0xffff0000u) | t5;
        }
E_101146c5:
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x278u);
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t6 = xiGetTime(0u, XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_edx);
        xi_st32(self + (864), (uint32_t)(t6));
        xi_st16(self + (870), (uint16_t)(0u));
        *out_ecx = (uint32_t)(uintptr_t)(self);
    t8 = (uint32_t)(uintptr_t)(FDtXi_fn_10114620((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x360u), 0xe8u));
        t9 = (*out_ecx);
        xi_st16(self + (870), (uint16_t)((uint16_t)~t8));
        if ((uint16_t)~t8 != 0u)
        {
            eax = ~t8;
            ecx = t9;
        }
        else
        {
            eax = ~t8;
            ecx = t9;
E_101146f1:
            xi_st16(self + (870), (uint16_t)(0xffffu));
        }
E_101146fa:
        t10 = xi_ld16(self + (1098));
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_eax = eax;
        *out_edx = t10;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t11 = (uint32_t)(uintptr_t)(fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x450u), 0x1036c078u, in_ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        t12 = (*out_edx);
        pnx_esp = pnx_sp0_src - 0xcu;
    t13 = (uint32_t)(uintptr_t)((TextInputFiles_FileMngQueuePath3F4Kind3((XI_GLOBAL(uint32_t, 0x10662dccu)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x450u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x450u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x360u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
        xi_st16(self + (1098), (uint16_t)(xi_ld8(self + (1098)) + 1u & 7u));
    }
L_10114740: ;
E_10114740:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
