/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020b440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "UserMessageCallBack_1020b440.h"
#include "menu_itemctrl_fn_101dd780_101dd780.h"

uint32_t UserMessageCallBack(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (arg2 == 0u) goto L_1020b494;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) != 3u) goto L_1020b494;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) != 4u)
    {
        eax = arg2;
        edx = in_edx;
        goto L_1020b48b;
    }
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (8))) + (0)) != arg1)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) + 4u;
        ecx = (XI_GLOBAL(uint32_t, 0x10663484u));
        goto L_1020b483;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) + 4u;
    ecx = (XI_GLOBAL(uint32_t, 0x10663484u));
    *out_eax = eax;
    *out_edx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (menu_itemctrl_fn_101dd780(ecx, eax, 0x10664448u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x10u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t2 = (*out_edx);
    XI_GLOBAL(uint16_t, 0x10385a04u) = (uint16_t)(4u);
;
    *out_edx = t2;
    return t1;
L_1020b483: ;
    *out_eax = eax;
    *out_edx = arg1;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (menu_itemctrl_fn_101dd780(ecx, eax, 0u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_1020b48b: ;
    XI_GLOBAL(uint16_t, 0x10385a04u) = (uint16_t)(4u);
;
    *out_edx = edx;
    return eax;
L_1020b494: ;
    XI_GLOBAL(uint16_t, 0x10385a04u) = (uint16_t)(4u);
;
    return arg2;
}
