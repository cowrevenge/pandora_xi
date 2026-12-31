/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a8470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EquipSetMenuSubA_OnKeyDown_inner_step_shared_step_101a8470.h"
#include "TextInputFiles_do_DatEntryCtor_101a8530.h"
#include "macro_do_macro_copy_name_checked_wrapper_101a86c0.h"

uint32_t EquipSetMenuSubA_OnKeyDown_inner_step_shared_step(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x60u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    if ((uint8_t)arg1 >= 0xc8u)
    {
        eax = 0u;
        edx = in_edx;
        goto L_101a84cf;
    }
    eax = 0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x644u);
L_101a8488: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == (uint8_t)arg1) goto L_101a84b0;
    if ((int32_t)(eax + 1u) < 20)
    {
        eax = eax + 1u;
        ecx = ecx + 2u;
        goto L_101a8488;
    }
    eax = eax + 1u;
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg1));
    *out_ebx = arg1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x64u);
    t1 = (uint32_t)(uintptr_t)(TextInputFiles_do_DatEntryCtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 0u, 0u, in_edi, 0u, (pnx_sp0_src - 0x64u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        goto L_101a84c2;
    }
    edx = t2;
    *out_ebx = xi_ld32(pnx_sp0 + (-84));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edx = edx;
    return 0u;
L_101a84b0: ;
    *out_ebx = in_ebx;
    return (uint32_t)(uintptr_t)(eax * 0x50u + (uint32_t)(uintptr_t)(self) + 4u);
L_101a84c2: ;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    pnx_esp = pnx_sp0_src - 0x58u;
    t3 = (uint32_t)(uintptr_t)(macro_do_macro_copy_name_checked_wrapper(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), arg1, in_ebx, in_edi, in_esi, in_edi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_101a84cf: ;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
    return eax;
}
