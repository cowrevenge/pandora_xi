/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101397f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlHandover_OnKey_101397f0.h"
#include "CTkItemCtrl_Open_1013a870.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"

uint32_t YkWndItemCtrlHandover_OnKey(uint32_t arg4, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_10139815;
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        edx = in_edx;
        goto L_10139837;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781f0u))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x105781f0u));
    t2 = (XI_GLOBAL(uint32_t, 0x105781f0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t1, 0u, in_edx, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_10139815: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg4) + (4));
    *out_eax = arg4;
    *out_edx = t5;
    t6 = (XI_GLOBAL(uint32_t, 0x10578200u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t7 = (CTkItemCtrl_Open(0u, XI_CAST(unsigned char *, t6), arg4, 0u, 1u, t5, 0x101397b0u, in_ebx, in_edi, in_esi, in_zf, in_ebx, (pnx_esp - 0x18u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_edx = t9;
    t10 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t8), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_10139837: ;
    *out_edx = edx;
    return eax;
}
