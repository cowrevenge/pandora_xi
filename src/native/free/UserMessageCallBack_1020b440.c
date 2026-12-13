/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020b440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "UserMessageCallBack_1020b440.h"
#include "menu_itemctrl_fn_101dd780_101dd780.h"

void UserMessageCallBack(uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (menu_itemctrl_fn_101dd780(0u, eax, 0x10664448u, in_af, in_cf, in_df, eax, in_ebp, in_ebx, ecx, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t2 = machine_edx;
    XI_GLOBAL(uint32_t, 0x10385a04u) = (uint16_t)(4u);
;
    *out_edx = t2;
    return;
L_1020b483: ;
    *out_eax = eax;
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = (menu_itemctrl_fn_101dd780(0u, eax, 0u, in_af, in_cf, in_df, eax, in_ebp, in_ebx, ecx, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t4 = machine_edx;
    eax = t3;
    edx = t4;
L_1020b48b: ;
    XI_GLOBAL(uint32_t, 0x10385a04u) = (uint16_t)(4u);
;
    *out_edx = edx;
    return;
L_1020b494: ;
    XI_GLOBAL(uint32_t, 0x10385a04u) = (uint16_t)(4u);
;
    return;
}
