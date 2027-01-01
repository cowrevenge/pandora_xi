/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a2d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEdit_open_editors_step_incrementPage_101a2d30.h"
#include "FsMacroContainer_FsMacroContainer_reload_user_data_101a26c0.h"
#include "FsMacroContainer_incrementPage_101a2660.h"

uint32_t FsMacroEdit_open_editors_step_incrementPage(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    if ((int32_t)arg1 < 0) goto L_101a2dec;
    if ((int32_t)arg1 >= 40) goto L_101a2dec;
    t1 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1dbcu)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1dbcu)) >> 0x1fu)) >> 1u);
    (FsMacroContainer_incrementPage(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t1, 0x103d3c84u, 0u, 0u, 0u, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &reg_edx), pnx_callee_eax);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x235fu), (uint8_t)(1u));
    edi = 0u;
L_101a2d70: ;
    t2 = (uint32_t)((int32_t)(arg1 * 0x14u + edi - (uint32_t)((int32_t)(arg1 * 0x14u + edi) >> 0x1fu)) >> 1u);
    (FsMacroContainer_FsMacroContainer_reload_user_data(XI_CAST(struct FsMacroContainer *, (uint32_t)(uintptr_t)(self)), t2, 0x103d3c84u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &reg_edx), pnx_callee_eax);
    t3 = (uint32_t)((int32_t)(edi - (uint32_t)((int32_t)edi >> 0x1fu)) >> 1u);
    (FsMacroContainer_incrementPage(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t3, 0x1034f7b4u, 0u, 0u, 0u, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &reg_edx), pnx_callee_eax);
    if ((int32_t)(edi + 2u) < 20)
    {
        edi = edi + 2u;
        goto L_101a2d70;
    }
    t4 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1dbcu)) - (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1dbcu)) >> 0x1fu)) >> 1u);
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1dbcu));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x235fu), (uint8_t)(0u));
    (FsMacroContainer_FsMacroContainer_reload_user_data(XI_CAST(struct FsMacroContainer *, (uint32_t)(uintptr_t)(self)), t4, 0x103d3c84u, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &reg_edx), pnx_callee_eax);
    t6 = (*out_ecx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x235eu), (uint8_t)(1u));
    eax = arg1 * 0x10u + (uint32_t)(uintptr_t)(self) + 0x1dc6u;
    ecx = t6;
L_101a2ddb: ;
    t7 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax - arg1 * 0x10u + 0x586u), (uint8_t)((uint8_t)t7));
    if ((uint8_t)t7 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t7;
        goto L_101a2ddb;
    }
    eax = eax + 1u;
    return (eax & 0xffffff00u) | 1u;
L_101a2dec: ;
    return in_eax & 0xffffff00u;
}
