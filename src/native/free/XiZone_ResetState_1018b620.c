/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018b620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_ResetState_1018b620.h"
#include "ActorBase_ReleaseQueued_10081a30.h"
#include "Time_Normalize_1018bc40.h"
#include "VCalibrate2_fn_10178f70_10178f70.h"
#include "VCalibrate2_fn_10186db0_10186db0.h"
#include "XiZone_DestroyChildList_10188a10.h"
#include "ZoneMap_ReleaseChain_10187030.h"

uint32_t XiZone_ResetState(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = ActorBase_ReleaseQueued((*out_edx), eax, &pnx_callee_eax);
    t2 = (*out_edx);
    t3 = (uint32_t)(uintptr_t)(ZoneMap_ReleaseChain((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, t2, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (VCalibrate2_fn_10186db0((XI_GLOBAL(uint32_t, 0x10631f24u)), eax, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    *out_esi = (uint32_t)(uintptr_t)(self);
    t7 = (uint32_t)(uintptr_t)((XiZone_DestroyChildList((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t5, 0u, 0u, t6, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (uint32_t)(uintptr_t)(Time_Normalize((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1c8u), 0xffffffffu, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx)));
    t10 = (*out_edx);
    xi_st16(self + (460), (uint16_t)(0u));
    t11 = (XI_GLOBAL(uint32_t, 0x10631f24u));
    (VCalibrate2_fn_10178f70(t11, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t12 = (*out_ecx);
    xi_st32(self + (428), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x104568fcu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
        ecx = t12;
        xi_st32(XI_PTR(unsigned char *, eax) + (816), (uint32_t)(0x3f800000u));
        xi_st8(XI_PTR(unsigned char *, eax) + (814), (uint8_t)(0x80u));
        xi_st8(XI_PTR(unsigned char *, eax) + (813), (uint8_t)(0x80u));
        xi_st8(XI_PTR(unsigned char *, eax) + (812), (uint8_t)(0x80u));
        xi_st8(XI_PTR(unsigned char *, eax) + (815), (uint8_t)(0u));
    }
    *out_esi = in_esi;
    return (uint32_t)(eax);
}
