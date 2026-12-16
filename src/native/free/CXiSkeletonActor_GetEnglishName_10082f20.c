/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10082f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_GetEnglishName_10082f20.h"
#include "CXiActor_IsInModelSlotTable_10085490.h"
#include "XiAtelBuff_GetGameStatusName_10097840.h"

uint32_t CXiSkeletonActor_GetEnglishName(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    XI_GLOBAL(uint8_t, 0x1047d580u) = (uint8_t)(0u);
;
    if (xi_ld32(self + (112)) == 0u) goto L_10082f58;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(CXiActor_IsInModelSlotTable((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t2 = machine_edx;
    if ((uint8_t)t1 != 0u)
    {
        edx = t2;
    }
    else
    {
        edx = t2;
        t3 = xi_ld32(self + (112));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t4 = XiAtelBuff_GetGameStatusName(0u, XI_CAST(unsigned char *, t3), eax, in_ebp, in_ebx, t3, in_edi, edx, in_esi, in_ebp, in_edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t5 = in_ecx;
        eax = t4;
        ecx = t5;
        edx = 0x1047d580u;
L_10082f47: ;
        t6 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t6));
        if ((uint8_t)t6 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t6;
            edx = edx + 1u;
            goto L_10082f47;
        }
        edx = edx + 1u;
    }
    *out_edx = edx;
    return 0x1047d580u;
L_10082f58: ;
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xb8u);
    return eax;
}
