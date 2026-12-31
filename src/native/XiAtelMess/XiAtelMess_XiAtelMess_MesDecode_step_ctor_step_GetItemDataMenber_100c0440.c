/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c0440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetItemDataMenber_100c0440.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "TargetMenu_GetObjectPtr_1015b270.h"

uint32_t XiAtelMess_XiAtelMess_MesDecode_step_ctor_step_GetItemDataMenber(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg2 != 0u)
    {
        ebx = (in_ebx & 0xffffff00u) | 1u;
    }
    else
    {
        ebx = in_ebx & 0xffffff00u;
    }
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), arg2, eax, in_ebp, ebx, in_edi, edx, in_esi, in_ebp, in_edi, in_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_100c0487;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t3 = (TargetMenu_GetObjectPtr(XI_CAST(uint32_t *, eax), &pnx_callee_eax), pnx_callee_eax);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        edx = t5;
        goto L_100c047a;
    }
    eax = t3;
    ecx = t4;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(eax));
    *out_edx = arg1;
    return eax & 0xffffff00u;
L_100c047a: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(eax));
    *out_edx = edx;
    return (eax & 0xffffff00u) | (uint8_t)ebx;
L_100c0487: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    *out_edx = arg1;
    return (eax & 0xffffff00u) | (uint8_t)ebx;
    return eax;
}
