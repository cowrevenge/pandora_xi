/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e11c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_IsSelected_101e11c0.h"
#include "YkWindows_LoadDatListSync_101e1ae0.h"
#include "YkWndCombine_IsSelected_shared_step_101e1a70.h"
#include "menu_tskill2_fn_101e15f0_101e15f0.h"

void YkWndCombine_IsSelected(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((uint8_t)arg1 == 0u) goto L_101e11e1;
    *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (YkWindows_LoadDatListSync(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106634b8u))), eax, edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((menu_tskill2_fn_101e15f0((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t4 = (*out_edx);
    *out_edx = t4;
    return;
L_101e11e1: ;
    if ((uint8_t)arg2 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
        *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        *out_edx = in_edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t5 = (YkWndCombine_IsSelected_shared_step(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106634b8u))), in_df, in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = (uint32_t)(uintptr_t)((menu_tskill2_fn_101e15f0((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t8 = (*out_edx);
    *out_edx = t8;
    return;
}
