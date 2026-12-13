/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102506e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SetStopped_102506e0.h"
#include "MoTask_KillAllGlobalSlots_10035f00.h"
#include "StAvatar_AdvanceTimers_1024fc30.h"
#include "StModelItem_Refresh_10252c50.h"
#include "YmScheduler_LoadAndExecute_10062e20.h"

uint32_t StAvatar_SetStopped(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) <= 1) goto L_10250776;
    if (arg2 != 1u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
        if ((eax & 2u) == 0u)
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
        }
        else
        {
            *out_ecx = (uint32_t)(uintptr_t)(self);
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            (YmScheduler_LoadAndExecute(0x81a9u, 0x746f6666u, 0u, 0u, 0u, edx, &pnx_callee_eax), 0u);
            t9 = in_ecx;
            t10 = machine_edx;
            ecx = t9;
            edx = t10;
        }
        eax = (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0xfdu);
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
        if ((eax & 2u) != 0u)
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
        }
        else
        {
            *out_eax = eax;
            *out_ecx = (uint32_t)(uintptr_t)(self);
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t1 = (MoTask_KillAllGlobalSlots(0x3f800000u, machine_eax, in_ecx, in_edx, machine_eax, in_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            t2 = in_ecx;
            t3 = machine_edx;
            *out_ecx = t2;
            *out_edx = t3;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
            t4 = (YmScheduler_LoadAndExecute(0x81a9u, 0x6e696666u, 0u, 0u, 0u, edx, &pnx_callee_eax), 0u);
            t5 = in_ecx;
            t6 = machine_edx;
            *out_edx = t6;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
            (StAvatar_AdvanceTimers(XI_CAST(unsigned char *, t5), arg1, 0x411au, 0x81a9u, 0x6e696666u, 0u, 0u, 0u, arg1, 0x411au, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), 0u);
            t7 = in_ecx;
            t8 = machine_edx;
            ecx = t7;
            edx = t8;
        }
        eax = (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) | 2u);
    }
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(eax));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-4)));
    t11 = StModelItem_Refresh(arg1 + 0xa8u, arg2, in_edi, 0u, 0u, arg1 + 0xa8u, arg2, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_esi);
    t12 = in_ecx;
    t13 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    StModelItem_Refresh(arg1 + 0xccu, arg2, arg1 + 0xa8u, 0u, 0u, arg1 + 0xccu, arg2, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_esi);
    return 0u;
L_10250776: ;
    return 0xffffffffu;
    return eax;
}
