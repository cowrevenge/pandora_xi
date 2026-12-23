/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015bc10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_IsCachedPtrMatch_wrapper_1015bc10.h"
#include "CTkItemData_CTkItemData_do_BitFilterCalc_1015bbd0.h"
#include "TargetMenu_IsCachedPtrMatch_1015b190.h"

uint32_t TargetMenu_IsCachedPtrMatch_wrapper(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = (uint32_t)(uintptr_t)(CTkItemData_CTkItemData_do_BitFilterCalc(0u, (struct CTkItemData *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, eax, in_ebp, in_ebx, in_edi, edx, in_esi, in_edi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        goto L_1015bc37;
    }
    eax = t1;
    ecx = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = TargetMenu_IsCachedPtrMatch(XI_CAST(unsigned char *, ecx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((uint8_t)t3 == 0u)
    {
        edx = t5;
        goto L_1015bc37;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = pnx_gcall_at(pnx_esp, 0x10159ff0u, 0x7u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((*out_edx)), 2u, (uint32_t)(uintptr_t)(ecx), 0u);
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_1015bc37: ;
    *out_edx = edx;
    return 0u;
    return eax;
}
